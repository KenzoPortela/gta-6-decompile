#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14518c3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14037c520.h"
#include "unsorted/141ed0060.h"
#include "unsorted/144da2360.h"
#include "unsorted/1450e6310.h"
#include "unsorted/14528f2e0.h"

void sub_14518c3e0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v7;
    struct s_14518c3e0_32 *v2;
    uint32_t v5, v6;
    uint32_t local_2c;

    if ((~a1 & 0xfffffff) == 0 || (uint16_t)a2 == 0xffff || a3 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a3 + 472);
    if (v1 != (uint64_t)sub_14528f750) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a3)   != 9) {
            return;
        }
    }
    v2 = (struct s_14518c3e0_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
    v3 = (int64_t)(int32_t)v2->f0xc_32 << 4;
    if (*(uint32_u *)(g_1498cc314 + v3) != 0) {
        if ((uint32_t)sub_14518c4c0(a3, a2)   != 0) {
            v4 = v3 + (uint64_t)g_1498cc308;
            sub_144da2470(v2->f0x8_32, v2->f0xc_32, &local_2c, a1);
            v5 = local_2c & 0x3fffff;
            v6 = v5 != 0x3fffff ? v5 : 0xffffffff;
            v7 = *(uint64_u *)v4 + ((uint64_t)(v6 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        }
    }
    return;
}

int32_t sub_14518c4c0(void *a1, uint32_t a2)
{
    struct s_14518c4c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14518c4c0_32 *)VCALL(a1, 127)(a1, 0x97c27d974803ffec, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32 & 0x1fffffff;
    }
    return v2;
}
