#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144096200.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b20.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1404610e0.h"
#include "unsorted/144096110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144fc2180.h"

struct s_140150ab0_32 *class_1465a3150::vf1()
{
    struct class_1465a3150 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16, v18, v19;
    struct s_144096200_16 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;
    v256_t v17;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_144096200_16 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_144096200_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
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
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1402a6b20(v2);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    v17 = *(v256_u *)(((char *)((void *)self)) + 32);
    v18 = v2->f0x18_64;
    v19 = v18 != 1 ? v18 + (uint64_t)v2 + 24 : 0;
    *(v256_u *)(v19 + 32) = *(v256_u *)(((char *)((void *)self)) + 64);
    *(v256_u *)v19 = v17;
    return v2;
}
