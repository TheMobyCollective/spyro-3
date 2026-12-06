#include "ovl_header.h"
#include "moby_props.h"
#include "stdutil.h"
#include "spyro.h"

extern void func_80055B18(Moby*); // fDeleteMoby

/**
 * MobyUpdate_971() - MATCHING
 * https://decomp.me/scratch/MlAj9
 */

void MOBYUPDATE(971) (Moby* pMoby) {
    MobyVars971* pVars = (MobyVars971*)pMoby->mobyTag;
    
    if (func_8004F334(&pMoby->position, &g_Spyro.position) < pVars->unk0) {
        Moby* pZoe = SpawnMoby(272, pMoby);
        if (pZoe != nullptr) {
            MobyTag_272* pZoeVars = (MobyTag_272*)pZoe->mobyTag;
            pZoe->angle.yaw = 0;
            pZoe->size = 0x10;
            pZoeVars->unk4 = 0;
            func_80055B18(pMoby);
        }
    }
}
