#include "common.h"
#include "ovl_header.h"
#include "moby_props.h"
#include "mobyutil.h"
#include "savepoint.h"
#include "spyro.h"
#include "stdutil.h"

extern short g_Sin[0x100]; // sin
extern short g_Cos[0x100]; // cos

/**
 * MobyUpdate_991() - MATCHING
 * https://decomp.me/scratch/xTyTF
 */

void MOBYUPDATE(991) (Moby* pMoby) {
    BoxTag* pVars = (BoxTag*)pMoby->mobyTag;
    
    if (func_80036220(&g_Spyro.position, pVars, 0, 0x400)) {
        Vector3D v;
        char temp_s1;
        int temp_s2;
        #if LEVEL_ID == 16
        MobyVars57* pCritterVars = (MobyVars57*)g_Spyro.critterMobyPtr->mobyTag;
        #elif LEVEL_ID == 26
        MobyVars89* pCritterVars = (MobyVars89*)g_Spyro.critterMobyPtr->mobyTag;
        #elif LEVEL_ID == 36
        MobyVars15* pCritterVars = (MobyVars15*)g_Spyro.critterMobyPtr->mobyTag;
        #elif LEVEL_ID == 46
        MobyVars99* pCritterVars = (MobyVars99*)g_Spyro.critterMobyPtr->mobyTag;
        #endif
        
        temp_s1 = pCritterVars->m_UnkAngle - 0x80;
        v.x = (g_Cos[pCritterVars->m_UnkAngle] * 13) >> 5;
        v.y = (g_Sin[pCritterVars->m_UnkAngle] * 13) >> 5;
        v.z = 0;
        func_8004F194(&v, &v, &pCritterVars->m_UnkVector);
        temp_s2 = g_Spyro.critterMobyPtr->state;
        g_Spyro.critterMobyPtr->state = 0;
        func_8003B7B4(&g_Spyro.critterMobyPtr->state, 1, &unsavedData);
        g_Spyro.critterMobyPtr->state = temp_s2;
        func_8003B634(&savedData, &v, temp_s1);
        func_8003B74C(&savedData);
    }
}