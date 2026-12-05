#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a081a0.h"
#include "unsorted/140003730.h"
#include "unsorted/140005970.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400946a0.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401a1530.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"
#include "unsorted/140754f40.h"
#include "unsorted/140796ea0.h"
#include "unsorted/1409379e0.h"
#include "unsorted/140a62200.h"
#include "unsorted/140a63f80.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/140b22650.h"
#include "unsorted/140b2d0d0.h"
#include "unsorted/1420ad100.h"
#include "unsorted/14214f1e0.h"
#include "unsorted/142bb5ca0.h"
#include "unsorted/144ccef90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451a33f0.h"
#include "unsorted/1452f95c0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/145476200.h"

uint64_t sub_141a081a0(struct s_140b21df0_0 *a1, struct s_141a081a0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_28;

    local_28 = a3;
    if ((uint8_t)sub_140b21e50(6, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 4, 1);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_141a083c0(a2);
        sub_140b21df0(a1, v1, 4, 1);
        if (v1 != NULL) {
            sub_145476200(&g_14abbd878, a1, a2, &local_28, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void class_146723530::vf13()
{
    struct s_1452f95c0_0 *v1;
    struct s_140279700_0 *v2;
    struct s_141a08270_33 *v3;
    struct s_141a08270_34 *v4;
    void *v5;

    v1 = (struct s_1452f95c0_0 *)this->f0x40_64;
    this->f0x60_64 = ((uint64_t)(sub_1452f95c0(v1)));
    if (this->f0x50_64 != 0) {
        return;
    }
    if ((uint8_t)sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | this->f0x79_8) == 0) {
        return;
    }
    this->f0x58_8 = this->f0x58_8 & 0xfe;
    if ((uint8_t)this->vt->vf28(this)   == 0) {
        return;
    }
    v2 = (struct s_140279700_0 *)this->f0x50_64;
    v3 = (struct s_141a08270_33 *)sub_14531ddb0(*(uint32_u *)(this->f0x60_64 + 156));
    if (v3 != NULL) {
        v4 = (struct s_141a08270_34 *)v3->f0xd0_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x28_64;
            if (v5 != NULL) {
                sub_144cd4a10(v2, v5);
            }
        }
    }
    sub_140279700(v2); return;
}

int8_t class_146723530::vf28()
{
    struct s_141a08300_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5, v9;
    void *v7;
    struct class_1467232b0 *v8, *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd518));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != 0x1fffe) goto continue_141a08325;
        return 0;
    continue_141a08325:
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            v8 = ((struct class_1467232b0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            v9 = v7 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) {
                    return 0;
                }
            } else {
                sub_14004c030(v1, v8);
            }
            ((struct class_1467232b0 *)(v8))->ctor(this->f0x60_64, this);
            v10 = this->f0x40_64;
            *(uint64_u *)(((char *)((void *)v8)) + 64) = v10;
            v11 = (struct class_1467232b0 *)this->f0x50_64;
            if (v11 != NULL) {
                v11->vt->vf0_deleting_dtor(v11, 1,   &v10);
            }
            this->f0x50_64 = (uint64_t)v8;
            return 1;
        }
        v2 = v5 ? v2 : v4;
    }
}

void *sub_141a083c0(struct s_141a083c0_0 *a1)
{
    void *v1, *v5, *v13, *v20, *v21;
    uint64_t v2, v4, v15, v16, v17, v19;
    bool v3, v18, v22;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_141a083c0_35 *v14;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd870));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) {
            return NULL;
        }
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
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
    v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
    v22 = v20 == NULL;
    if (v22 || v14->f0x18_64 == 0) {
        if (v22) {
            return NULL;
        }
    } else {
        sub_14004c030(v14, v21);
    }
    ((struct class_146723530 *)((struct class_146723530 *)v21))->ctor();
    if ((uint8_t)VCALL(v13, 8)(v13, v21, (uint64_t)v3 * 3)   == 0) {
        VCALL(v21, 0)(v21, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v21)) + 56) = a1->f0x8_64;
    return v21;
}

struct class_1467232b0 *class_1467232b0::ctor(uint64_t a2, struct class_146723530 *a3)
{
    struct s_141a08520_32 *v1;
    struct s_141a08520_33 *v2;
    struct s_141a08520_34 *v3;
    struct s_141a08520_35 *v4;
    struct s_141a08520_36 *v5;

    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(6, 0);
    this->vt = ((struct class_1467232b0_vtbl *)((void *)&g_1467232b0));
    this->f0x50_64 = a2;
    this->f0x58_64 = (uint64_t)a3;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 768)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 784)));
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0xffffffff00000000, 0xffff, 0xffffffff00000000, 0xffff);
    this->f0x340_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    this->f0x360_8 = this->f0x360_8 | 0x10;
    v1 = (struct s_141a08520_32 *)class_1462e6510__vf21((struct class_1462e6510 *)this->f0x50_64);
    sub_140b21fa0(((struct class_146720e30 *)(this)), v1);
    sub_141a086e0(this);
    v2 = (struct s_141a08520_33 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 0);
    v2->f0x180_16 = 256;
    *(uint64_u *)(((char *)((void *)v2)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)v2)) + 312) = 0x3f800000;
    v2->f0x420_32 = 0x3f7ff972;
    v2->f0x164_32 = 0;
    v2->f0x428_32 = 0;
    v3 = (struct s_141a08520_34 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 4);
    sub_140a62ee0(((struct class_146675550 *)(v3)), ((struct class_1465a20c0 *)(this->f0x340_64)));
    v3->f0x28_16 = 257;
    v4 = (struct s_141a08520_35 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 1);
    v4->f0x180_16 = 256;
    *(uint64_u *)(((char *)((void *)v4)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)v4)) + 312) = 0x3f800000;
    v4->f0x420_32 = 0x3f7ff972;
    v4->f0x164_32 = 0;
    v4->f0x428_32 = 0;
    v5 = (struct s_141a08520_36 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 5);
    sub_140a62ee0(((struct class_146675550 *)(v5)), ((struct class_1465a20c0 *)(this->f0x340_64)));
    v5->f0x28_16 = 257;
    sub_141a08940(this, ((struct s_140797890_16 *)(v1->f0x8_64)), ((struct s_14002cb00_35 *)(v1->f0x18_64)));
    this->vt->vf14(this);
    this->f0xd2_8 = 1;
    return this;
}

void sub_141a086e0(struct class_1467232b0 *a1)
{
    struct class_1465a20c0 *v1, *v2;

    v1 = (struct class_1465a20c0 *)sub_144f97130(112);
    ((struct class_1465a20c0 *)(v1))->ctor_2();
    a1->f0x340_64 = (uint64_t)v1;
    sub_141a08750(sub_141a08800(v1, 0x3ec3bb37, ((struct s_141a08800_2 *)(((char *)((void *)v1)) + 24))));
    v2 = (struct class_1465a20c0 *)a1->f0x340_64;
    sub_141a08750(sub_141a08800(v2, 0xafce3373, ((struct s_141a08800_2 *)(((char *)((void *)v2)) + 24)))); return;
}

void sub_141a08750(struct s_14536c320_0 *a1)
{
    uint128_t local_78;
    uint8_t local_68[100];

    *(uint32_u *)&local_68[96] = 1;
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0x3f490fdb;
    local_78 = u128(0x3f80000000000000, 0x0);
    sub_14536c320(a1, 2, 4, -3.1415927f, 0x40490fdb, ((uint64_t)(local_68)), ((uint64_t)(&local_78)));
    return;
}

struct class_1465a20c0 *class_1465a20c0::ctor_2()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1465a20c0_vtbl *)((void *)&g_1465a20c0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    this->f0x68_32 = 0;
    return this;
}

struct s_14536c310_0 *sub_141a08800(struct class_1465a20c0 *a1, uint32_t a2, struct s_141a08800_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10, v13;
    struct s_141a08800_32 *v3, *v6, *v7, *v8;
    int32_t v9;
    void *v11, *v12;
    struct s_14536c310_0 *v14;

    v1 = a3->f0x4_32;
    if (v1 != a3->f0x0_32) {
        v2 = v1;
        v3 = (struct s_141a08800_32 *)a3->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_141a08800_32 *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7));
        v5 = a3->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_141a08800_32 *)a3->f0x8_64;
            v7 = v3;
            v8 = v6;
            do {
                if (v7 == NULL) goto continue_b8;
                v7->f0x10_64 = v8->f0x10_64;
                *(uint128_t *)v7 = *(uint128_t *)v8;
                v9 = v8->f0x78_32;
                v7->f0x78_32 = v9;
                if (v9 != 0) {
                    v10 = 0;
                    do {
                        v11 = ((char *)((void *)v8)) + v10;
                        v12 = ((char *)((void *)v7)) + v10;
                        *(uint32_u *)(((char *)(v12)) + 32) = *(uint32_u *)(((char *)(v11)) + 32);
                        *(uint64_u *)(((char *)(v12)) + 24) = *(uint64_u *)(((char *)(v11)) + 24);
                        v10 = v10 + 12;
                    } while ((uint64_t)(((int64_t)v9 << 2) + ((int64_t)v9 << 3)) != v10);
                }
                v7->f0x7c_32 = v8->f0x7c_32;
                *(uint128_t *)(((char *)((void *)v7)) + 128) = *(uint128_t *)(((char *)((void *)v8)) + 128);
            continue_b8:
                v8 = ((struct s_140b22650_33 *)(((char *)((void *)v8)) + 144));
                v7 = ((struct s_140b22650_33 *)(((char *)((void *)v7)) + 144));
            } while ((uint64_t)v8 != (uint64_t)v5 * 144 + (uint64_t)v6);
        }
        v13 = a3->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a3->f0x8_64 = (uint64_t)v3;
        a3->f0x0_32 = v4;
        v2 = a3->f0x4_32;
    }
    a3->f0x4_32 = v2 + 1;
    v14 = ((struct s_1401a1530_0 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 144));
    if (v3 != NULL) {
        sub_14536c310(v14);
        *(uint32_u *)(((char *)((void *)v14)) + 128) = a2;
    }
    sub_1420ad100(a1);
    return v14;
}

void sub_141a08940(struct class_1467232b0 *a1, struct s_141a08940_1 *a2, struct s_141a08940_2 *a3)
{
    uint32_t v1;
    struct s_1453d8fb0_0 *v2;
    void *v3, *v8, *v9, *v18, *v26, *v41;
    struct s_141a08940_32 *v4;
    struct s_141a08940_33 *v5;
    struct s_141a08940_34 *v6;
    int32_t v7;
    uint128_t v10, v11, v12, v13, v16, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v37, v39, v42, v43, v44;
    int16_t v14, v17, v35, v40;
    uint16_t v15, v38;
    uint64_t v25;

    if ((a1->f0x360_8 & 0x10) == 0) {
        a1->f0x348_32 = 0;
        v1 = 0;
    } else {
        v2 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v3 = (void *)a3->f0x40_64;
        v4 = (struct s_141a08940_32 *)sub_1453d8fb0(v2, 2);
        v5 = (struct s_141a08940_33 *)sub_1453d8fb0(v2, 4);
        v6 = (struct s_141a08940_34 *)sub_1453d8fb0(v2, 6);
        v7 = v4->f0x18_32;
        v8 = (void *)a3->f0x38_64;
        v9 = ((char *)(v8)) + ((int64_t)v7 << 6);
        v10 = *(uint128_t *)v9;
        v11 = *(uint128_t *)(((char *)(v9)) + 16);
        v12 = *(uint128_t *)(((char *)(v9)) + 32);
        v13 = *(uint128_t *)(((char *)(v9)) + 48);
        v14 = *(uint16_u *)(((char *)(v3)) + ((int64_t)v7 << 1));
        if (v14 >= 1) {
            v15 = v14;
            do {
                v16 = (uint32_t)v10;
                v17 = *(uint16_u *)(((char *)(v3)) + ((uint64_t)v15 << 1));
                v18 = ((char *)(v8)) + ((uint32_t)v15 << 6);
                v19 = *(uint128_t *)v18;
                v20 = *(uint128_t *)(((char *)(v18)) + 16);
                v21 = *(uint128_t *)(((char *)(v18)) + 32);
                v22 = (uint32_t)v11;
                v10 = v_fmuladd32x4(v21, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
                v23 = (uint32_t)v12;
                v11 = v_fmuladd32x4(v21, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
                v24 = (uint32_t)v13;
                v12 = v_fmuladd32x4(v21, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                v13 = v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 48))));
                v15 = v17;
            } while ((int16_t)v15 > 0);
        }
        v25 = (int32_t)v5->f0x18_32;
        v26 = ((char *)(v8)) + ((int64_t)(int32_t)v6->f0x18_32 << 6);
        v27 = *(uint32_u *)(((char *)(v26)) + 56);
        v28 = (uint128_t)as_u32(a2->f0x1c_f32 + 1.0f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_fmul32x4(v29, v10);
        v31 = *(uint32_u *)(((char *)(v26)) + 48);
        v32 = v_fmul32x4(v29, v13);
        v33 = v_fmul32x4(v29, v11);
        v34 = *(uint32_u *)(((char *)(v26)) + 52);
        v35 = *(uint16_u *)(((char *)(v3)) + (v25 << 1));
        v36 = v_fmul32x4(v29, v12);
        v37 = *(uint128_t *)(((char *)(v8)) + (v25 << 6) + 48);
        if (v7 != v35) {
            if (v35 >= 1) {
                v38 = v35;
                do {
                    v39 = (uint32_t)v37;
                    v40 = *(uint16_u *)(((char *)(v3)) + ((uint64_t)v38 << 1));
                    v41 = ((char *)(v8)) + ((uint32_t)v38 << 6);
                    v37 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), *(uint128_u *)(((char *)(v41)) + 32), v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), *(uint128_u *)(((char *)(v41)) + 16), v_fmuladd32x4(*(uint128_t *)v41, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(((char *)(v41)) + 48))));
                    v38 = v40;
                } while ((int16_t)v38 > 0);
            }
            v42 = v_fmul32x4(v37, v29);
        } else {
            v43 = (uint32_t)v37;
            v42 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v36, v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v33, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v30, v32)));
        }
        v44 = v_fsub32x4(v_fmuladd32x4(v36, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v32))), v42);
        a1->f0x348_32 = (uint32_t)(v_fsub32x4(v32, v42) >> 64);
        v1 = v_shuffle64x2(v44, v44, 1, 2);
    }
    a1->f0x34c_32 = v1;
    return;
}
