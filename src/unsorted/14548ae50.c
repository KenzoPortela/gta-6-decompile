#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548ae50.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/144f2aa50.h"

void sub_14548ae50(struct s_14548ae50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v8;
    uint64_t v6, v10;
    struct s_14548ae50_32 *v7;
    uint128_t local_58;
    uint128_t local_48;

    sub_144f2b0e0(&local_48);
    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x30_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        v8 = (void *)v7->f0x8_64;
        local_58 = local_48;
        VCALL(v8, 1)(v8, &local_58, v6);
        if (v4 != v3) {
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b10;
                v9 = v9 + 1;
            }
            v9 = v3;
        } else {
            v9 = v3;
        }
    L_b10:
        v6 = (v9 & 0xf) << 4;
        v10 = v6 + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
        if (v10 == (uint64_t)(a1->f0x20_32 & 0xfffffff) * 272 + a1->f0x30_64) break;
        v7 = (struct s_14548ae50_32 *)(v10 + 16);
        v4 = v9;
    }
    return;
}
