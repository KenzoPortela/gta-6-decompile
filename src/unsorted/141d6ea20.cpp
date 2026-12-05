#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6ea20.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140955e40.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140b88090.h"
#include "unsorted/1410432e0.h"
#include "unsorted/1413afe20.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1457d1ec0.h"

void *sub_141d6ea20(uint32_t a1)
{
    struct s_141d6ea20_35 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6, v7, v8, v10, v13, v15, v16, v17, v19, v22, v23, v24, v26;
    bool v9, v18, v25;
    void *v11, *v20, *v27;
    struct s_141d6ea20_33 *v12;
    struct s_141d6ea20_34 *v14;
    struct s_141d6ea20_32 *v21;

    if (a1 == 0x9fde1ac6) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
        if (v1->f0xc_32 == v1->f0x10_32) {
            v2 = (struct s_1457d1ec0_0 *)&g_1468fdcb8;
            v3 = 1;
            v4 = 452;
            v5 = 0x275828fb;
            sub_1457d1ec0(v2, v3, v4, v5);
            return NULL;
        }
        v6 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0xfffffe) {
                __trap("bp");
            }
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v1->f0x20_64;
            v9 = v6 == v8;
            v1->f0x20_64 = v9 ? (*(uint32_u *)(v1->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v10 = v1->f0x28_64 + v7;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v1->f0x30_32;
        v11 = (void *)v1->f0x0_64;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = ((struct class_1465283f0 *)(((char *)(v11)) + v1->f0x8_32 * (uint32_t)v6));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v12);
        }
        ((struct class_1465283f0 *)((struct class_1465283f0 *)v12))->ctor_5();
        *(uint32_u *)(((char *)((void *)v12)) + 32) = 1;
        *(uint64_u *)(((char *)((void *)v12)) + 40) = 0;
        *(uint32_u *)(((char *)((void *)v12)) + 48) = 0;
        *(uint8_t *)(((char *)((void *)v12)) + 36) = 1;
        v13 = (uint64_t)&g_1466dfc30;
    } else if (a1 == 0x27acc35b) {
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945388));
        if (v14->f0xc_32 == v14->f0x10_32) {
            v2 = (struct s_1457d1ec0_0 *)&g_1468fdcb8;
            v3 = 1;
            v4 = 434;
            v5 = 0x422a6255;
            sub_1457d1ec0(v2, v3, v4, v5);
            return NULL;
        }
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0xfffffe) {
                __trap("bp");
            }
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = v14->f0x20_64;
            v18 = v15 == v17;
            v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000) : v17;
            if (v15 != v17) {
                v15 = v18 ? v15 : v17;
            } else {
                break;
            }
        }
        v14->f0x10_32 = v14->f0x10_32 + 1;
        v19 = v14->f0x28_64 + v16;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
        v20 = (void *)v14->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v12 = ((struct class_1465283f0 *)(((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15));
        if (v14->f0x18_64 != 0) {
            sub_14004c030(v14, v12);
        }
        ((struct class_1465283f0 *)((struct class_1465283f0 *)v12))->ctor_5();
        *(uint32_u *)(((char *)((void *)v12)) + 32) = 1;
        *(uint64_u *)(((char *)((void *)v12)) + 40) = 0;
        *(uint32_u *)(((char *)((void *)v12)) + 48) = 0;
        *(uint8_t *)(((char *)((void *)v12)) + 36) = 1;
        v13 = (uint64_t)&g_1466d3c90;
    } else {
        if (a1 != 0xe63a0d71) {
            return NULL;
        }
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
        if (v21->f0xc_32 == v21->f0x10_32) {
            v2 = (struct s_1457d1ec0_0 *)&g_1468fdcb8;
            v3 = 1;
            v4 = 416;
            v5 = 0x977204dd;
            sub_1457d1ec0(v2, v3, v4, v5);
            return NULL;
        }
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0xfffffe) {
                __trap("bp");
            }
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = v21->f0x20_64;
            v25 = v22 == v24;
            v21->f0x20_64 = v25 ? (*(uint32_u *)(v21->f0x28_64 + v23) & 0xffffff) | (v22 & 0xffffffff00000000) : v24;
            if (v22 != v24) {
                v22 = v25 ? v22 : v24;
            } else {
                break;
            }
        }
        v21->f0x10_32 = v21->f0x10_32 + 1;
        v26 = v21->f0x28_64 + v23;
        *(uint32_u *)v26 = *(uint32_u *)v26 | v21->f0x30_32;
        v27 = (void *)v21->f0x0_64;
        if (v27 == NULL) {
            __trap("bp");
        }
        v12 = ((struct class_1465283f0 *)(((char *)(v27)) + v21->f0x8_32 * (uint32_t)v22));
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v12);
        }
        ((struct class_1465283f0 *)((struct class_1465283f0 *)v12))->ctor_5();
        *(uint32_u *)(((char *)((void *)v12)) + 32) = 1;
        *(uint64_u *)(((char *)((void *)v12)) + 40) = 0;
        *(uint32_u *)(((char *)((void *)v12)) + 48) = 0;
        *(uint8_t *)(((char *)((void *)v12)) + 36) = 1;
        v13 = (uint64_t)&g_146719470;
    }
    v12->f0x0_64 = v13;
    return (void *)v12;
}
