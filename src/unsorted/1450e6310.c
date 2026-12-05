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
    uint64_t v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint32_t local_14;

    v1 = (struct s_1450e6310_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
    v2 = v1->f0xc_32;
    v3 = (int64_t)v2 << 4;
    if (*(uint32_u *)(g_1498cc314 + v3) == 0) {
        v4 = 0;
    } else {
        sub_144da2470(v1->f0x8_32, (uint32_t)v2, &local_14, a1);
        v5 = local_14 & 0x3fffff;
        if (v5 == 0x3fffff) {
            v6 = 0xffffffff;
        } else {
            v6 = v5;
        }
        v4 = (*(uint32_u *)(*(uint64_u *)(g_1498cc308 + v3) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1;
    }
    return v4;
}
