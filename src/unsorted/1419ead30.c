#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ead30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140275110.h"
#include "unsorted/140fa45a0.h"

void sub_1419ead30(struct s_1419ead30_0 *a1, struct s_1419ead90_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x854_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x858_64;
        v3 = 0;
        do {
            sub_1419ead90(*(uint64_u *)(v2 + v3), a2);
            a1->f0xb15_8 = a1->f0xb15_8 | 0x10;
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void sub_1419ead90(struct s_1419ead90_0 *a1, struct s_1419ead90_1 *a2)
{
    uint32_t v1, v2, v8, v9, v11;
    void *v3, *v6;
    uint64_t v4, v5, v10;
    struct s_1419ead90_32 *v7;
    struct s_1419ead90_33 *v12;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0xc_32;
    v3 = (void *)a1 + 24;
    if (v2 == 0) {
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(v3 + v4) + 84;
            if (*(int32_u *)v5 >= 0) {
                *(uint32_u *)v5 = 0xffffffff;
            }
            v4 = v4 + 8;
            if ((uint64_t)v1 << 3 == v4) {
                return;
            }
        }
    }
    v6 = (void *)a2->f0x10_64;
    do {
        v7 = *(ptr_u *)v3;
        v8 = v7->f0x48_32;
        v9 = v7->f0x4c_32;
        v10 = 0;
        v11 = 0xffffffff;
        for (;;) {
            v12 = *(ptr_u *)(v6 + (v10 << 3));
            if (v12 == NULL || v12->f0x80_32 != v8 || v12->f0x84_32 != v9) goto continue_b6;
            if (((v12->f0x2c_8 & 0xf) != 4 || (v12->f0x2e_8 & 1) != 0 || v12->f0x2d_8 < 240) && ((v12->f0x4c_8 & 0xf) != 4 || (v12->f0x4e_8 & 1) != 0 || v12->f0x4d_8 <= 239)) {
                if ((v12->f0x6c_8 & 0xf) != 4) goto continue_b6;
                if ((v12->f0x6e_8 & 1) != 0) goto continue_b6;
                if (v12->f0x6d_8 <= 239) goto continue_b6;
            }
            if (v11 != -1) {
                v11 = 0xffffffff;
                break;
            }
            v11 = v10;
        continue_b6:
            v10 = v10 + 1;
            if (v2 == v10) break;
        }
        if ((int32_t)v7->f0x54_32 >= 0) {
            v7->f0x54_32 = v11;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 24);
    return;
}
