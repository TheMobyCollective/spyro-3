#include "ovl_header.h"
#include "moby_props.h"
#include "globals.h"
#include "stdutil.h"
#include "warp.h"

extern char D_80071570[]; // progressFlags
// may need to be a char array? This change has not been propogated elsewhere

extern void func_80055B18(Moby*); // fDeleteMoby
extern void func_80055D24(Moby*, int); // fUpdateMobyCollision

#if LEVEL_ID == 10
    #define CRITTER_CUTSCENE_ID 77
#elif LEVEL_ID == 20
    #define CRITTER_CUTSCENE_ID 78
#elif LEVEL_ID == 30
    #define CRITTER_CUTSCENE_ID 79
#elif LEVEL_ID == 40
    #define CRITTER_CUTSCENE_ID 80
#else
    #define CRITTER_CUTSCENE_ID 0
#endif

/**
 * MobyUpdate_498() - MATCHING
 * https://decomp.me/scratch/b0rWD
 */

void MOBYUPDATE(498) (Moby* pMoby) {
    MobyVars498* pVars = (MobyVars498*)pMoby->mobyTag;
    
    switch (pMoby->state) {
    case 0: {
        MobyVars_HubCritter* pCritterVars = (MobyVars_HubCritter*)D_8006C550[pVars->m_CritterLink].mobyTag;
        MobyVars988* pPortalVars = (MobyVars988*)D_8006C550[pCritterVars->m_PortalLink].mobyTag;
        if (!D_80071570[pPortalVars->m_ProgressFlagIdx]) {
            func_8004F178(&D_8006C550[pVars->m_CritterLink].position, &pMoby->position);
            D_8006C550[pVars->m_CritterLink].position.z += 0x80;
            D_8006C550[pVars->m_CritterLink].angle.yaw = pMoby->angle.yaw;
            func_80055D24(&D_8006C550[pVars->m_CritterLink], 2);
            pMoby->state = 1;
            break;
        }
        func_80055B18(pMoby);
        break;
    }
        
    case 1: {
        MobyVars_HubCritter* pCritterVars = (MobyVars_HubCritter*)D_8006C550[pVars->m_CritterLink].mobyTag;
        MobyVars988* pPortalVars = (MobyVars988*)D_8006C550[pCritterVars->m_PortalLink].mobyTag;
        if (D_80071570[pPortalVars->m_ProgressFlagIdx]) {
            pMoby->state = 2;
        }
        break;
    }
        
    case 2:
        WarpToLevel(6, CRITTER_CUTSCENE_ID);
        func_80055B18(pMoby);
        break;
    }
}
