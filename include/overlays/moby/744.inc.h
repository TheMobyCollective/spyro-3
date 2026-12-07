#include "ovl_header.h"
#include "mobyutil.h"

extern void func_80055B18(Moby*); // fDeleteMoby
extern void func_80055D24(Moby*, int); // fUpdateMobyCollision

/**
 * MobyUpdate_744() - MATCHING
 * https://decomp.me/scratch/nyfRj
 */

void MOBYUPDATE(744) (Moby* pMoby) {
    if (func_80039714(pMoby) != 0) {
        func_80055D24(pMoby, 4);
        func_800369B8(pMoby, 48);
        SpawnParticle(10, 70, &pMoby->position, (Vector3D*)0x10);
        func_80055B18(pMoby);
    }
}
