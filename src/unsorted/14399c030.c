#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399c030.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140865e00.h"
#include "unsorted/1420251c0.h"
#include "unsorted/144d9dab0.h"

void sub_14399c030(struct s_14399c030_0 *a1, struct s_14399c030_1 *a2)
{
    uint32_t v1, v3, v7, v10, v11, v12, v13;
    struct s_14399c030_32 *v2;
    void *v4, *v14, *v15;
    uint64_t v5, v6, v8, v16, v17;
    struct s_14399c030_33 *v9;
    uint8_t local_50[16];

    v1 = a1->f0x680_32;
    if (v1 == 0) {
        return;
    }
    sub_140865e00(local_50, v1);
    v2 = *(ptr_u *)&local_50[8];
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = a1->f0x8_64 & 0xfffffffffffffff0;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) goto continue_b15;
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) goto continue_b15;
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                v11 = (v10 >> 17) & 0x3ff;
                if (v11 != v7 >> 22) goto continue_b15;
                v12 = v9->f0x30_32;
                v13 = v10 & v12;
                if (v13 != v12) goto continue_b15;
                v14 = (void *)v9->f0x0_64;
                if (v14 == NULL) goto continue_b15;
                v15 = v14 + (uint32_t)v8 * v9->f0x8_32;
                if (*(uint8_t *)(v15 + 48) != 3 || (uint64_t)v15 == v5) goto continue_b15;
                v16 = a2->f0x0_64;
                v17 = a2->f0x8_64;
                if (v16 == 0) {
                    ((fn_t)v17)(v15, v15, v13, v11);
                } else {
                    ((fn_t)v17)(v16, v15, v13, v11);
                }
            continue_b15:
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
        }
    }
    if (*(uint8_t *)local_50 == 1) {
        sub_144d9dab0(&g_14ab565a8);
    }
    return;
}
