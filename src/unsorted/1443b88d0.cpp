#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b88d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405426d0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f21460.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1434e6d30.h"
#include "unsorted/143546770.h"
#include "unsorted/144dd79f0.h"

void sub_1443b88d0(struct class_146415300 *a1, struct class_1465f6200 *a2)
{
    void *v1, *v9, *v10, *v11;
    struct class_1465c1168 *v2;
    struct s_1443b88d0_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    uint8_t local_380[756];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_3();
    v2 = ((struct class_1465c1168 *)(*(ptr_u *)&local_380[72]));
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        *(uint64_u *)&local_380[72] = 0;
    }
    if (*(uint32_u *)&local_380[752] != 39) {
        *(uint32_u *)&local_380[752] = 39;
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
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v10))->ctor();
            *(ptr_u *)v10 = (void *)&g_1466dff80;
            *(uint128_u *)(((char *)(v10)) + 48) = 0;
            *(uint128_t *)(((char *)(v10)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v11 = ((char *)(v10)) + 96;
            *(uint32_u *)v11 = 0;
            *(uint128_u *)(((char *)(v10)) + 80) = 0;
            *(uint64_u *)(((char *)(v10)) + 100) = 0x3f000000;
            *(uint32_u *)(((char *)(v10)) + 108) = 0;
            if (v10 != a2) {
                *(uint64_u *)v11 = a2->f0x60_64;
                *(uint64_u *)(((char *)(v10)) + 104) = a2->f0x68_64;
            }
            *(ptr_u *)v10 = (void *)&g_1465f6200;
            *(uint8_t *)(((char *)(v10)) + 112) = a2->f0x70_8;
            if (*(uint64_u *)&local_380[72] != (uint64_t)v10) {
                *(ptr_u *)&local_380[72] = v10;
                *(uint8_t *)&local_380[80] = 0;
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0))), 0);
            class_14641c458__dtor((struct class_14641c458 *)local_380);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
