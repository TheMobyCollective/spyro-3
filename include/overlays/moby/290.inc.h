#include "ovl_header.h"
#include "mobyutil.h"
#include "spu.h"

/**
 * MobyUpdate_290() - MATCHING
 * Also used by 501 (egg fragments)
 */

void MOBYUPDATE(290) (Moby* pMoby) {
    func_80039714(pMoby);
    #if (LEVEL_ID == 22) || defined(HAS_MOBY_569)
    if (pMoby->mobyClass == 569) {
        func_8003BB10(pMoby, 9, 0);
    }
    #endif
}
