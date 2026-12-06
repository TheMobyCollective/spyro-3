#include "ovl_header.h"
#include "moby_props.h"
#include "globals.h"
#include "camera.h"
#include "mobyutil.h"
#include "stdutil.h"
#include "spu.h"
#include "spyro.h"

extern SpeedwayData D_8006FA38; // speedwayData (bss)
extern void func_80055B18(Moby*); // fDeleteMoby
extern int rand();

#if (LEVEL_ID == 15) || (LEVEL_ID == 25) || (LEVEL_ID == 35) || (LEVEL_ID == 45)
    #define LEVEL_IS_SPEEDWAY
    #define EFFECT_RADIUS 1024
#else
    #define EFFECT_RADIUS 1650
#endif

/**
 * MobyUpdate338() - MATCHING
 * https://decomp.me/scratch/Y5CQc
 */

void MOBYUPDATE(338) (Moby* pMoby) {
    MobyVars338* pVars = (MobyVars338*)pMoby->mobyTag;
    
    switch (pMoby->state) {
    case 0:
        #ifdef LEVEL_IS_SPEEDWAY
        if (D_8006FA38.gameMode == 2) {
			if (pVars->m_IsRaceStar) {
				pMoby->state = 1;
			}
			else {
				func_80055B18(pMoby);
			}
            return;
		}
        else if (D_8006FA38.gameMode == 3 || pVars->m_IsRaceStar) {
            func_80055B18(pMoby);
            return;
        }
        #endif
        pMoby->state = 1;
        break;
        
    case 1:
        if (pVars->unk8 != 0 && pVars->unkA != 0) {
            if (pVars->unk8 < D_8006FA38.dat_8006fa80 && D_8006FA38.dat_8006fa80 < pVars->unkA) {
                pMoby->unknown3[0] = 0;
                pMoby->lowDrawDistance = 0;
                pMoby->drawn = 0;
            } else {
                pMoby->unknown3[0] = 1;
                pMoby->lowDrawDistance = 0x3F;
                pMoby->drawn = 1;
            }
        }
        pMoby->angle.yaw = (g_Camera.unk48 >> 4) - 0x80;
        pMoby->angle.pitch = g_Camera.unk46 >> 4;
        #ifndef LEVEL_IS_SPEEDWAY
        pMoby->size = 0x18;
        #endif
        if (unk_ovlheader_800743A0(pMoby, &g_Spyro.position, EFFECT_RADIUS) != 0) {
            pMoby->state = 2;
        }
        break;
        
    case 2: {
        int i;
        func_8003BABC(pMoby, 0, 0);

        #ifdef LEVEL_IS_SPEEDWAY
        for (i = 0; i < 8; i++) {
            Vector3D v;
            func_8004F178(&v, &g_Spyro.unk7a[3]);
            func_8004F110(&v, 5);
            v.x += - 0x7F + (rand() & 0xFE);
            v.y += - 0x7F + (rand() & 0xFE);
            v.z += - 0x7F + (rand() & 0xFE);
            SpawnParticle(1, 23, &g_Spyro.position, &v);
        }
        g_Spyro.union144.b.unk148 = 75;
        if (g_Spyro.union144.b.unk154.z >= 0) {
            g_Spyro.union144.b.unk14A = 1;
        } else {
            g_Spyro.union144.b.unk14A = -1;
        }
        #else
        if (pVars->m_HunterLink != -1) {
            #if LEVEL_ID == 32
            MobyVars103* pHunterVars = (MobyVars103*)D_8006C550[pVars->m_HunterLink].mobyTag;
            #elif LEVEL_ID == 50
            MobyVars117* pHunterVars = (MobyVars117*)D_8006C550[pVars->m_HunterLink].mobyTag;
            #endif
            pHunterVars->m_UnkShort1 += pHunterVars->m_UnkShort2;
        }
        #endif
        
        pMoby->updateDistance = 0xFF;
        pMoby->lowDrawDistance = 0;
        pMoby->drawn = 0;
        pVars->unk0 = 60;
        pMoby->state = 3;
        break;
    }
        
    case 3:
        if (func_800359A4(pVars, 4) != 0) {
            pMoby->angle.yaw = (g_Camera.unk48 >> 4) - 0x80;
            pMoby->angle.pitch = g_Camera.unk46 >> 4;
            pMoby->lowDrawDistance = 0x3F;
            pMoby->updateDistance = 0x10;
            pMoby->state = 1;
        }
        break;
    }
}
