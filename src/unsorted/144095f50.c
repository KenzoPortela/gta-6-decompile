#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144095f50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b20.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1404610e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144fc2180.h"

struct s_1402a6b20_0 *sub_144095f50(struct s_144095f50_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16;
    struct s_1402a6b20_0 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_1402a6b20_0 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_1402a6b20_0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 32;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = v10 + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(v13 + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = v6 + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(v14 + 8) = v7;
        *(uint8_t *)(v14 + 16) = 1;
        *(uint32_u *)(v14 + 17) = v1;
        *(uint32_u *)(v14 + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1402a6b20(v2);
    v15 = a1->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    *(uint128_t *)((void *)v2 + 16) = *(uint128_t *)((void *)a1 + 32);
    return v2;
}
