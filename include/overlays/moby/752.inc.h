#include "ovl_header.h"
#include "mobyutil.h"
#include "stdutil.h"

extern void func_80055B18(Moby*); // fDeleteMoby
extern void func_80055D24(Moby*, int); // fUpdateMobyCollision

/**
 * MobyUpdate_752() - MATCHING
 * https://decomp.me/scratch/ZEkrr
 */

void MOBYUPDATE(752) (Moby* pMoby) {
    Vector3D v;

    if (pMoby->state == 50) {
        func_80055D24(pMoby, 4);
        func_800369B8(pMoby, 24);
        func_80055B18(pMoby);
        return;
    }
    func_80039714(pMoby);
    if (pMoby->mobyClass == 275) {
        func_8004F168(&v);
        SpawnParticle(1, 0, &pMoby->position, &v);
    }
}
