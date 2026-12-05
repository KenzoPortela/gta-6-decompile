#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f6440.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400093e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457b7e50.h"

void class_1461ae0e0::class_1463a3880__vf2_off1(struct s_14003d350_38 *a2, struct s_1400095e0_35 *a3, uint8_t a4)
{
    struct s_1416f64d0_0 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_1416f6440_32 *v4;
    uint8_t local_38[48];

    v1 = (struct s_1416f64d0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        if (a2 == NULL) {
            v2 = 0x1ffff;
        } else {
            v3 = a2->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)local_38 = v2;
        *(v256_u *)&local_38[8] = *(v256_u *)a3;
        *(uint64_u *)&local_38[40] = a3->f0x20_64;
        sub_1416f64d0(v1, ((struct s_140014c60_34 *)(local_38)), a4);
    }
    return;
}

void sub_1416f64d0(struct s_1416f64d0_0 *a1, struct s_1416f64d0_1 *a2, uint8_t a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v13;
    uint32_t v2, v7;
    uint64_t v3, v9, v11, v12;
    v256_t v5, v14;

    v1 = ((char *)((void *)a1)) + 56;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a3 == 0) {
        v2 = a1->f0x2c_32;
        if (v2 == a1->f0x28_32) {
            sub_1457b7e50(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a1->f0x2c_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a1->f0x30_64;
        a1->f0x2c_32 = v3 + 1;
        v5 = *(v256_u *)a2;
        v6 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 48;
        *(v256_u *)(((char *)(v6)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)v6 = v5;
    } else {
        v7 = a1->f0x2c_32;
        if (v7 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v8 = (void *)a1->f0x30_64;
        v9 = a2->f0x18_64;
        v10 = v8;
        v11 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5);
        for (; v9 != *(uint64_u *)(((char *)(v10)) + 24); v10 = ((void *)((uint64_t)v10 + 48)), v11 = v11 - 48) {
            if (v11 == 48) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
        }
        v12 = v7 - 1;
        v13 = ((char *)(v8)) + v12 * 48;
        if (v13 != v10) {
            v14 = *(v256_u *)v13;
            *(v256_u *)(((char *)(v10)) + 16) = *(v256_u *)(((char *)(v13)) + 16);
            *(v256_u *)v10 = v14;
            v12 = a1->f0x2c_32 - 1;
        }
        a1->f0x2c_32 = v12;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
