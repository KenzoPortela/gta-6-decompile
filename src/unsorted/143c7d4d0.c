#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7d4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14079c080.h"
#include "unsorted/145311e60.h"
#include "unsorted/1453c80d0.h"

void *sub_143c7d4d0(struct s_143c7d4d0_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v10;
    uint64_t v2, v7;
    uint8_t v3;
    struct s_143c7d4d0_32 *v4;

    v1 = a1->f0x78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
                v3 = 0;
            } else {
                v7 = v4->f0x0_64;
                if (v7 == 0) {
                    v3 = 0;
                } else {
                    v3 = (uint8_t)sub_1453c80d0(a1->f0x28_64, v7 + (uint32_t)v2 * v4->f0x8_32);
                }
            }
        }
    }
    if ((uint8_t)sub_145311e60((void *)a1 + 48) == 0) {
        return NULL;
    }
    if (v3 == 0) {
        v8 = a1->f0x40_32;
        v9 = a1->f0x78_32;
        if ((uint8_t)sub_14079c4f0(v8, v9) != 0) {
            return NULL;
        }
        if ((uint8_t)sub_14079c3e0(v8, v9) != 0) {
            return NULL;
        }
    }
    v10 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 160)));
    return (void *)(((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v10 & 7) != 0));
}
