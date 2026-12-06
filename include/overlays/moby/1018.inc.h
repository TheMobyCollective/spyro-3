#include "ovl_header.h"
#include "moby_props.h"
#include "spyro.h"
#include "mobyutil.h"

/**
 * MobyUpdate_1018() - MATCHING
 * https://decomp.me/scratch/d9qU8 
 */

void MOBYUPDATE(1018) (Moby* arg0) {
    BoxTag* pVars = (BoxTag*)arg0->mobyTag;
    if ((g_Spyro.ticksSinceLastSurfaceTouch != 0) && func_80036220(&g_Spyro.position, pVars, 0, 0)) {
        g_Spyro.unk17a = 0x10000082;
        g_Spyro.unk20[1] = 7;
    }
}
