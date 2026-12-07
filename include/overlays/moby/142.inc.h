#include "ovl_header.h"
#include "globals.h"
#include "mobyutil.h"

extern int rand();

/**
 * MobyUpdate_142() - MATCHING
 * https://decomp.me/scratch/u64Rk
 */

void MOBYUPDATE(142) (Moby* pMoby) {
    
    #if (LEVEL_ID == 23) || defined(HAS_MOBY_741)
    if ((pMoby->mobyClass == 741) && (D_8006C640 % 3 == 0)) {
        Vector3D v;
        v.x = rand() & 3;
        v.y = rand() & 3;
        v.z = 0x14;
        SpawnParticle(1, 1, &pMoby->position, &v);
    }
    #endif
    
    func_80039714(pMoby);

    #if (LEVEL_ID == 15) || defined(HAS_MOBY_378)
    if ((pMoby->mobyClass == 378) && (D_8006C640 % 2 != 0)) {
        Vector3D v;
        v.x = rand() & 3;
        v.y = rand() & 3;
        v.z = 0x14;
        SpawnParticle(1, 1, &pMoby->position, &v);
    }
    #endif
}
