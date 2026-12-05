#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142035e20.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1407b9bd0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1454f4350.h"

void sub_142035e20(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = *(uint32_u *)&g_148d3be6c;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 4;
    if (a1 != NULL) {
        v3 = 0;
        for (;;) {
            if ((*(uint8_t *)(g_148d3be9d + v3) & 1) != 0) goto continue_b5;
            v4 = v3 + (uint64_t)g_148d3be90;
            local_58 = *(uint128_t *)((*(uint64_u *)(*(uint64_u *)v4 + 8) & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_58, local_48);
            if ((uint8_t)VCALL(a1, 22)(a1, local_48)   != 0) {
                sub_1454f4350(*(uint64_u *)v4, 0);
                *(uint32_u *)(g_148d3be98 + v3) = 0;
            }
        continue_b5:
            v3 = v3 + 48;
            if (v2 + ((uint64_t)v1 << 5) == v3) {
                return;
            }
        }
    }
    v5 = 0;
    do {
        if ((*(uint8_t *)(g_148d3be9d + v5) & 1) == 0) {
            sub_1454f4350(*(uint64_u *)(g_148d3be90 + v5), 0);
            *(uint32_u *)(g_148d3be98 + v5) = 0;
        }
        v5 = v5 + 48;
    } while (v2 + ((uint64_t)v1 << 5) != v5);
    return;
}
