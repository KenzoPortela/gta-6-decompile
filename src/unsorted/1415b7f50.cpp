#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/1452f06f0.h"

uint64_t sub_1415b7f50(void *a1, uint64_t a2, uint32_t a3, struct class_146528f30 *a4)
{
    struct s_1415b7f50_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_1415b7f50_33 *v8;

    if ((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 22) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 352) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafa8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_146528f30 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146528f30 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafa8));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 22) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1415b8080(struct s_1415b8080_0 *a1, uint64_t a2, struct s_1415b8080_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146528f30 *)((struct class_146528f30 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_146528f30::vf1()
{
    this->sub_1415b80e0(); return;
}

void class_146528f30::sub_1415b80e0()
{
    struct s_1415b80e0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14000b830_32 *)(*(ptr_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 32)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    this->f0x20_64 = sub_1415b81c0(v2);
    return;
}

void sub_1415b8110(struct s_1415b8110_0 *a1, uint64_t a2)
{
    struct s_1415b8110_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1415b8110_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 91) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 720)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafa8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146528f30 *class_146528f30::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146528f30_vtbl *)((void *)&g_146528f30));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 40)))->ctor();
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 136)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 160)));
    this->f0xb0_64 = 0xffffffff;
    this->f0xb8_8 = 0;
    return this;
}

uint64_t sub_1415b81c0(uint64_t a1)
{
    struct s_1415b81c0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v14, v16, v18, v19, v22, v23, v24, v26, v27;
    void *v3, *v7, *v15, *v20;
    uint128_t v4, v8, v17, v21;
    bool v25;

    v1 = ((struct s_1415b81c0_32 *)(*(ptr_u *)&g_1492516a8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a1) goto continue_1415b8236;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = v1->f0x0_32;
                if (v13 == 0) {
                    v14 = 0xffffffff;
                    v15 = (void *)v1->f0x8_64;
                } else {
                    v15 = (void *)v1->f0x8_64;
                    v16 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                    v17 = (uint8_t)v16 & 0x7f;
                    v18 = v16 >> 7;
                    for (;;) {
                        v19 = v18 & (v13 - 1);
                        v20 = ((char *)(v15)) + (uint64_t)v19 * 1680;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(((char *)(v20)) + 16 + (uint64_t)v24 * 104) == v16) {
                                    v14 = v24 | (v19 << 4);
                                    v25 = v14 == -1;
                                    return v25 ? 0 : (v25 ? 0 : (uint64_t)(v14 & 0xf) * 104 + ((uint64_t)(v14 >> 4) * 1680 + (uint64_t)v15) + 16) + 8;
                                }
                                v26 = (v23 - 1) & v23;
                                v23 = v26;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                            v14 = 0xffffffff;
                            break;
                        }
                        v18 = v19 + 1;
                    }
                }
                v25 = v14 == -1;
                return v25 ? 0 : (v25 ? 0 : (uint64_t)(v14 & 0xf) * 104 + ((uint64_t)(v14 >> 4) * 1680 + (uint64_t)v15) + 16) + 8;
            continue_1415b8236:
                v27 = (v10 - 1) & v10;
                v10 = v27;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return 0;
        }
        v5 = v6 + 1;
    }
}
