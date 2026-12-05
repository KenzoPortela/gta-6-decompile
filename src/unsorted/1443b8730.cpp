#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b8730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141929080.h"
#include "unsorted/144dd79f0.h"

void sub_1443b8730(struct class_1465f5630 *a1, struct s_1443b8730_1 *a2, uint8_t a3)
{
    void *v1, *v9, *v10;
    struct class_14641c4c0 *v2;
    struct s_1443b8730_33 *v3;
    uint64_t v4, v5, v6, v8, v12;
    bool v7;
    int32_t v11;
    uint8_t local_388[756];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    v2 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_388[72]));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&local_388[72] = 0;
    }
    if (*(uint32_u *)&local_388[752] != 28) {
        *(uint32_u *)&local_388[752] = 28;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v10))->ctor(((struct s_140f21460_2 *)(a2)));
            *(ptr_u *)v10 = (void *)&g_1465f61a0;
            v11 = a2->f0x310_32;
            *(uint32_u *)(((char *)(v10)) + 784) = v11;
            if (v11 >= 1) {
                v12 = 0;
                do {
                    *(uint128_t *)(((char *)(v10)) + 800 + v12) = *(uint128_t *)(((char *)((void *)a2)) + 800 + v12);
                    v12 = v12 + 16;
                } while ((uint64_t)((int64_t)v11 << 4) != v12);
            }
            *(uint128_t *)(((char *)(v10)) + 928) = *(uint128_t *)(((char *)((void *)a2)) + 928);
            if (*(uint64_u *)&local_388[72] != (uint64_t)v10) {
                *(ptr_u *)&local_388[72] = v10;
                *(uint8_t *)&local_388[80] = 0;
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), a3))), 0);
            class_14641c458__dtor((struct class_14641c458 *)local_388);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
