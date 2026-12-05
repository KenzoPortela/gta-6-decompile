#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144888680.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/141dfbd80.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145c064f0.h"

void sub_144888680(void *a1)
{
    uint32_t v1, v3, v4, v19, v21, v22, v23;
    struct s_144888680_32 *v2;
    void *v5, *v6, *v14, *v15, *v16, *v17;
    struct s_144888680_33 *v7;
    struct s_144888680_34 *v8;
    uint64_t v9, v10, v11, v13, v18;
    bool v12;
    struct s_144888680_35 *v20;
    struct s_144ef3fe0_0 *v24;
    struct class_1462b03e0 *v25;
    uint8_t local_128[232];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_144888680_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v8->f0x20_64;
        v12 = v9 == v11;
        v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v13 = v8->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v15);
            }
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v15))->ctor_2(((struct s_140001550_33 *)(((char *)(a1)) + 8)), *(uint32_u *)(((char *)(a1)) + 4), 0);
            v16 = (void *)v7->f0x658_64;
            VCALL(v16, 8)(v16, v15, 1);
            VCALL(&v7->f0x640_64, 5)(((char *)((void *)v7)) + 1600);
            v17 = ((char *)(a1)) + 12;
            if (*(uint32_u *)v17 == 0) {
                return;
            }
            v18 = 0;
            do {
                v19 = *(uint32_u *)(((char *)(a1)) + (v18 << 2) + 16);
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                v21 = v19 & 0x1ffff;
                v22 = v20->f0x30_32;
                v23 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0) {
                    v24 = (struct s_144ef3fe0_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                } else {
                    v24 = NULL;
                }
                v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_128))->ctor(v24, ((struct s_1400016d0_33 *)(v6)), 0, 0, 1);
                v25->vt->vf1(v25, local_128, 0);
                class_146209880__dtor((struct class_146209880 *)local_128);
                v18 = v18 + 1;
            } while (v18 < *(uint32_u *)v17);
            return;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
