#include "ovl_header.h"
#include "moby_props.h"
#include "globals.h"
#include "savepoint.h"
#include "spyro.h"
#include "stdutil.h"

extern void func_80055D24(Moby*, int); // fUpdateMobyCollision
extern void func_80055B18(Moby*); // fDeleteMoby

/**
 * MobyUpdate_9() - MATCHING
 * https://decomp.me/scratch/ijvau
 */

void MOBYUPDATE(9) (Moby* pMoby) {
    if (pMoby->damageFlags != 0) {
        int i;
        int yaw = pMoby->angle.yaw;
        
        func_80055D24(pMoby, 4);
        pMoby->angle.yaw = g_Spyro.bodyRotation.yaw;

        for (i = 0; i < 3; i++) {
            Moby* pFrag;
            if ((D_8006C578 - D_8006C574) < 21) break;
            pFrag = SpawnMoby(10, pMoby);
            if (pFrag != nullptr) {
                Vector3D v;
                pFrag->size = 0x18;
                pFrag->lowDrawDistance = 0x3F;
                pFrag->updateDistance = 0xFF;
                pFrag->animationState.id = i;
                pFrag->angle.yaw = yaw;
                
                switch (i) {
                case 0:
                    v.x = 211;
                    v.y = 25;
                    v.z = 129;
                    break;
                case 1:
                    v.x = 0;
                    v.y = -70;
                    v.z = 762;
                    break;
                case 2:
                    v.x = 5;
                    v.y = -164;
                    v.z = 532;
                    break;
                }
                func_8004ED6C(&pMoby->rotationMatrix, &v, &v);
                func_8004F194(&pFrag->position, &pFrag->position, &v);
            }
        }
        func_80055B18(pMoby);
    }
}
