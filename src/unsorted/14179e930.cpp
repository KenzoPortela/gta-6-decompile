#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179e930.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140034db0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140070340.h"
#include "unsorted/140164480.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1403dde80.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140682190.h"
#include "unsorted/140d744c0.h"
#include "unsorted/141254a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14523f890.h"
#include "unsorted/145506a00.h"

void class_1466a5ca0::vf6()
{
    struct class_1466a5ca0 *self = this;
    uint32_t v1, v8, v13, v15, v16, v22;
    struct s_14179e930_34 *v2;
    struct s_14179e930_35 *v3;
    struct s_140d74840_0 *v4, *v9, *v11;
    void *v5, *v6, *v23;
    uint64_t v7, v14, v17, v18, v24;
    struct s_14179e930_39 *v10;
    struct s_14179e930_36 *v12;
    bool v19;
    struct s_14179e930_32 *v20;
    struct s_14179e930_37 *v21;
    struct s_14179e930_38 *v25;
    struct s_140d748f0_0 *v26;
    uint8_t local_80[56];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))))) + 156);
    v2 = (struct s_14179e930_34 *)sub_144d9f7c0(v1);
    *(uint128_u *)&local_80[20] = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(ptr_u *)local_80 = (void *)&g_1466a69c0;
    *(uint128_u *)&local_80[40] = 0;
    v3 = (struct s_14179e930_35 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        v4 = (struct s_140d74840_0 *)self->f0x30_64;
        if (v4 == NULL) goto L_b9;
        sub_140d74990(v4, 0);
        v5 = ((char *)((void *)self)) + 48;
    } else {
        v6 = ((char *)((void *)v3)) + 896;
        v7 = sub_1405faa30(((struct s_1405faa30_0 *)(v6)), ((struct class_1466a69c0 *)(local_80)));
        sub_14179ec00(((struct s_14000b810_32 *)(v3)));
        v8 = v3->f0x504_32;
        *(uint128_u *)v6 = 0;
        if (v3->f0x360_64 != 0 && self->f0x78_32 == v3->f0x458_32) {
            *(uint128_u *)&v3->f0x360_64 = 0;
            v3->f0x3dc_64 = 0x3f800000bf800000;
            v3->f0x491_8 = 0;
        }
        v3->f0x10c_32 = 0;
        v9 = (struct s_140d74840_0 *)self->f0x30_64;
        if (v9 == NULL) goto L_b9;
        sub_140d74990(v9, (uint8_t)(v8 >> 31));
        if ((uint8_t)v7 != 0) {
            v10 = (struct s_14179e930_39 *)sub_1404a94d0(*(uint32_u *)&local_80[12], *(uint32_u *)&local_80[16]);
            if (v10 != NULL && v10->f0x2c_8 != 0) goto L_b9;
            v5 = ((char *)((void *)self)) + 48;
        } else {
            v5 = ((char *)((void *)self)) + 48;
        }
    }
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feefb8, 0);
    v11 = (struct s_140d74840_0 *)self->f0x30_64;
    if (v11 != NULL) {
        sub_140d74840(v11);
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
        v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
        v14 = v12->f0x20_64;
        v15 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13) + 0x1000000;
        v16 = (v15 & 0x7f000000) != 0 ? v15 : (v13 & 0xffffff) | 0x1000000;
        v12->f0x10_32 = v12->f0x10_32 - 1;
        v17 = v16 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v14 & 0xffffff) | (v16 & 0x7f000000);
            v18 = v12->f0x20_64;
            v19 = v14 == v18;
            v12->f0x20_64 = v19 ? ((v14 & 0xffffffff00000000) | v17) + 0x100000000 : v18;
            if (v14 != v18) {
                v14 = v19 ? v14 : v18;
            } else {
                break;
            }
        }
        if (v12->f0x18_64 != 0) {
            sub_140189080(v12, v11);
        }
    }
    *(uint64_u *)v5 = 0;
L_b9:
    sub_145506a00(((struct s_1403ddef0_0 *)(((char *)((void *)self)) + 56)));
    v20 = (struct s_14179e930_32 *)self->f0x10_64;
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_14179e930_37 *)v20->f0x20_64;
    do {
        v22 = v21->f0xc_32;
        if (v22 == 0) goto continue_b23;
        v23 = (void *)v21->f0x10_64;
        v24 = 0;
        do {
            v25 = ((struct s_140d744c0_41 *)(*(ptr_u *)(((char *)(v23)) + v24)));
            if (v25 == NULL) goto continue_b22;
            if ((uint8_t)VCALL(v25, 0)(v25, 0x9a60256d)   != 0) {
                sub_14179ec60(((struct s_140051d40_34 *)(v25->f0x8_64)), ((struct s_140683690_44 *)(v25->f0xb8_64)));
                v26 = (struct s_140d748f0_0 *)v25->f0xb8_64;
                sub_14523f890(((void *)(self->f0x10_64)));
                sub_14179ec10(((struct s_14179ec10_0 *)(v26)));
                return;
            }
        continue_b22:
            v24 = v24 + 8;
        } while ((uint64_t)v22 << 3 != v24);
    continue_b23:
        v21 = (struct s_14179e930_37 *)v21->f0x28_64;
    } while (v21 != NULL);
    return;
}

void sub_14179ec00(struct s_14179ec00_0 *a1)
{
    a1->f0x40_64 = 0;
    return;
}

void sub_14179ec10(struct s_14179ec10_0 *a1)
{
    struct s_14179ec10_32 *v1;
    uint32_t v2;

    v1 = (struct s_14179ec10_32 *)a1->f0xd0_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0xd0_64 = 0;
    }
    return;
}

void sub_14179ec60(struct s_144ecff10_0 *a1, struct s_140d748f0_0 *a2)
{
    uint32_t v1;
    struct s_14179ec60_34 *v2;

    if (a2 != NULL) {
        v1 = *(uint32_u *)(((char *)(sub_144ecff10(a1))) + 156);
        v2 = ((struct s_1405f8fe0_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
        if (v2 != NULL && v2->f0x380_64 == 0) {
            sub_140d748f0(a2, 1); return;
        }
    }
    return;
}
