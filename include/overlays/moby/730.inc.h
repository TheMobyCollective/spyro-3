#include "ovl_header.h"
#include "moby_props.h"
#include "mobyutil.h"
#include "stdutil.h"

extern void func_80055B18(Moby*); // fDeleteMoby

extern short g_Sin[0x100]; // sin
extern short g_Cos[0x100]; // cos

/**
 * MobyUpdate_730() - MATCHING
 * https://decomp.me/scratch/xgNRo
 */

void MOBYUPDATE(730) (Moby* pMoby) {
    Vector3D v;
    int temp_v1;
    MobyVars730* pVars = (MobyVars730*)pMoby->mobyTag;
    
    if (pMoby->position.x < 0x400 || pMoby->position.y < 0x400 || pMoby->position.z < 0x400 || func_800359A4(pVars, 4) != 0) {
        func_80055B18(pMoby);
        return;
    }
    
    pMoby->angle.pitch = g_Sin[(char)(pVars->unk0 * 4)] >> 7;
    if (pMoby->mobyClass != 730) {
        pMoby->angle.pitch += 0x40;
    }
    
    temp_v1 = g_Sin[(char)(pVars->unk0 * 4)] >> 8;
    v.x = (g_Cos[pMoby->angle.yaw] * temp_v1) >> 12;
    v.y = (g_Sin[pMoby->angle.yaw] * temp_v1) >> 12;
    v.z = 0;
    v.z = -ABS(g_Cos[(char)(pVars->unk0 * 4)] >> 8);
    
    func_8004F194(&pMoby->position, &pMoby->position, &v);
    func_8004F194(&pMoby->position, &pMoby->position, &pVars->unk4);
    func_8004F1FC(&pVars->unk4, &pVars->unk4, 192);
    func_8004F110(&pVars->unk4, 8);
}
