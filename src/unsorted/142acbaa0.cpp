#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acbaa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057650.h"
#include "unsorted/140096e60.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401648f0.h"
#include "unsorted/14016a500.h"
#include "unsorted/1402a3650.h"
#include "unsorted/1402eb290.h"
#include "unsorted/140329f40.h"
#include "unsorted/14037dc10.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140445590.h"
#include "unsorted/140576380.h"
#include "unsorted/140577d00.h"
#include "unsorted/140878980.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/141029fa0.h"
#include "unsorted/141310420.h"
#include "unsorted/1414854d0.h"
#include "unsorted/141517e90.h"
#include "unsorted/1417551a0.h"
#include "unsorted/1417551b0.h"
#include "unsorted/141993f70.h"
#include "unsorted/141a0d410.h"
#include "unsorted/141a1af10.h"
#include "unsorted/141fc2450.h"
#include "unsorted/141fc2490.h"
#include "unsorted/141fc2550.h"
#include "unsorted/141fc2590.h"
#include "unsorted/1420f4d80.h"
#include "unsorted/142789f80.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f57870.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fcd1c0.h"
#include "unsorted/144fdec90.h"
#include "unsorted/145168730.h"
#include "unsorted/1451acc30.h"
#include "unsorted/1451ad320.h"
#include "unsorted/145335670.h"
#include "unsorted/1453481f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459e5fe0.h"

int32_t class_14632eea0::vf6(struct s_142acbaa0_1 *a2)
{
    struct s_142acbaa0_32 *v1;
    uint32_t v2, v3;
    struct s_142acbb10_0 *v4;
    uint64_t v5;
    uint8_t v6;
    uint32_t local_1c;

    if ((a2->f0x28_8 & 0x20) == 0) {
        return 0;
    }
    v1 = (struct s_142acbaa0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        local_1c = v1->f0xa0_32;
        v3 = this->f0x14_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_142acbb10_0 *)this->f0x18_64;
            v5 = ((uint64_t)v3 << 6) - 64;
            do {
                v6 = (uint8_t)sub_142acbb10(v4, &local_1c);
                if (v6 != 0) break;
                v4 = ((struct class_146326ce0 *)(((char *)((void *)v4)) + 64));
                v5 = v5 - 64;
            } while (v5 != -64);
            v2 = v6;
        }
    }
    return v2;
}

int8_t sub_142acbb10(struct s_142acbb10_0 *a1, void *a2)
{
    int16_t v1;
    uint64_t v2, v8, v10;
    struct s_142acbb10_32 *v3;
    uint32_t v4, v5;
    struct s_142acbb10_33 *v6;
    struct s_142acbb10_34 *v7;
    void *v9, *v11;
    uint32_t local_2c;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) != 0) {
        v1 = a1->f0x30_16;
        if ((uint16_t)v1 != *(uint16_u *)a2) {
            return 0;
        }
        v2 = (uint32_t)v1;
    } else {
        v3 = (struct s_142acbb10_32 *)sub_144f57870(*(uint32_u *)a2);
        if (v3 == NULL) {
            return 0;
        }
        v2 = v3->f0x110_64;
        if (v2 != a1->f0x8_64) {
            return 0;
        }
    }
    v4 = a1->f0x24_32;
    if (v4 == 0) {
        return 1;
    }
    v5 = *(uint32_u *)a2;
    v6 = (struct s_142acbb10_33 *)sub_144f57870(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142acbb10_34 *)v6->f0xc8_64;
    if (v7 == NULL) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)(v5 >> 16), &local_2c);
    v8 = sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v7->f0x20_64 + 216))), local_2c);
    v9 = (void *)a1->f0x28_64;
    v10 = (uint64_t)v4 << 2;
    v11 = ((char *)(v9)) + v10;
    while (*(uint32_u *)v9 != (uint32_t)v8) {
        if (v10 == 4) {
            v9 = v11;
            break;
        }
        v9 = ((char *)(v9)) + 4;
        v10 = v10 - 4;
    }
    return v9 != v11;
}

void sub_142acbbe0(uint64_t a1, struct class_14632ee60 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ee60_vtbl *)((void *)&g_14632ee60));
    }
    return;
}

int32_t class_14632ee60__vf6(uint64_t a1, void *a2)
{
    struct s_142acbc10_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 2;
    } else {
        local_18 = 0;
        v2 = (uint8_t)sub_14037dc10(0x11ca4541, v1->f0x9c_32, 0x1ffff, &local_18);
    }
    return v2;
}

int32_t sub_142acbc50(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v4, v9, v10, v12;
    uint64_t v5, v6, v7;
    struct s_142acbc50_34 *v8;
    struct s_142acbc50_32 *v11;
    struct s_142acbc50_33 *v13;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    if (a4 == NULL) {
        v2 = a1 << 4;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) break;
                v4 = v3 + 1;
                if (v2 == v4) {
                    v3 = v2;
                    break;
                }
                v3 = v4;
            }
        }
        v5 = (uint64_t)(a1 & 0xfffffff) * 272;
        v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
        if (v6 == v5) {
            return 0;
        }
        v7 = v6 + 16;
        do {
            v8 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(a2)) + v7 + 8)));
            if (v8 != NULL) {
                local_68 = *(uint128_t *)v1;
                if ((uint8_t)sub_142acbdf0(v8->f0x0_32, ((void *)(v8->f0x8_64)), a3, &local_68) != 0) {
                    return ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
                }
            }
            if (v3 == v2) {
                v9 = v2;
                goto continue_b21;
            }
            v9 = v3 + 1;
            for (;;) {
                if (v9 >= v2) {
                    if (v9 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b21;
                v9 = v9 + 1;
            }
            v9 = v2;
        continue_b21:
            v7 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4) + 16;
            v3 = v9;
        } while (v7 != v5 + 16);
        v10 = 0;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)(((uint64_t)a4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v13 = (struct s_142acbc50_33 *)sub_1451ad320(a1, a2, (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12);
        if (v13 == NULL) {
            v10 = 0;
        } else {
            local_58 = *(uint128_t *)v1;
            v10 = (uint32_t)sub_142acbdf0(v13->f0x0_32, ((void *)(v13->f0x8_64)), a3, &local_58);
        }
    }
    return v10;
}

int8_t sub_142acbdf0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v11, v16;
    void *v4, *v12;
    struct s_142acbdf0_32 *v10;
    uint64_t v13, v15;
    struct s_1451acc30_0 *v14;
    uint128_t local_38;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 272;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + 16 + (v8 << 4)) != a3) goto continue_142acbe57;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0;
                }
                v10 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 272 + ((v8 & 0xf) << 4) + 24)));
                if (v10 == NULL) {
                    return 0;
                }
                v11 = v10->f0x4_32;
                if (v11 == 0) {
                    return 0;
                }
                v12 = (void *)v10->f0x8_64;
                v13 = 0;
                do {
                    v14 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v14 == NULL) goto continue_b14;
                    local_38 = *(uint128_t *)a4;
                    v15 = sub_1451acc30(v14, &local_38);
                    if ((uint8_t)v15 != 0) {
                        return 1;
                    }
                continue_b14:
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
                return 0;
            continue_142acbe57:
                v16 = (v7 - 1) & v7;
                v7 = v16;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}

void sub_142acbef0(uint64_t a1, struct class_14632ee20 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ee20_vtbl *)((void *)&g_14632ee20));
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_14632ee20 *class_14632ee20::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14632ee20_vtbl *)((void *)&g_14632ee20));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_14632ee20::vf6(void *a2)
{
    uint32_t v1, v5, v9;
    void *v2, *v6, *v10;
    struct s_140329f40_0 *v3, *v7, *v11;
    uint64_t v4, v8, v12;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v4 = 0;
        do {
            if ((uint8_t)sub_140329f40(v3, *(uint32_u *)(((char *)(v2)) + v4)) != 0) {
                return 0;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v1 << 2 != v4);
    }
    v5 = this->f0x14_32;
    if (v5 != 0) {
        v6 = (void *)this->f0x18_64;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v8 = 0;
        do {
            if ((uint8_t)sub_140329f40(v7, *(uint32_u *)(((char *)(v6)) + v8)) == 0) {
                return 0;
            }
            v8 = v8 + 4;
        } while ((uint64_t)v5 << 2 != v8);
    }
    v9 = this->f0x24_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)this->f0x28_64;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v12 = 0;
    for (;;) {
        if ((uint8_t)sub_140329f40(v11, *(uint32_u *)(((char *)(v10)) + v12)) != 0) break;
        v12 = v12 + 4;
        if ((uint64_t)v9 << 2 == v12) {
            return 0;
        }
    }
    return 1;
}

void sub_142acc090(uint64_t a1, struct class_146326f60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326f60 *)(a2))->ctor(); return;
}

struct class_146326f60 *class_146326f60::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146326f60_vtbl *)((void *)&g_146326f60));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146326f60__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699bda8));
}

void sub_142acc130(uint64_t a1, struct class_14632ede0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ede0_vtbl *)((void *)&g_14632ede0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14632ede0 *class_14632ede0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632ede0_vtbl *)((void *)&g_14632ede0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14632ede0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699bc58));
}

struct class_14659e650 *sub_142acc1d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699bb90));
}

void sub_142acc1e0(uint64_t a1, struct class_146326f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326f20 *)(a2))->ctor(); return;
}

struct class_146326f20 *class_146326f20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146326f20_vtbl *)((void *)&g_146326f20));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146326f20::vf1(uint64_t a2)
{
    sub_142accce0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 24)), this->f0x10_8, a2); return;
}

void class_146326f20::vf2(uint64_t a2)
{
    sub_142acc7b0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 24)), a2); return;
}

int32_t class_146326f20::vf4()
{
    return this->f0x29_8 == 0 ? (uint32_t)0 : 6;
}

struct class_14659e650 *class_146326f20__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699bac8));
}

int32_t class_146326f20::vf6(struct s_142acc300_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    int32_t v5;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)sub_142acc300(this, a2, *(uint32_u *)(((char *)(v3)) + v4));
            if (v5 > 0) break;
            if (((uint64_t)v1 << 2) - 4 != v4) {
                v4 = v4 + 4;
            } else {
                break;
            }
        }
        v2 = v5 < 1;
    }
    return v2;
}

int32_t sub_142acc300(struct class_146326f20 *a1, struct s_142acc300_1 *a2, uint32_t a3)
{
    void *v1, *v6;
    uint32_t v2, v5, v18;
    uint128_t v3, v19, v20, v21, v22, v25, v26, v27;
    struct s_142acc300_32 *v4;
    float v7, v8, v10, v23, v24, v28, v29, v30;
    uint8_t v9, v15;
    uint16_t v11;
    bool v12, v13, v14;
    struct s_142acc300_33 *v16;
    struct s_144ebbed0_0 *v17;
    uint64_t v31, v32;
    uint8_t local_12a;
    uint8_t local_129;
    uint8_t local_128[8];
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        local_118 = 0;
        local_120 = 0;
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        sub_142acc700(a3, &local_120, &local_12a, &local_129, ((uint64_t)(&local_118)));
        if (local_129 != 0) {
            return 2;
        }
        v4 = (struct s_142acc300_32 *)local_120;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = a2->f0x30_32;
            if (v5 != 0) {
                if (v5 != 2) goto L_b25;
                v6 = (void *)a2->f0x10_64;
                if (v6 != NULL && *(uint32_u *)v6 != 0) goto L_b25;
            }
            v7 = a1->f0x2c_f32;
            v8 = a1->f0x30_f32;
            v9 = a1->f0x28_8;
            v10 = a1->f0x34_f32;
            v11 = a1->f0x50_16;
            v12 = !f32_unordered(v7, 0.0f);
            v13 = !f32_unordered(v8, 0.0f);
            v14 = !f32_unordered(v10, 0.0f);
            v15 = v11 == 0;
            if ((!f32_lessgreater(v10, 0.0f) & v14 & (!f32_lessgreater(v8, 0.0f) & v13) & (~v9 & (!f32_lessgreater(v7, 0.0f) & v12)) & v15) == 0) {
                v16 = (struct s_142acc300_33 *)v4->f0x38_64;
                v17 = (struct s_144ebbed0_0 *)sub_144fdec90(v16);
                if (v17 != NULL) {
                    if (v17 == v1) {
                        return 0xfffffffd;
                    }
                    if (((v16 == NULL) | v15) == 0) {
                        v18 = v16->f0xec_32;
                        if (v18 != 0) {
                            sub_140577d00(local_128, v18);
                            if ((float)(int32_t)(uint32_t)v11 > (float)(int64_t)(uint64_t)*(uint32_u *)local_128 * 0.016666668f) {
                                return 3;
                            }
                        }
                    }
                    if (f32_lessgreater(v10, 0.0f) || !v14) {
                        v19 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
                            local_e8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                            sub_144dc3790(&local_e8, &local_c8);
                            v20 = v_fsub32x4(v19, local_c8);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                            v24 = as_f32(rsqrtss(as_u32(v23)));
                            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32))) > v10) {
                                return 4;
                            }
                        }
                    }
                    local_f8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                    sub_144dc3790(&local_f8, &local_d8);
                    v25 = v_fsub32x4(v3, local_d8);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                    v29 = as_f32(rsqrtss(as_u32(v28)));
                    v30 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32)));
                    if (f32_lessgreater(v8, 0.0f) || !v13) {
                        if (v30 > v8) {
                            return 5;
                        }
                    }
                    if ((!(300.0f > v30) | (v9 ^ 1)) == 0) {
                        if ((uint8_t)sub_144ebbed0(v17) != 0) {
                            return 6;
                        }
                    }
                    if (f32_lessgreater(v7, 0.0f) || !v12) {
                        if (v7 >= v30) {
                            return 7;
                        }
                    }
                }
            }
        L_b25:
            if (local_12a != 1) {
                v2 = 0xfffffffc;
            } else {
                local_108 = local_118;
                sub_145335670(&local_108, local_128);
                if (*(uint64_u *)local_128 == a2->f0x20_64) {
                    v2 = 0xffffffff;
                } else {
                    v31 = sub_1420f4d80(0);
                    if (*(uint32_u *)v4->f0x50_64 == (uint32_t)v31) {
                        v2 = 0xfffffffd;
                    } else {
                        v32 = sub_141310420(((struct s_140141810_42 *)(v4)));
                        v2 = (int32_t)a1->f0x10_32 < (uint8_t)v32 ? (uint32_t)0xfffffffe : 8;
                    }
                }
            }
        }
    }
    return v2;
}

uint64_t sub_142acc700(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_142acc700_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t v5;
    void *v6;
    uint32_t local_1c;

    *(uint8_t *)a4 = 0;
    *(uint8_t *)a3 = 0;
    v1 = (struct s_142acc700_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        *(uint8_t *)a4 = 0;
        *(uint8_t *)a3 = 0;
        v2 = 0;
    } else {
        v3 = v1->f0x180_64;
        *(uint64_u *)a2 = v3;
        v2 = v1->f0x158_64;
        if (v2 == 0 || (*(uint8_t *)(v2 + 18) == 0 && (*(uint8_t *)(v2 + 19) & 1) == 0)) {
            if (v3 == 0) {
                return v2;
            }
            v2 = sub_140bea090(((void *)(v3)), &local_1c);
            v4 = local_1c;
            if (v4 != 0) {
                v2 = ((uint64_t)(sub_144f61f30(v4)));
                if (v2 != 0) {
                    v5 = *(uint8_t *)(v2 + 836);
                    if (v5 == 7) {
                        v2 = (v2 & 0xffffffffffffff00) | v5;
                    } else {
                        *(uint8_t *)a3 = 1;
                        v6 = (void *)a5;
                        v2 = ((uint64_t)(sub_144f61f30(local_1c)));
                        *(uint128_u *)v6 = *(uint128_u *)(v2 + 1040);
                    }
                }
            }
        } else {
            *(uint8_t *)a4 = 1;
        }
    }
    return v2;
}

void sub_142acc7b0(struct s_142acc7b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v17, v22, v34, v35, v36, v42, v44, v45, v51, v56, v60, v64, v67, v69, v72, v73, v76;
    uint32_t v2, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v24, v27, v28, v29, v30, v31, v32, v33,
        v39, v40, v43, v53, v54, v58, v59, v71, v78, v79;
    void *v3, *v11, *v18, *v20, *v21, *v23, *v25, *v37, *v46, *v47, *v48, *v49, *v50, *v52, *v55, *v61,
        *v62, *v63, *v65, *v66, *v68, *v70, *v74, *v75, *v77;
    uint128_t v7, v8, v12, v26, v38, v57;
    struct s_142acc7b0_32 *v41;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)&g_14a922d58;
        if (v2 == 0) goto L_b25;
        v3 = *(ptr_u *)&g_14a922d60;
        v4 = v2 - 1;
        v5 = *(uint32_u *)(a1->f0x8_64 + (v1 << 2));
        v6 = v5 >> 7;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v3)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) != v5) goto continue_142acc844;
                    v16 = (v10 << 4) | v15;
                    v17 = (uint64_t)(v16 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v15 & 0xf) * 24;
                    if (v16 == -1) goto L_b25;
                    v18 = (void *)(v17 + 28);
                    v19 = *(uint32_u *)v18;
                    if (v19 == 0) goto L_b25;
                    v20 = *(ptr_u *)((v16 != -1 ? v17 + 16 : 0) + 16);
                    v21 = v20;
                    v22 = v19;
                    while (*(uint64_u *)v21 != a2) {
                        if (v22 == 1) goto L_b25;
                        v21 = ((char *)(v21)) + 16;
                        v22 = v22 - 1;
                    }
                    if (v19 != 1) {
                        v23 = ((char *)(v21)) + 16;
                        memmove(v21, v23, ((uint64_t)(((char *)(v20)) + ((uint64_t)v19 << 4) - (uint64_t)v23)));
                        *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
                        goto L_b25;
                    }
                    for (;;) {
                        v24 = v6 & v4;
                        v25 = ((char *)(v3)) + (uint64_t)v24 * 400;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v8));
                        if (v27 != 0) {
                            v28 = (uint16_t)v27;
                            do {
                                v29 = ctz32(v28);
                                if (*(uint32_u *)(((char *)(v25)) + 16 + (uint64_t)v29 * 24) != v5) goto continue_142acc8ff;
                                v30 = (v24 << 4) | v29;
                                if (v30 == -1) goto L_b25;
                                v31 = v30 >> 4;
                                local_50 = a2;
                                v32 = v31;
                                v33 = v29 & 0xf;
                                v34 = v2;
                                for (;;) {
                                    v35 = v31;
                                    v36 = v35 * 400;
                                    v37 = ((char *)(v3)) + v36;
                                    v38 = *(uint128_t *)v37;
                                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                    v40 = v39 == 0 ? 16 : ctz32(v39);
                                    if (v31 != v32) {
                                        if (v40 == 0) break;
                                        local_58 = v40;
                                        local_48 = v36;
                                        v41 = ((struct s_140576380_34 *)(((char *)(v37)) + 16));
                                        v42 = 0;
                                        while ((v43 = (v41->f0x0_32 >> 7) & (uint32_t)(v34 + 0x1ffffff), v32 - v43 + (v32 < v43 ? (uint32_t)v34 : 0) > (v31 < v43 ? (uint32_t)v34 : 0) + (v31 - v43))) {
                                            v42 = v42 + 1;
                                            if (v40 == v42) {
                                                v44 = v40;
                                                goto L_b56;
                                            }
                                            v41 = ((struct s_140576380_34 *)(((char *)((void *)v41)) + 24));
                                        }
                                        v45 = v33;
                                        v46 = ((char *)(v3)) + (uint64_t)v32 * 400;
                                        *(uint8_t *)(((char *)(v46)) + v45) = *(uint8_t *)(((char *)(v37)) + v42);
                                        v47 = ((char *)(v46)) + v45 * 24;
                                        v48 = ((char *)(v47)) + 16;
                                        *(uint32_u *)v48 = v41->f0x0_32;
                                        if (v41 != v48) {
                                            v49 = ((char *)(v47)) + 28;
                                            *(uint32_u *)v49 = 0;
                                            v50 = ((char *)(v47)) + 32;
                                            v51 = *(uint64_u *)v50;
                                            if (v51 != 0) {
                                                sub_144d9c130(v51);
                                            }
                                            *(uint64_u *)v50 = 0;
                                            v52 = ((char *)(v47)) + 24;
                                            *(uint32_u *)v52 = 0;
                                            v53 = v41->f0xc_32;
                                            v54 = v41->f0x8_32;
                                            if (((v54 != 0) | (v53 == 0)) != 1) {
                                                v55 = (void *)sub_144d9c140(8, (uint64_t)v53 << 4);
                                                *(ptr_u *)v50 = v55;
                                                if (v55 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v52 = v53;
                                                memcpy(v55, ((void *)(v41->f0x10_64)), (uint64_t)v41->f0xc_32 << 4);
                                                v56 = *(uint64_u *)v50;
                                                *(uint64_u *)v52 = v41->f0x8_64;
                                                v41->f0x8_64 = 0;
                                                if (v56 != 0) {
                                                    sub_144d9c130(v56);
                                                }
                                            } else {
                                                *(uint32_u *)v52 = v54;
                                                *(uint32_u *)v49 = v53;
                                                v41->f0xc_32 = 0;
                                            }
                                            *(uint64_u *)v50 = 0;
                                            *(uint64_u *)v50 = v41->f0x10_64;
                                            v41->f0x10_64 = 0;
                                            v41->f0x8_32 = 0;
                                        }
                                        v3 = *(ptr_u *)&g_14a922d60;
                                        v37 = ((char *)(v3)) + v36;
                                        v57 = *(uint128_t *)v37;
                                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                        v44 = v58 == 0 ? 16 : ctz32(v58);
                                    } else {
                                        v44 = v40;
                                        v42 = v33;
                                    }
                                    v59 = v44 - 1;
                                    if (v59 != (uint32_t)v42) {
                                        v60 = (uint32_t)v42;
                                        local_58 = v44;
                                        *(uint8_t *)(((char *)(v37)) + v60) = *(uint8_t *)(((char *)(v37)) + v59);
                                        v61 = ((char *)(v37)) + (uint64_t)v59 * 24;
                                        v62 = ((char *)(v37)) + v60 * 24;
                                        *(uint32_u *)(((char *)(v62)) + 16) = *(uint32_u *)(((char *)(v61)) + 16);
                                        *(uint32_u *)(((char *)(v62)) + 28) = 0;
                                        v63 = ((char *)(v62)) + 32;
                                        v64 = *(uint64_u *)v63;
                                        if (v64 != 0) {
                                            sub_144d9c130(v64);
                                        }
                                        *(uint64_u *)v63 = 0;
                                        v65 = ((char *)(v62)) + 24;
                                        *(uint32_u *)v65 = 0;
                                        v66 = ((char *)(v61)) + 24;
                                        v67 = *(uint64_u *)v66;
                                        if ((((uint32_t)v67 != 0) | ((uint32_t)(v67 >> 32) == 0)) != 1) {
                                            *(uint64_u *)v63 = 0;
                                            *(uint32_u *)v65 = 0;
                                            v68 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v67 >> 32) << 4);
                                            *(ptr_u *)v63 = v68;
                                            if (v68 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v65 = (uint32_t)(v67 >> 32);
                                            memcpy(v68, ((void *)(*(uint64_u *)(((char *)(v61)) + 32))), (uint64_t)*(uint32_u *)(((char *)(v61)) + 28) << 4);
                                            v69 = *(uint64_u *)v63;
                                            *(uint64_u *)v65 = *(uint64_u *)v66;
                                            *(uint64_u *)v66 = 0;
                                            if (v69 != 0) {
                                                sub_144d9c130(v69);
                                            }
                                        } else {
                                            *(uint64_u *)v65 = v67;
                                            *(uint64_u *)v66 = 0;
                                        }
                                        *(uint64_u *)v63 = 0;
                                        v70 = ((char *)(v61)) + 32;
                                        *(uint64_u *)v63 = *(uint64_u *)v70;
                                        *(uint64_u *)v70 = 0;
                                        *(uint32_u *)v66 = 0;
                                        v3 = *(ptr_u *)&g_14a922d60;
                                        v32 = v35;
                                        v33 = v59;
                                    } else {
                                        v32 = v35;
                                        v33 = v42;
                                    }
                                L_b56:
                                    if ((uint32_t)v44 != 16) break;
                                    v71 = *(uint32_u *)&g_14a922d58;
                                    v31 = (v31 + 1) & (v71 - 1);
                                    v34 = v71;
                                }
                                v72 = (uint64_t)v32 * 400 + (uint64_t)v3;
                                v73 = v33;
                                *(uint8_t *)(v73 + v72) = 128;
                                v74 = (void *)(v72 + v73 * 24);
                                *(uint32_u *)(((char *)(v74)) + 28) = 0;
                                v75 = ((char *)(v74)) + 32;
                                v76 = *(uint64_u *)v75;
                                if (v76 != 0) {
                                    sub_144d9c130(v76);
                                }
                                *(uint32_u *)(((char *)(v74)) + 24) = 0;
                                *(uint64_u *)v75 = 0;
                                v77 = (void *)&g_14a922d5c;
                                *(uint32_u *)v77 = *(uint32_u *)v77 - 1;
                                goto L_b25;
                            continue_142acc8ff:
                                v78 = (v28 - 1) & v28;
                                v28 = v78;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) goto L_b25;
                        v6 = v24 + 1;
                    }
                continue_142acc844:
                    v79 = (v14 - 1) & v14;
                    v14 = v79;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    L_b25:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}

void sub_142accce0(struct s_142accce0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v16, v18, v19, v24, v28, v31, v34, v36, v37, v40, v41, v42, v43, v44, v48, v49, v72,
        v73, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v97, v100, v104, v113, v115, v119,
        v120;
    uint8_t v2, v60;
    uint32_t v4, v6, v8, v9, v12, v13, v14, v15, v21, v26, v29, v32, v33, v38, v39, v45, v46, v50, v53,
        v55, v56, v57, v59, v61, v64, v65, v66, v67, v68, v69, v70, v71, v74, v75, v76, v77, v78, v79,
        v80, v81, v83, v98, v99, v103, v108, v110;
    void *v5, *v10, *v20, *v22, *v23, *v25, *v27, *v30, *v47, *v52, *v54, *v58, *v62, *v93, *v95, *v96,
        *v101, *v105, *v106, *v107, *v109, *v111, *v112, *v114, *v116, *v117, *v118;
    uint128_t v7, v11, v63, v102;
    bool v17;
    struct s_142accce0_33 *v35;
    struct s_142accce0_32 *v51;

    v1 = __undef64();
    if (a1->f0x4_32 == 0) {
        return;
    }
    v2 = a2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)&g_14a922d58;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14a922d60;
            v6 = *(uint32_u *)(a1->f0x8_64 + (v3 << 2));
            v7 = (uint8_t)v6 & 0x7f;
            v8 = v6 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) != v6) goto continue_142accda6;
                        v15 = (v9 << 4) | v14;
                        v16 = (uint64_t)v5 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                        v17 = v15 == -1;
                        v18 = v17 ? 0 : v16 + 16;
                        v19 = v17 ? 0 : v18 + 8;
                        if (v17) goto break_b16;
                        v20 = (void *)(v16 + 28);
                        v21 = *(uint32_u *)v20;
                        if (v21 != 0) {
                            v22 = *(ptr_u *)(v18 + 16);
                            v23 = ((char *)(v22)) + 8;
                            v24 = 0;
                            while (*(uint8_t *)v23 <= v2) {
                                v24 = v24 + 1;
                                if (v21 == v24) goto L_b89;
                                v23 = ((char *)(v23)) + 16;
                            }
                            v25 = (void *)(v19 + 4);
                            v26 = *(uint32_u *)v25;
                            v27 = (void *)(v19 + 8);
                            v28 = *(uint64_u *)v27;
                            v29 = *(uint32_u *)v19;
                            v30 = ((char *)(v22)) + (v24 << 4);
                            if (((uint64_t)v26 << 4) + v28 == (uint64_t)v30) {
                                if (v26 != v29) {
                                    v31 = v26;
                                } else {
                                    v32 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                                    v28 = sub_144d9c140(8, (uint64_t)v32 << 4);
                                    v33 = *(uint32_u *)v25;
                                    if (v33 != 0) {
                                        memcpy(((void *)(v28)), ((void *)(*(uint64_u *)v27)), (uint64_t)v33 << 4);
                                    }
                                    v34 = *(uint64_u *)v27;
                                    if (v34 != 0) {
                                        sub_144d9c130(v34);
                                    }
                                    *(uint64_u *)v27 = v28;
                                    *(uint32_u *)v19 = v32;
                                    v31 = *(uint32_u *)v25;
                                    v2 = a2;
                                }
                                *(uint32_u *)v25 = (uint32_t)v31 + 1;
                                v35 = (struct s_142accce0_33 *)((v31 << 4) + v28);
                            } else {
                                if (v26 != v29) {
                                    v36 = v26;
                                    v37 = v28;
                                } else {
                                    v38 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                                    v37 = sub_144d9c140(8, (uint64_t)v38 << 4);
                                    v39 = *(uint32_u *)v25;
                                    if (v39 != 0) {
                                        memcpy(((void *)(v37)), ((void *)(*(uint64_u *)v27)), (uint64_t)v39 << 4);
                                        v2 = v37;
                                    }
                                    v40 = *(uint64_u *)v27;
                                    if (v40 != 0) {
                                        sub_144d9c130(v40);
                                        v2 = v37;
                                    }
                                    *(uint64_u *)v27 = v37;
                                    *(uint32_u *)v19 = v38;
                                    v36 = *(uint32_u *)v25;
                                    v2 = a2;
                                }
                                v41 = v37 + (v36 << 4);
                                v35 = (struct s_142accce0_33 *)((((uint64_t)v30 - v28) & 0xffffffff0) + v37);
                                v42 = v41 - (uint64_t)v35 - 16;
                                *(uint128_u *)v41 = *(uint128_u *)(v37 + ((uint64_t)((uint32_t)v36 - 1) << 4));
                                memmove(((void *)(v41 - v42)), v35, v42);
                                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                            }
                            v35->f0x0_64 = a3;
                            v35->f0x8_8 = v2;
                            v35->f0x9_32 = v1;
                            v35->f0xc_32 = (uint32_t)(v1 >> 24);
                            if (v21 != *(uint32_u *)v20) goto continue_b64;
                        }
                    L_b89:
                        if (v21 != *(uint32_u *)v19) {
                            v43 = v21;
                            v44 = *(uint64_u *)(v19 + 8);
                        } else {
                            v45 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                            v44 = sub_144d9c140(8, (uint64_t)v45 << 4);
                            v46 = *(uint32_u *)v20;
                            if (v46 != 0) {
                                memcpy(((void *)(v44)), ((void *)(*(uint64_u *)(v19 + 8))), (uint64_t)v46 << 4);
                            }
                            v47 = (void *)(v19 + 8);
                            v48 = *(uint64_u *)v47;
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            *(uint64_u *)v47 = v44;
                            *(uint32_u *)v19 = v45;
                            v43 = *(uint32_u *)v20;
                            v2 = a2;
                        }
                        *(uint32_u *)v20 = v43 + 1;
                        if (v44 == 0) goto continue_b64;
                        v49 = v44 + ((uint64_t)(uint32_t)v43 << 4);
                        *(uint64_u *)v49 = a3;
                        *(uint8_t *)(v49 + 8) = v2;
                        goto continue_b64;
                    continue_142accda6:
                        v50 = (v13 - 1) & v13;
                        v13 = v50;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    break_b16:
        v51 = (struct s_142accce0_32 *)sub_144d9c140(8, 16);
        if (v51 != NULL) {
            v51->f0x0_64 = a3;
            v51->f0x8_8 = v2;
        }
        v52 = (void *)a1->f0x8_64;
        for (;;) {
            v53 = *(uint32_u *)&g_14a922d58;
            v54 = *(ptr_u *)&g_14a922d60;
            if (v53 == 0) {
                v55 = 0;
                v56 = 0;
            } else {
                v57 = v53 - 1;
                v58 = ((char *)(v52)) + (v3 << 2);
                v59 = *(uint32_u *)v58;
                v60 = (uint8_t)v59 & 0x7f;
                v61 = (v59 >> 7) & v57;
                for (;;) {
                    v62 = ((char *)(v54)) + (uint64_t)v61 * 400;
                    v63 = *(uint128_t *)v62;
                    v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v64 != 0) {
                        v65 = (uint16_t)v64;
                        do {
                            v66 = ctz32(v65);
                            if (*(uint32_u *)(((char *)(v62)) + 16 + (uint64_t)v66 * 24) != v59) goto continue_142acced3;
                            v67 = v53 << 4;
                            v68 = v66 | (v61 << 4);
                            if (v68 != v67) {
                                v2 = a2;
                                v69 = v68;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf)))) {
                                        v70 = v69;
                                        goto L_b57;
                                    }
                                    v71 = v69 + 1;
                                    v69 = v71;
                                } while (v67 != v69);
                                v70 = v67;
                            } else {
                                v70 = v67;
                                v2 = a2;
                            }
                        L_b57:
                            v72 = v70 >> 4;
                            v73 = v70 & 0xf;
                            goto break_b58;
                        continue_142acced3:
                            v74 = (v65 - 1) & v65;
                            v65 = v74;
                        } while (v65 != 0);
                        v2 = (uint64_t)v66 * 3;
                    }
                    v75 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                    if (v75 != 0) break;
                    v61 = (v61 + 1) & v57;
                }
                v76 = *(uint32_u *)&g_14a922d5c;
                if (v76 != v53 * 1392 / 100) {
                    v77 = ctz32(v75);
                    *(uint8_t *)(((char *)(v62)) + v77) = v60;
                    *(uint32_u *)&g_14a922d5c = *(uint32_u *)&g_14a922d5c + 1;
                    v78 = (v61 << 4) | v77;
                    v54 = *(ptr_u *)&g_14a922d60;
                    v79 = *(uint32_u *)&g_14a922d58 << 4;
                    if (v78 != v79) {
                        v2 = a2;
                        v80 = v78;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v80 >> 4) * 400 + (v80 & 0xf)))) break;
                            v81 = v80 + 1;
                            if (v79 == v81) {
                                v80 = v79;
                                break;
                            }
                            v80 = v81;
                        }
                    } else {
                        v80 = v78;
                        v2 = a2;
                    }
                    v73 = v80 & 0xf;
                    v72 = v80 >> 4;
                    v82 = v72 * 400 + (uint64_t)v54 + v73 * 24;
                    *(uint32_u *)(v82 + 16) = *(uint32_u *)v58;
                    *(uint128_u *)(v82 + 24) = 0;
                    break;
                }
                v55 = v76;
                v56 = v53;
            }
            v83 = v55 << 1;
            v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
            v85 = (v84 >> 1) | v84;
            v86 = (v85 >> 2) | v85;
            v87 = (v86 >> 4) | v86;
            v88 = (v87 >> 8) | v87;
            v89 = ((v88 >> 16) | v88) + 1;
            v90 = (v89 >> 4) * 400;
            v91 = sub_144d9c140(16, v90);
            *(uint64_u *)&g_14a922d60 = v91;
            *(uint32_u *)&g_14a922d58 = (uint32_t)(v89 >> 4);
            v92 = 0;
            do {
                *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v91 + v92))) + 8) = 0x8080808080808080;
                v92 = v92 + 400;
            } while (v90 != v92);
            if (v56 != 0) {
                v93 = v54;
                do {
                    v94 = 0;
                    do {
                        v95 = ((char *)(v93)) + v94;
                        if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b45;
                        v96 = *(ptr_u *)&g_14a922d60;
                        v97 = (uint64_t)v93 + 16 + v94 * 24;
                        v98 = *(uint32_u *)v97;
                        v99 = *(uint32_u *)&g_14a922d58 - 1;
                        v100 = (v98 >> 7) & v99;
                        for (;;) {
                            v101 = ((char *)(v96)) + v100 * 400;
                            v102 = *(uint128_t *)v101;
                            v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                            if (v103 != 0) break;
                            v100 = ((uint32_t)v100 + 1) & v99;
                        }
                        v104 = ctz32(v103);
                        *(uint8_t *)(((char *)(v101)) + v104) = (uint8_t)v98 & 0x7f;
                        v105 = ((char *)(v101)) + v104 * 24;
                        *(uint32_u *)(((char *)(v105)) + 16) = *(uint32_u *)v97;
                        v106 = ((char *)(v105)) + 24;
                        *(uint128_u *)v106 = 0;
                        v107 = (void *)(v97 + 12);
                        v108 = *(uint32_u *)v107;
                        v109 = (void *)(v97 + 8);
                        v110 = *(uint32_u *)v109;
                        if (((v110 != 0) | (v108 == 0)) != 1) {
                            v111 = (void *)sub_144d9c140(8, (uint64_t)v108 << 4);
                            v112 = ((char *)(v105)) + 32;
                            *(ptr_u *)v112 = v111;
                            if (v111 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v106 = v108;
                            memcpy(v111, ((void *)(*(uint64_u *)(v97 + 16))), (uint64_t)*(uint32_u *)v107 << 4);
                            v113 = *(uint64_u *)v112;
                            *(uint64_u *)v106 = *(uint64_u *)v109;
                            *(uint64_u *)v109 = 0;
                            if (v113 != 0) {
                                sub_144d9c130(v113);
                            }
                        } else {
                            *(uint32_u *)v106 = v110;
                            *(uint32_u *)(((char *)(v105)) + 28) = v108;
                            *(uint32_u *)v107 = 0;
                        }
                        v114 = ((char *)(v105)) + 32;
                        *(uint64_u *)v114 = 0;
                        *(uint64_u *)v114 = *(uint64_u *)(v97 + 16);
                        *(uint8_t *)v95 = 128;
                        *(uint128_u *)v109 = 0;
                        v2 = v108;
                    continue_b45:
                        v94 = v94 + 1;
                    } while (v94 != 16);
                    v93 = ((char *)(v93)) + 400;
                } while ((uint64_t)v93 != (uint64_t)v56 * 400 + (uint64_t)v54);
            }
            if (v54 != NULL) {
                sub_144d9c130(((uint64_t)(v54)));
            }
        }
    break_b58:
        v115 = v72 * 400 + (uint64_t)v54 + v73 * 24;
        v116 = (void *)(v115 + 24);
        v117 = (void *)(v115 + 28);
        *(uint32_u *)v117 = 0;
        if (*(uint32_u *)v116 == 0) {
            v118 = (void *)(v115 + 32);
            v119 = *(uint64_u *)v118;
            if (v119 != 0) {
                sub_144d9c130(v119);
            }
            *(uint64_u *)v118 = 0;
            *(uint32_u *)v116 = 0;
            v120 = sub_144d9c140(8, 16);
            *(uint64_u *)v118 = v120;
            if (v120 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v116 = 1;
        }
        *(uint128_u *)*(uint64_u *)(v115 + 32) = *(uint128_u *)v51;
        *(uint32_u *)v117 = 1;
        sub_144d9c130(((uint64_t)(v51)));
    continue_b64:
        v3 = v3 + 1;
    } while (v3 < a1->f0x4_32);
    return;
}

void sub_142acd500(uint64_t a1, struct class_14632eda0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14632eda0 *)(a2))->ctor(); return;
}

struct class_14659e650 *class_14632eda0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b898));
}

void sub_142acd520(uint64_t a1, struct class_14632ed60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
    a2->vt = ((struct class_14632ed60_vtbl *)((void *)&g_14632ed60));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    return;
}

int32_t class_14632ed60::vf6()
{
    uint8_t v1;
    struct s_142acd580_32 *v2;
    struct s_142acd580_33 *v3;
    struct s_142acd580_34 *v4;

    v1 = this->f0x10_32;
    if ((v1 & 1) != 0) {
        v2 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v2 != NULL) {
            if ((int32_t)v2->f0x194_32 < 2) {
                return 1;
            }
        }
    }
    if ((v1 & 2) != 0) {
        v3 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v3 != NULL) {
            if (v3->f0x194_32 == 1) {
                return 1;
            }
        }
    }
    if ((v1 & 4) != 0) {
        v4 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v4 != NULL) {
            if ((int32_t)v4->f0x194_32 > 1) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142acd5f0(void)
{
    struct class_14632ed20 *v1;

    v1 = (struct class_14632ed20 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632ed20_vtbl *)((void *)&g_14632ed20));
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_142acd630(uint64_t a1, struct class_14632ed20 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ed20_vtbl *)((void *)&g_14632ed20));
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_14659e650 *class_14632ed20__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b770));
}

int32_t class_14632ed20::vf6(void *a2)
{
    struct s_142acd670_32 *v1;
    uint32_t v2;
    struct s_142acd670_33 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (struct s_142acd670_33 *)sub_141029fa0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 2;
        } else {
            v2 = (uint8_t)sub_1427a3dc0(*(uint32_u *)v3->f0x50_64, this->f0x10_32);
        }
    }
    return v2;
}

void sub_142acd6b0(uint64_t a1, struct class_14632ece0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ece0_vtbl *)((void *)&g_14632ece0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14632ece0 *class_14632ece0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632ece0_vtbl *)((void *)&g_14632ece0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14632ece0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b720));
}

int32_t class_14632ece0::vf6()
{
    uint32_t v1, v2, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v4, *v5, *v10;
    uint64_t v6;
    uint128_t v7, v11;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = *(uint32_u *)&g_14a922d08;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)this->f0x18_64;
    v4 = *(ptr_u *)&g_14a922d10;
    v5 = v3;
    do {
        v6 = *(uint64_u *)v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = (uint32_t)v6 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) == v6) {
                        v15 = (v9 << 4) | v14;
                        if (v15 == -1) goto break_142acd7b8;
                        if (*(uint64_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24) == 0) goto break_142acd7b8;
                        return 0;
                    }
                    v16 = (v13 - 1) & v13;
                    if (v16 == 0) break;
                    v13 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    break_142acd7b8:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v1 << 3));
    return 1;
}

void sub_142acd820(uint64_t a1, struct class_146326ee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326ee0 *)(a2))->ctor(); return;
}

struct class_146326ee0 *class_146326ee0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146326ee0_vtbl *)((void *)&g_146326ee0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146326ee0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b688));
}

uint64_t sub_142acd8c0(void)
{
    struct s_142acd8c0_32 *v1;
    uint64_t v2;
    struct s_142acd8c0_33 *v3;

    v1 = ((struct s_14016a970_34 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x138_32;
    }
    v3 = (struct s_142acd8c0_33 *)sub_145168730(v2);
    if (v3 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64)))));
}

void sub_142acd900(uint64_t a1, struct class_14632eca0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14632eca0 *)(a2))->ctor(); return;
    }
    return;
}

void sub_142acd910(uint64_t a1, struct class_14632ec60 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ec60_vtbl *)((void *)&g_14632ec60));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14632ec60 *class_14632ec60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632ec60_vtbl *)((void *)&g_14632ec60));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14632ec60__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b4a0));
}

int32_t class_14632ec60::vf6(struct s_142acd9b0_1 *a2)
{
    struct s_142acd9b0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_142acd9b0_33 *v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_142acd9b0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = this->f0x14_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)this->f0x18_64;
    v4 = (struct s_142acd9b0_33 *)v1->f0x20_64;
    v5 = 0;
    for (;;) {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            v6 = v4->f0x60_64;
        }
        v7 = *(uint64_u *)(((char *)(v3)) + v5);
        if (v6 == v7) break;
        if (((uint64_t)v2 << 3) - 8 != v5) {
            v5 = v5 + 8;
        } else {
            break;
        }
    }
    return (uint32_t)(v6 != v7);
}

void sub_142acda10(uint64_t a1, struct class_146326ea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326ea0 *)(a2))->ctor(); return;
}

struct class_146326ce0 *class_146326ce0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146326ce0_vtbl *)((void *)&g_146326ce0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146326ce0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699a770));
}

struct class_146326ea0 *class_146326ea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146326ea0_vtbl *)((void *)&g_146326ea0));
    this->f0x20_64 = (uint64_t)&g_146326ce0;
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146326ea0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699b3e8));
}

int32_t class_146326ea0::vf6(struct s_142acdb00_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5;
    struct s_142acdb00_32 *v6;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    sub_1453481f0(((void *)(a2->f0x10_64)), ((void *)(a2->f0x18_64)), &local_38);
    v2 = v_fsub32x4(v1, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > this->f0x10_f32) {
        return 1;
    }
    if ((a2->f0x28_8 & 0x20) == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_142acdb00_32 *)a2->f0x0_64;
        if (v6 == NULL) {
            v5 = 2;
        } else {
            local_3c = v6->f0xa0_32;
            v5 = (uint8_t)sub_142acbb10(((struct class_146326ce0 *)(((char *)((void *)this)) + 32)), &local_3c);
        }
    }
    return v5;
}
