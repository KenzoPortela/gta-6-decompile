#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cec860.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141c19cb0.h"
#include "unsorted/141c19e90.h"
#include "unsorted/144c03010.h"

void sub_143cec860(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v13, v15, v16, v18, v20;
    void *v2, *v10, *v12, *v17, *v19;
    uint64_t v6, v11, v21;
    struct s_143cec860_32 *v8;
    struct s_143cec860_33 *v14;
    uint32_t local_5c;
    uint128_t local_58;

    local_5c = a1;
    if (*(uint32_u *)&g_1492dfab4 <= a1) {
        return;
    }
    v1 = *(uint32_u *)&g_1492dfab0;
    v2 = *(ptr_u *)&g_1492dfab8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = 0;
    v8 = v2 + (v6 + 16);
    do {
        if (v7 == local_5c) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v12 = v10 + v11;
                    v13 = *(uint32_u *)v12;
                    if (v13 == 0x1ffff) goto continue_b17;
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b17;
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        v18 = *(uint32_u *)(v12 + 20);
                        v19 = v17 + v15 * v14->f0x8_32;
                        local_58 = *(uint128_u *)(v12 + 4);
                        sub_144c03030(v19, &local_58, v18, 1);
                    }
                continue_b17:
                    v11 = v11 + 24;
                } while (((uint64_t)v9 << 3) + ((uint64_t)v9 << 4) != v11);
            }
        }
        if (v4 == v3) {
            v20 = v3;
            goto continue_b26;
        }
        v20 = v4 + 1;
        for (;;) {
            if (v20 >= v3) {
                if (v20 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) goto continue_b26;
            v20 = v20 + 1;
        }
        v20 = v3;
    continue_b26:
        v21 = (uint64_t)(v20 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v20 & 0xf) * 24;
        v7 = v7 + 1;
        v8 = (struct s_143cec860_32 *)(v21 + 16);
        v4 = v20;
    } while (v21 != (uint64_t)(*(uint32_u *)&g_1492dfab0 & 0xfffffff) * 400 + *(uint64_u *)&g_1492dfab8);
    return;
}
