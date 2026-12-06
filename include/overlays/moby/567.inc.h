#include "ovl_header.h"
#include "moby_props.h"
#include "mobyutil.h"
#include "savepoint.h"
#include "spu.h"
#include "spyro.h"
#include "stdutil.h"

/**
 * MobyUpdate_567() - MATCHING
 * https://decomp.me/scratch/p6rqd 
 */

void MOBYUPDATE(567) (Moby* pMoby) {
    MobyVars567* pVars = (MobyVars567*)pMoby->mobyTag;
    
    if (func_8004F334(&pMoby->position, &g_Spyro.position) < pVars->unk4) {
        if (pVars->unk0 != 0) {
            func_8003BABC(pMoby, 0, 0);
        }
        pVars->unk0 = 0;
        pMoby->state = 0;
        func_8003B7B4(&pVars->unk0, 4, &unsavedData);
    }
    
    if (pMoby->state == 0) {
        func_80034F40(pMoby, pVars->unk0);
        pMoby->state = 1;
    }
    
    switch (pVars->unk0) {
    case 0:
        pMoby->colour.r = 0;
        pMoby->colour.g = 0xFF;
        pMoby->colour.b = 0;
        pMoby->colour.a = 0x38;
        break;
    case 1:
        pMoby->colour.r = 0xFF;
        pMoby->colour.g = 0;
        pMoby->colour.b = 0;
        pMoby->colour.a = 0x38;
        break;
    }
}
