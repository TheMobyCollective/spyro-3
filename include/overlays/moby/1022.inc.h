#include "ovl_header.h"
#include "moby_props.h"
#include "globals.h"
#include "mobyutil.h"
#include "spyro.h"
#include "str.h"

// TODO - some of this is libcd - will need to add this in properly, incl using the CD-ROM primitive commands
extern int CdControl(unsigned char com, unsigned char *param, unsigned char *result); // CdControl
extern CdlLOC *CdIntToPos(int intLba, CdlLOC *pos);
extern int func_80052918(int, Moby*);
extern WadHeader wadHeader;
extern LevelWadHeader levelWadHeader; // TODO - usage suggests this is different to the current struct

/**
 * MobyUpdate_1022() - MATCHING
 * https://decomp.me/scratch/QwAlw
 */

void MOBYUPDATE(1022) (Moby* pMoby) {
    MobyVars1022* pVars = (MobyVars1022*)pMoby->mobyTag;
    
    if (pVars->unk40 == D_8006C5C8
     && cdState.isReading == 0
     && game.state != GAMESTATE_SPEECH
     && game.state != GAMESTATE_EGG_COLLECT) {
        if (func_80036220(&g_Spyro.position, &pVars->unk0, 0, pVars->unk38)) {
            func_80052918(pVars->unk34, &D_8006C550[pVars->unk30]);
            return;
        }
        
        switch (pMoby->state) {
        case 0:
            if (func_80036220(&g_Spyro.position, &pVars->unk18, 0, pVars->unk3C)) {
                streamingData.musicEnabled = 1;
                pMoby->state = 1;
            }
            break;
            
        case 1:
            if (func_80036220(&g_Spyro.position, &pVars->unk18, 0x400, pVars->unk3C + 0x400)) {
                if (streamingData.dat_8006e48c == 0) {
                    int chunkWadOffset;
                    int var_a0;
                    char sp10 = 0x80;
                    int headerIdx = 2;
                    
                    if (D_8006C5C8 != 0) {
                        headerIdx += (D_8006C5C8 * 2);
                    }
                    chunkWadOffset = (&levelWadHeader.vramSpu)[headerIdx].offset + wadHeader.lvl[g_LevelIndex].ovl.offset;
                    CdControl(14, &sp10, 0);
                    var_a0 = chunkWadOffset;
                    if (var_a0 < 0) {
                        var_a0 += 0x7FF;
                    }
                    CdIntToPos(cdState.wadSector + (var_a0 >> 11), &cdState.readLoc);
                    CdControl(2, &cdState.readLoc.minute, 0);
                    CdControl(22, nullptr, 0);
                    pMoby->state = 2;
                }
            } else {
                streamingData.musicEnabled = 0;
                pMoby->state = 0;
            }
            break;
            
        case 2:
            if (!func_80036220(&g_Spyro.position, &pVars->unk18, 0x400, pVars->unk3C + 0x400)) {
                streamingData.musicEnabled = 0;
                pMoby->state = 0;
            }
            else if (streamingData.dat_8006e48c != 0) {
                streamingData.musicEnabled = 1;
                pMoby->state = 1;
            }
            break;
            
        case 3:
            func_80052918(pVars->unk34, &D_8006C550[pVars->unk30]);
            D_8006C4F8 = 2;
            break;
            
        }
    }
}
