#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142026c30.h"
#include "unsorted/140001000.h"
#include "unsorted/142f8e380.h"
#include "unsorted/144e634f0.h"
#include "unsorted/14527f5c0.h"

int32_t sub_142026c30(struct s_142026c30_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_28;

    if ((*(uint8_t *)(sub_144e63d10(a1->f0x9c_32) + 564) & 0x40) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - *(uint32_u *)&g_1487654b8 > 499) {
        sub_142f8e380(&local_28, a1, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) == 0) {
            return 0;
        }
        *(uint32_u *)&g_1487654b8 = v1;
        v2 = (uint64_t)&local_28;
    } else {
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
