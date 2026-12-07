#include "ovl_header.h"
#include "moby_props.h"
#include "mobyutil.h"
#include "spyro.h"

extern short g_Sin[0x100]; // sin
extern short g_Cos[0x100]; // cos

/**
 * MobyUpdate_997() - MATCHING
 * https://decomp.me/scratch/KFYVt
 */

void MOBYUPDATE(997) (Moby* pMoby) {
    MobyVars997* pVars = (MobyVars997*)pMoby->mobyTag;
    
    if (func_80036220(&g_Spyro.position, &pVars->unk0, 0, 0x300)
    && (g_Spyro.movementState == MOVEMENT_STATE_SWIM_SURFACE
     || g_Spyro.movementState == MOVEMENT_STATE_STAND
     || g_Spyro.movementState == MOVEMENT_STATE_WALK
     || g_Spyro.movementState == MOVEMENT_STATE_FALL)) {
        if (pVars->unk18 < 120) {
            pVars->unk18 += 3;
        }
        g_Spyro.unk17a = 0x10000408;
        g_Spyro.unk17e.x = (g_Cos[pMoby->angle.yaw] * pVars->unk18) >> 12;
        g_Spyro.unk17e.y = (g_Sin[pMoby->angle.yaw] * pVars->unk18) >> 12;
        g_Spyro.unk17e.z = 0;
        g_Spyro.unk18.yaw = 0;
        return;
    }
    pVars->unk18 = 0;
}
