#include "ovl_header.h"
#include "moby_props.h"
#include "globals.h"
#include "stdutil.h"

extern int rand();
extern void func_80055B18(Moby*); // fDeleteMoby
extern int func_80055E84(Moby*);

/**
 * MobyUpdate_76() - MATCHING
 * https://decomp.me/scratch/qMPfu
 */

void MOBYUPDATE(76) (Moby* pMoby) {
    MobyVars76* pVars = (MobyVars76*)pMoby->mobyTag;

    switch (pMoby->state) {
    case 0:
        pMoby->lowDrawDistance = 0;
        pMoby->drawn = 0;
        pMoby->state = 1;
        break;
        
    case 1:
        if (((D_8006C578 - D_8006C574) >= 0x15) && ((rand() & 0x3FF) < pVars->unk18)) {
            SpawnMoby(pMoby->mobyClass, pMoby);
        }
        break;
        
    case 2: {
        int temp_s0_2;
        
        if (D_8006C770 != 0) {
            func_80055B18(pMoby);
            break;
        }
        temp_s0_2 = func_80055E84(pMoby);
        if (pMoby->substate == 0 && temp_s0_2 >= 10) {
            func_8003BABC(pMoby, 0, 0);
            pMoby->substate = 1;
        }
        if (!(D_8006C640 & 3) && temp_s0_2 >= 22) {
            Vector3D v1;
            Vector3D v2;
            func_8004F178(&v2, &pMoby->position);
            v2.z += 0x80;
            v1.x = (rand() & 6) - 3;
            v1.y = (rand() & 6) - 3;
            v1.z = 0x20;
            SpawnParticle(1, 0, &v2, &v1);
        }
        break;
    }
    }
}
