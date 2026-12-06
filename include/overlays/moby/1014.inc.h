#include "ovl_header.h"
#include "moby_props.h"
#include "spu.h"
#include "spyro.h"
#include "mobyutil.h"
#include "stdutil.h"

extern short g_Sin[0x100]; // sin
extern short g_Cos[0x100]; // cos
int func_800365E4(Vector3D*, Vector3D*, int, int, int*);

/**
 * MobyUpdate_1014() - MATCHING
 * https://decomp.me/scratch/fSLSS
 */

void MOBYUPDATE(1014) (Moby* pMoby) {
    MobyVars1014* pVars = (MobyVars1014*)pMoby->mobyTag;
    
    func_800359A4(&pVars->unk8, 4);
    if (pVars->unk4 != nullptr) {
        if (pVars->unk4->state == 1) {
            pVars->unk4 = nullptr;
            pVars->unk8 = func_8003636C(60, 120);
        }
    } else if (pVars->unk8 == 0) {
        Moby* pRock = SpawnMoby(pVars->unk10, pMoby);
        
        if (pRock != nullptr) {
            Vector3D v;
            int sp28;
            int i;
            int dist;
            int angle;
            int closestNode;
            int closestDist = -1;
            MobyVars585* pRockVars = (MobyVars585*)pRock->mobyTag;
            
            pRock->unknown5 = 1;
            pRock->lowDrawDistance = 38;
            pRock->highDrawDistance = 38;
            func_8003BABC(pRock, 1, 0);
            pRock->unknown |= 0x80000000;
            
            closestNode = 0;
            for (i = 0; i < pVars->unk0->m_NodeCount; i++) {
                dist = func_8004F334(&g_Spyro.position, &pVars->unk0->m_Nodes[i].m_Position);
                if (closestDist < dist) {
                    closestDist = dist;
                    closestNode = i;
                }
            }
            
            func_8004F178(&v, &pVars->unk0->m_Nodes[closestNode].m_Position);
            func_8004F178(&pRock->position, &pMoby->position);
            angle = func_8004E880(v.x - pMoby->position.x, v.y - pMoby->position.y, 0);
            
            pRockVars->unk0.x = (g_Cos[angle] * pVars->unkC) >> 12;
            pRockVars->unk0.y = (g_Sin[angle] * pVars->unkC) >> 12;
            pRockVars->unk0.z = 0;
            pRockVars->unk0.z = func_800365E4(&pRock->position, &v, pVars->unkC, -10, &sp28);
            pRockVars->unk14 = 1;
            pRock->state = 6;
            pVars->unk4 = pRock;
        }
    }
}
