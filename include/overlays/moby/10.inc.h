#include "ovl_header.h"
#include "moby_props.h"
#include "mobyutil.h"

extern void func_80055B18(Moby*); // fDeleteMoby

/**
 * MobyUpdate_10() - MATCHING
 * Note that this currently uses the generic fragment vars, but the timer is used as a short
 * https://decomp.me/scratch/LF1qn 
 */

void MOBYUPDATE(10) (Moby* pMoby) {
    MobyTag_Fragment* pVars = (MobyTag_Fragment*)pMoby->mobyTag;
    
    if (func_800359A4(&pVars->timer, 2) != 0) {
        func_80055B18(pMoby);
        return;
    }
    
    pMoby->position.x += pVars->linearVel.x;
    pMoby->position.y += pVars->linearVel.y;
    pVars->linearVel.z -= 10;
    MIN(pVars->linearVel.z, -200);
    pMoby->position.z += pVars->linearVel.z;
    
    pMoby->angle.roll += pVars->angularVel.x;
    pMoby->angle.pitch += pVars->angularVel.y;
    pMoby->angle.yaw += pVars->angularVel.z;
}
