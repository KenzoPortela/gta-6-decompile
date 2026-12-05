#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a47880.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14012ae30.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140439b40.h"
#include "unsorted/140e06e90.h"
#include "unsorted/140e28840.h"
#include "unsorted/1411a3ea0.h"
#include "unsorted/1412e5b40.h"
#include "unsorted/14144ee20.h"
#include "unsorted/14167f190.h"
#include "unsorted/1418b63b0.h"
#include "unsorted/142dddbe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14551cc70.h"

struct class_14637c510 *class_14637c510::vf2(uint32_t a2)
{
    struct s_141a47880_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    ((struct class_1463803e0 *)((struct class_1463803e0 *)this))->ctor_6();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463803e0::ctor_6()
{
    uint32_t v1, v5, v8, v9, v16;
    void *v2, *v10, *v11, *v12, *v13, *v18, *v19;
    uint64_t v3, v6, v17, v20, v21;
    struct s_141a47960_33 *v4;
    struct s_141a47960_35 *v7;
    struct s_141a47960_34 *v14;
    struct s_141a47960_32 *v15;

    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_14637c510));
    v1 = this->f0x11c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x120_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_140e2dda0_44 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 != NULL) {
                        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) == v9) {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 != NULL) {
                                    v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
                                    v12 = ((char *)(v11)) + 48;
                                    if (((uint32_t)28 >> (*(uint32_u *)v12 & 0x1f)) & 1) {
                                        sub_142dddf00(((struct s_1400016d0_33 *)(v11)));
                                    }
                                    if ((v4->f0x18_8 & 2) != 0 && *(uint8_t *)v12 == 4) {
                                        v13 = ((char *)(v11)) + 256;
                                        *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
                                        v4->f0x18_8 = v4->f0x18_8 & 0xfd;
                                    }
                                }
                            }
                        }
                    }
                }
                v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c34278));
                sub_14551cc70(v14, v4);
                if (v14->f0x18_64 != 0) {
                    sub_140189080(v14, v4);
                }
            }
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
        v15 = (struct s_141a47960_32 *)(uint64_t)this->vt;
    } else {
        v15 = (struct s_141a47960_32 *)&g_14637c510;
    }
    this->f0x11c_32 = 0;
    ((fn_t)v15->f0x40_64)();
    sub_141a47c40(((struct class_14637c510 *)(this)));
    sub_141a47d80(((struct class_14637c510 *)(this)));
    sub_141a47be0(((struct class_14637c510 *)(this)));
    v16 = this->f0x14c_32;
    if (v16 != 0) {
        v17 = 0;
        for (;;) {
            v18 = ((char *)((void *)this)) + v17;
            *(uint32_u *)(((char *)(v18)) + 340) = 0;
            v19 = ((char *)(v18)) + 344;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)(((char *)(v18)) + 336) = 0;
            *(uint64_u *)v19 = 0;
            v17 = v17 + 16;
            if ((uint64_t)v16 << 4 == v17) break;
        }
    }
    this->f0x148_64 = 10;
    this->f0x11c_32 = 0;
    v21 = this->f0x120_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0xf0_64 = 4;
    this->f0xc8_64 = 4;
    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_1463803e0));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2(); return;
}

void class_14637c510::vf8()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141a47b80_32 *v4;

    v1 = this->f0x11c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x120_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) {
            if (v4->f0x14_32 != 0) {
                sub_1411a3ea0(((char *)((void *)v4)) + 20, 0);
                v4->f0x14_32 = 0;
            }
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    return;
}

void sub_141a47be0(struct s_141a47be0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        a1->f0xf4_32 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + v2 + 248;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint64_u *)v3 = 0;
        v2 = v2 + 8;
        if ((uint64_t)v1 << 3 == v2) break;
    }
    a1->f0xf4_32 = 0;
    return;
}

void sub_141a47c40(struct s_141a47c40_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11;
    struct s_141a47c40_32 *v2;
    void *v6, *v9, *v15, *v16;
    struct s_140509850_0 *v7;
    uint64_t v10, v12, v13, v14, v17;

    v1 = a1->f0x140_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                    sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
                }
            }
        }
    }
    a1->f0x140_32 = 0x1ffff;
    v8 = a1->f0x14c_32;
    if (v8 != 0) {
        v9 = ((char *)((void *)a1)) + 344;
        v10 = 0;
        v11 = v8;
        do {
            *(uint32_u *)(((char *)(v9)) - 4) = 0;
            v12 = *(uint64_u *)v9;
            if (v12 != 0) {
                sub_144d9c130(v12);
                v11 = a1->f0x14c_32;
            }
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(((char *)(v9)) - 8) = 0;
            v10 = v10 + 1;
            v13 = v11;
            v9 = ((char *)(v9)) + 16;
        } while (v10 < v13);
        if (v11 != 0) {
            v14 = 0;
            for (;;) {
                v15 = ((char *)((void *)a1)) + v14;
                *(uint32_u *)(((char *)(v15)) + 340) = 0;
                v16 = ((char *)(v15)) + 344;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(((char *)(v15)) + 336) = 0;
                *(uint64_u *)v16 = 0;
                v14 = v14 + 16;
                if (v13 << 4 == v14) break;
            }
        }
    }
    a1->f0x148_64 = 10;
    a1->f0x1f0_32 = 0xffffffff;
    return;
}

void sub_141a47d80(struct s_141a47d80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct class_1466e4b68 *v4;
    struct s_1452e2b10_0 *v6;

    v1 = a1->f0xcc_32;
    if (v1 == 0) {
        a1->f0xcc_32 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + v2 + 208;
        v4 = ((struct class_1466e4b68 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            v4->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
            v4->f0xfc_32 = 0;
            v5 = v4->f0x100_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4->f0xf8_32 = 0;
            v4->f0x100_64 = 0;
            v6 = (struct s_1452e2b10_0 *)v4->f0xf0_64;
            if (v6 != NULL) {
                sub_1452e2b10(v6, v4->f0xe8_16);
            }
            sub_144d9c130(((uint64_t)(v4)));
        }
        *(uint64_u *)v3 = 0;
        v2 = v2 + 8;
        if ((uint64_t)v1 << 3 == v2) break;
    }
    a1->f0xcc_32 = 0;
    return;
}
