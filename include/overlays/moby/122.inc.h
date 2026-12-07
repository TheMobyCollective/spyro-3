#include "ovl_header.h"
#include "moby_props.h"
#include "globals.h"
#include "mobyutil.h"
#include "spyro.h"
#include "stdutil.h"

extern void func_80055B18(Moby*); // fDeleteMoby
extern void func_80055D24(Moby*, int); // fUpdateMobyCollision

/**
 * MobyUpdate_122() - MATCHING
 * https://decomp.me/scratch/OAUBz
 */

void MOBYUPDATE(122) (Moby* pMoby) {
    MobyVars122* pVars = (MobyVars122*)pMoby->mobyTag;
    
    if (pMoby->state < 2) {
        if (pMoby->substate == 50) {
            pVars->unk28.unkF = 0x10;
            pMoby->substate = 0;
        }
        
        if (pMoby->damageFlags & 0x20000) {
            func_80038BF8(pMoby, &pVars->unk28, 1, 2);
            pVars->unk28.unk4 = 600;
            pVars->unk28.unk11 = pMoby->unkb ? pMoby->unkb : func_800360F8(func_8004E880(pMoby->position.x - g_Spyro.position.x, pMoby->position.y - g_Spyro.position.y, 0), g_Spyro.bodyRotation.yaw, 0x20, 0x40);
            pVars->unk28.unk6 = 256;
            SpawnMoby(0x10, pMoby);
            pMoby->unknownCollision = 0;
            pMoby->state = 2;
            func_80034F40(pMoby, 2);
        }
        else if (pMoby->damageFlags != 0) {
            func_80038BF8(pMoby, &pVars->unk28, 1, 2);
            pVars->unk28.unk4 = 200;
            pVars->unk28.unk11 = pMoby->unkb ? pMoby->unkb : func_800360F8(func_8004E880(pMoby->position.x - g_Spyro.position.x, pMoby->position.y - g_Spyro.position.y, 0), g_Spyro.bodyRotation.yaw, 0x20, 0x40);
            pVars->unk28.unk6 = 256;
            SpawnMoby(0x10, pMoby);
            if (pMoby->damageFlags & 0x100000) {
                pVars->unk28.unk4 += 200;
                pVars->unk28.unk6 += 256;
            }
            pMoby->unknownCollision = 0;
            pMoby->state = 2;
            func_80034F40(pMoby, 2);
        }
    } else if (pMoby->damageFlags & 0x100000) {
        Vector3D v;
        v.x = 0;
        v.y = 0;
        v.z = 0;
        SpawnParticle(1, 3, &pMoby->position, &v);
    }
    
    switch (pMoby->state) {
    case 0:
        if (D_8006C770 != 0) {
            pVars->unk18 = func_8003636C(90, 300);
            pMoby->state = 1;
            func_80034F40(pMoby, 1);
        }
        break;
        
    case 1:
        func_80037168(pMoby, &pVars->unk0, 87);
        if (func_800359A4(&pVars->unk18, 4) != 0) {
            pMoby->state = 0;
            func_80034F40(pMoby, 0);
        }
        break;
        
    case 2:
    case 3:
    case 4:
        if (func_80035194(pMoby, &pVars->unk28) == 256) {
            func_80055D24(pMoby, 4);
            func_800369B8(pMoby, 0x18);
            pMoby->substate = 50;
            func_80055B18(pMoby);
        }
        break;
    }
}
