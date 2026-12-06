#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e6310.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14037c520.h"
#include "unsorted/141ed0060.h"
#include "unsorted/144da2360.h"

int8_t sub_1450e6310(uint32_t a1)
{
    struct s_1450e6310_32 *v1;
    int32_t v2;
    uint64_t v3, v5;
    uint8_t v4;
    uint32_t v6, v7;
    uint32_t local_14;

    v1 = (struct s_1450e6310_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
    v2 = v1->f0xc_32;
    v3 = (int64_t)v2 << 4;
    if (*(uint32_u *)(g_1498cc314 + v3) == 0) {
        v4 = 0;
    } else {
        v5 = v3 + (uint64_t)g_1498cc308;
        sub_144da2470(v1->f0x8_32, (uint32_t)v2, &local_14, a1);
        v6 = local_14 & 0x3fffff;
        if (v6 == 0x3fffff) {
            v7 = 0xffffffff;
        } else {
            v7 = v6;
        }
        v4 = (*(uint32_u *)(*(uint64_u *)v5 + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1;
    }
    return v4;
}
