#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14431b3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14016c040.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14030bd00.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140458660.h"
#include "unsorted/1407478c0.h"
#include "unsorted/140747fe0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a53010.h"
#include "unsorted/140a6e8b0.h"
#include "unsorted/140b240f0.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/1413ef620.h"
#include "unsorted/141553620.h"
#include "unsorted/141558d80.h"
#include "unsorted/141cffef0.h"
#include "unsorted/1420012e0.h"
#include "unsorted/142001340.h"
#include "unsorted/142240da0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/142c25130.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142c89b30.h"
#include "unsorted/142da2470.h"
#include "unsorted/142da95c0.h"
#include "unsorted/1431a7040.h"
#include "unsorted/1431bd370.h"
#include "unsorted/144312200.h"
#include "unsorted/144312510.h"
#include "unsorted/144313760.h"
#include "unsorted/14431b3b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144de6230.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14523f890.h"
#include "unsorted/1452cb110.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14549f490.h"
#include "unsorted/1454d6430.h"
#include "unsorted/1455c96d0.h"
#include "unsorted/1456d4990.h"

uint64_t class_1465d35d0::vf1(void *a2)
{
    struct s_14431b3e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c5990 *)((struct class_1465c5990 *)v8))->ctor(this, a2);
            return (uint64_t)v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1465d35d0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xadc588e2);
}

void *class_1465d35d0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xadc588e2;
    return a2;
}

struct class_1465c5990 *class_1465c5990::ctor(struct class_1465d35d0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c5990_vtbl *)((void *)&g_1465c5990));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    this->f0x3c_32 = 0xbf800000;
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)));
    return this;
}

int8_t class_1465c5990__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3096aeff) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5990__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3096aeff;
    return a2;
}

struct class_1465c5990 *class_1465c5990::vf3(uint32_t a2)
{
    struct s_14431b550_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c5990::vf6()
{
    struct s_1413f1060_0 *v1, *v2;
    struct s_14431b620_33 *v3;
    struct s_14431b620_34 *v4;
    uint32_t v5, v7, v8, v13;
    struct s_14431b620_35 *v6;
    void *v9, *v10, *v14;
    struct s_14431b620_32 *v11;
    struct s_14431b620_36 *v12;
    uint64_t v15;
    struct s_14431b620_37 *v16;

    v1 = (struct s_1413f1060_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1413f1060(v1, 0, 0, 0);
        if (this->f0x30_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1413f1060_0 *)this->f0x30_64;
            if (v2 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 48);
            }
            this->f0x30_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    if (this->f0x38_8 != 1) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
    }
    v3 = (struct s_14431b620_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v3 == NULL) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
    }
    v4 = (struct s_14431b620_34 *)sub_14520f7a0(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
    }
    v5 = v4->f0x3fc_32;
    if (v5 == 0x1ffff) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
    }
    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
    if (((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v10)) + 156)))) != (uint64_t)v3) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
    }
    sub_144312510(((struct s_1400016d0_33 *)(v10)), v3);
    v11 = (struct s_14431b620_32 *)this->f0x10_64;
    if (v11 == NULL) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
    }
    v12 = (struct s_14431b620_36 *)v11->f0x20_64;
    do {
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b17;
        v14 = (void *)v12->f0x10_64;
        v15 = 0;
        do {
            v16 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            if (v16 == NULL) goto continue_b16;
            if ((uint8_t)VCALL(v16, 0)(v16, 0x9515e90a)   != 0) {
                v16->f0x20_8 = v16->f0x20_8 | 0x40;
                sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
            }
        continue_b16:
            v15 = v15 + 8;
        } while ((uint64_t)v13 << 3 != v15);
    continue_b17:
        v12 = (struct s_14431b620_36 *)v12->f0x28_64;
    } while (v12 != NULL);
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64))); return;
}

void class_1465c5990::vf8()
{
    struct s_14431b7b0_32 *v1;

    v1 = (struct s_14431b7b0_32 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0x3096aeff)   != 0) {
            sub_14431b800(((struct class_1465c5990 *)(v1)));
        }
    }
    return;
}

void class_1465c5990::vf12()
{
    sub_14431b800(this); return;
}

void sub_14431b800(struct s_14431b800_0 *a1)
{
    struct s_14431b9a0_0 *v1;
    void *v2;
    struct s_14431b800_32 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8;
    uint128_t v6;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[32];

    v1 = (struct s_14431b9a0_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_b8 = 0;
    if ((uint8_t)sub_14431b9a0(v1, ((struct s_14431b9a0_1 *)(local_b8))) == 0) {
        v2 = *(ptr_u *)&local_b8[8];
    } else {
        v3 = (struct s_14431b800_32 *)sub_14523f890(((void *)(a1->f0x10_64)));
        v4 = *(uint32_u *)&local_b8[4];
        v2 = *(ptr_u *)&local_b8[8];
        if (v4 != 0) {
            v5 = 0;
            do {
                if (*(uint32_u *)(((char *)(v2)) + (v5 << 2)) == 0xa2900ae2) {
                    a1->f0x38_8 = 1;
                    *(ptr_u *)local_78 = (void *)sub_14431bab0;
                    *(uint32_u *)&local_78[8] = 0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, local_78, 16);
                    *(ptr_u *)&local_a8[24] = (void *)sub_1403b5120;
                    v6 = *(uint128_u *)local_a8;
                    v7 = *(uint64_u *)&local_a8[24];
                    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_a8[16];
                    *(uint64_u *)&local_68[24] = v7;
                    *(uint128_u *)local_68 = v6;
                    sub_140a53010(((struct s_1400199d0_0 *)(v3->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64)), 0xa2900ae2, local_68, 1);
                    *(uint64_u *)&local_a8[8] = 0;
                    *(uint64_u *)local_a8 = ((uint64_u)(sub_140bdcb00(a1, ((uint64_t)(sub_14431bad0)), 0, &local_a8[8])));
                    v8 = *(uint64_u *)local_a8;
                    *(uint64_u *)&local_88[8] = *(uint64_u *)&local_a8[8];
                    *(uint64_u *)local_88 = v8;
                    sub_140bdcb10(((void *)(a1->f0x10_64)), local_88);
                }
                v5 = v5 + 1;
            } while (v4 != v5);
            *(uint32_u *)&local_b8[4] = 0;
            sub_144d9c130(((uint64_t)(v2)));
            return;
        }
    }
    *(uint32_u *)&local_b8[4] = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

int8_t sub_14431b9a0(struct s_14431b9a0_0 *a1, struct s_14431b9a0_1 *a2)
{
    uint64_t v1, v5, v9;
    struct s_14431b9a0_32 *v2, *v3, *v6;
    uint32_t v4, v7, v8;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (*(uint8_t *)&g_149aa29c1 != 1) {
        return a2->f0x4_32 != 0;
    }
    v2 = (struct s_14431b9a0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v2 == NULL) {
        return a2->f0x4_32 != 0;
    }
    v3 = ((struct s_142c3e400_36 *)(*(ptr_u *)sub_142da4c20(v2, 1)));
    if (v3 == NULL || v3->f0x10_32 != 3) {
        return a2->f0x4_32 != 0;
    }
    if ((uint8_t)sub_142dae140(v2, 1) == 0) {
        return a2->f0x4_32 != 0;
    }
    v4 = a2->f0x4_32;
    if (v4 != a2->f0x0_32) {
        v5 = v4;
        v6 = (struct s_14431b9a0_32 *)a2->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (struct s_14431b9a0_32 *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a2->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v8 << 2);
        }
        v9 = a2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a2->f0x8_64 = (uint64_t)v6;
        a2->f0x0_32 = v7;
        v5 = a2->f0x4_32;
    }
    a2->f0x4_32 = v5 + 1;
    if (v6 != NULL) {
        *(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v5 << 2)) = 0xa2900ae2;
    }
    return a2->f0x4_32 != 0;
}

void sub_14431bab0(struct s_14431bd20_0 *a1)
{
    sub_14431bd20(a1);
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64))); return;
}

int32_t sub_14431bad0(struct s_14431bad0_0 *a1)
{
    struct s_14431bdf0_0 *v1;
    struct s_144313760_0 *v2;
    struct s_14431bad0_32 *v3, *v5;
    float v4, v15, v23, v25, v27;
    struct s_14431bad0_33 *v6;
    struct s_14431bad0_34 *v7;
    struct s_14431bad0_35 *v8;
    int32_t v9, v10;
    uint8_t v11, v12, v17, v19;
    uint64_t v13, v14, v16, v18;
    int64_t v20, v21;
    uint128_t v22, v24, v26;
    uint8_t local_98[44];

    v1 = (struct s_14431bdf0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        return sub_14431bdf0(v1);
    }
    v2 = (struct s_144313760_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v3 = (struct s_14431bad0_32 *)sub_144313760(v2);
    if (v3 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x3c_f32;
    if (!(0.0f > v4)) {
        v5 = v3;
    } else {
        v6 = (struct s_14431bad0_33 *)v3->f0x8_64;
        if (v6 == NULL) {
            v5 = v3;
        } else {
            v7 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
            v5 = (struct s_14431bad0_32 *)sub_1400ff260(((struct s_1400ff260_0 *)(v7->f0x140_64)), v7->f0x148_16, 0xce2ce874);
            if (v5 != NULL) {
                v5 = (struct s_14431bad0_32 *)VCALL(v5, 8)(v5, v2);
                if (v5 == NULL) {
                    v4 = a1->f0x3c_f32;
                } else {
                    *(uint64_u *)local_98 = v6->f0x40_64;
                    *(uint64_u *)&local_98[8] = 0xffffffff;
                    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[32] = 0x3f80000000000000;
                    *(uint32_u *)&local_98[40] = 0x550a14cf;
                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_98)));
                    v8 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
                    v9 = *(uint32_u *)&local_98[8];
                    v10 = v8->f0x1c_32 & 0x7fffffff;
                    v11 = v9 >= *(int32_u *)&local_98[16];
                    v12 = v9 < v10;
                    if ((v11 & v12) == 0) {
                        v13 = (__clobbered_rdx & 0xffffffffffffff00) | v11;
                        v14 = (__clobbered_r9 & 0xffffffffffffff00) | v12;
                        v15 = 1.0f;
                    } else {
                        v16 = v8->f0x20_64;
                        v17 = v16 == 1;
                        v14 = (__clobbered_r9 & 0xffffffffffffff00) | v17;
                        v18 = (uint64_t)&v8->f0x20_64 + v16;
                        v19 = (v18 == 0) | v17;
                        if (v19 == 0) {
                            v20 = (int32_t)(v9 + *(uint32_u *)&local_98[12]);
                            v21 = v20 / (uint32_t)v10;
                            if ((int32_t)v21 != v21) __trap("de");
                            v13 = (uint32_t)(v20 % (uint32_t)v10);
                            v15 = *(float_u *)(v18 + v13 * 80 + 72);
                        } else {
                            v13 = (v16 & 0xffffffffffffff00) | v19;
                            v15 = 1.0f;
                        }
                    }
                    v22 = VCALL(v5, 4)(v5, v13, (uint32_t)v10, v14);
                    v23 = as_f32((uint32_t)VCALL(v6, 4)(v6));
                    v24 = insert128(v22, as_u32(as_f32((uint32_t)v22) / v23), 0, 32);
                    v25 = *(float_u *)&g_149aa28f8;
                    v5 = (struct s_14431bad0_32 *)VCALL(v6, 4)(v6, v24,   &v26);
                    v27 = v15 - as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v23) & v24)) + as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v26)) & as_u32(v25 / as_f32((uint32_t)v26)));
                    v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27)));
                    a1->f0x3c_f32 = v4;
                }
            }
        }
    }
    if (!(v4 >= 0.0f)) {
        v3 = v5;
    } else if (!(v3->f0x10_f32 >= v4)) {
        v3 = v5;
    } else {
        sub_14431bd20(a1);
        v3 = (struct s_14431bad0_32 *)sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64)));
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

void sub_14431bd20(struct s_14431bd20_0 *a1)
{
    struct s_14431bd20_32 *v1;
    struct s_14431c210_1 *v2;
    struct s_14431bd20_33 *v3;
    struct s_14431bd20_34 *v4;
    struct s_1454d6430_1 *v5;
    void *v6;

    if (a1->f0x30_64 != 0) {
        return;
    }
    v1 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
    v2 = (struct s_14431c210_1 *)sub_1400ff260(((struct s_1400ff260_0 *)(v1->f0x140_64)), v1->f0x148_16, 0xce2ce874);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14431bd20_33 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v3 != NULL) {
        v4 = (struct s_14431bd20_34 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1454d6430_1 *)sub_14431c210(v3, v2);
            if (v5 != NULL) {
                v6 = (void *)v4->f0x658_64;
                VCALL(v6, 8)(v6, v5, 1);
                VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600);
                sub_1454d6430(((char *)((void *)a1)) + 48, v5); return;
            }
        }
    }
    return;
}

int32_t sub_14431bdf0(struct s_14431bdf0_0 *a1)
{
    uint64_t rdi;
    struct s_14431bdf0_32 *v1;
    uint32_t v2, v7, v9, v10, v20, v30, v31, v32, v33;
    struct s_14431bdf0_33 *v3;
    struct s_14431bdf0_34 *v4;
    struct s_14431bdf0_35 *v5;
    uint64_t v6, v17, v18, v25, v26;
    struct s_14431bdf0_36 *v8;
    uint128_t v11;
    struct s_14431bdf0_37 *v12;
    int32_t v13, v14, v15, v16, v21, v22, v23, v24, v34, v35;
    void *v19, *v27;
    struct s_14431bdf0_38 *v28;
    struct s_14431bdf0_39 *v29;
    uint8_t local_c0[44];
    uint8_t local_90[8];
    uint8_t local_88[64];

    v1 = (struct s_14431bdf0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x50_64 == 0) {
        return v2;
    }
    v3 = (struct s_14431bdf0_33 *)a1->f0x10_64;
    v4 = (struct s_14431bdf0_34 *)a1->f0x4c0_64;
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return v2;
    }
    v5 = (struct s_14431bdf0_35 *)sub_14520f7a0(v3->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x3fc_32;
        if (v7 == 0x1ffff) {
            v6 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v9 * v8->f0x8_32 + v8->f0x0_64;
            }
        }
    }
    v11 = sub_1452cb6a0(a1);
    *(uint64_u *)local_c0 = v4->f0x40_64;
    *(uint64_u *)&local_c0[8] = 0xffffffff;
    *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c0[24] = 0;
    *(uint32_u *)&local_c0[32] = 0;
    *(uint32_u *)&local_c0[36] = v11;
    *(uint32_u *)&local_c0[40] = 0x39958261;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_c0)));
    v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
    v13 = *(uint32_u *)&local_c0[8];
    v14 = v12->f0x1c_32 & 0x7fffffff;
    v2 = ((uint64_t)local_c0 & 0xffffffffffffff00) | 1;
    if (((v13 >= v14) | (v13 < *(int32_u *)&local_c0[16])) != 0) {
        return v2;
    }
    if (v6 == 0) {
        v15 = v13;
        v16 = v14;
        do {
            v17 = v12->f0x20_64;
            if (v17 == 1 || v17 == 0xffffffffffffffe0 - (uint64_t)v12) {
                return v2;
            }
            v18 = (uint64_t)(uint32_t)((int32_t)(v15 + *(uint32_u *)&local_c0[12]) % v16) * 80;
            sub_14549f490(((struct s_14549f490_0 *)(local_c0)));
            v19 = ((char *)((void *)v12)) + 32 + v17 + v18;
            if (*(uint32_u *)(((char *)(v19)) + 64) == 0x39958261) {
                if ((uint8_t)sub_1420012e0(((struct s_1400525e0_35 *)(v19))) != 0) {
                    sub_1431a7040(((struct s_1400525e0_35 *)(v19)), local_88);
                    v20 = *(uint32_u *)local_88;
                    *(uint64_u *)local_88 = 0x3f800000;
                    *(uint64_u *)&local_88[8] = 0;
                    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_88[24] = 0;
                    *(uint64_u *)&local_88[32] = 0;
                    *(uint64_u *)&local_88[40] = 0x3f800000;
                    *(uint128_t *)&local_88[48] = 0;
                    v2 = ((uint64_t)local_88 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144312200(v3, local_88, v20) != -1);
                    return v2;
                }
                sub_142001340(((struct s_1400525e0_35 *)(v19)));
            }
            v21 = *(uint32_u *)&local_c0[8];
            if (v21 < *(int32_u *)&local_c0[16]) {
                return v2;
            }
            v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v22 = v12->f0x1c_32 & 0x7fffffff;
            v15 = v21;
            v16 = v22;
        } while (v15 < v16);
    } else {
        v23 = v13;
        v24 = v14;
        do {
            v25 = v12->f0x20_64;
            if (v25 == 1 || v25 == 0xffffffffffffffe0 - (uint64_t)v12) {
                return v2;
            }
            v26 = (uint64_t)(uint32_t)((int32_t)(v23 + *(uint32_u *)&local_c0[12]) % v24) * 80;
            sub_14549f490(((struct s_14549f490_0 *)(local_c0)));
            v27 = ((char *)((void *)v12)) + 32 + v25 + v26;
            if (*(uint32_u *)(((char *)(v27)) + 64) == 0x39958261) {
                if ((uint8_t)sub_1420012e0(((struct s_1400525e0_35 *)(v27))) == 0) {
                    if ((uint8_t)sub_142001340(((struct s_1400525e0_35 *)(v27))) != 0) {
                        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v30 = (uint32_t)(((uint64_t)v3 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                        v31 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                        v32 = (uint32_t)((v6 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                        v33 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000;
                        *(ptr_u *)local_88 = local_90;
                        *(ptr_u *)&local_88[8] = (void *)sub_14431c160;
                        *(uint32_u *)local_90 = v31;
                        *(uint32_u *)&local_90[4] = v33 | v32;
                        *(ptr_u *)&local_88[16] = (void *)sub_14236c450;
                        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                        if (*(uint8_t *)&g_149aa2904 != 1) {
                            return 0;
                        }
                        sub_1413f1060(a1, 0, 0, 0);
                        return 0;
                    }
                }
            }
            v34 = *(uint32_u *)&local_c0[8];
            if (v34 < *(int32_u *)&local_c0[16]) {
                return v2;
            }
            v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v35 = v12->f0x1c_32 & 0x7fffffff;
            v23 = v34;
            v24 = v35;
        } while (v23 < v24);
    }
    return v2;
}

void sub_14431c160(struct s_14431c160_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_144312510_1 *v2;
    struct s_14431c160_32 *v3;
    struct s_14431c160_33 *v7;
    void *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144312510_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (((v10 == NULL) | (v2 == NULL)) == 0) {
            sub_144312510(((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), v2); return;
        }
    }
    return;
}

void *sub_14431c210(void *a1, struct s_14431c210_1 *a2)
{
    void *v1, *v18, *v19;
    struct s_14431c210_32 *v2;
    uint32_t v3, v4, v5, v6, v9, v10, v11, v22, v23;
    struct s_14431c210_33 *v7;
    struct s_1455c96d0_0 *v8;
    struct s_14431c210_34 *v12;
    uint64_t v13, v14, v15, v17;
    bool v16;
    struct s_14431c210_35 *v20;
    struct s_14431c210_36 *v21;
    uint8_t local_4a8[447];
    uint8_t local_2a8[224];

    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->ctor();
    sub_142c89b30(a2, ((struct s_1402dca20_2 *)(local_2a8)), a1, 1.0f);
    if (*(uint32_u *)&local_2a8[212] == 0) {
        v1 = NULL;
        ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
        return v1;
    }
    v2 = ((struct s_140026270_2 *)(*(ptr_u *)&local_2a8[216]));
    v3 = v2->f0x0_32;
    v4 = v2->f0x8_32;
    if (((v4 == 0) | (v3 == 0)) != 0) {
        v1 = NULL;
        ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
        return v1;
    }
    ((struct class_1466cc990 *)((struct class_1466cc990 *)local_4a8))->ctor();
    v5 = *(uint32_u *)&g_149aa28f0;
    v6 = *(uint32_u *)&g_149aa28f4;
    *(uint32_u *)&local_4a8[112] = v3;
    *(uint32_u *)&local_4a8[116] = v4;
    *(uint32_u *)&local_4a8[220] = v5;
    *(uint32_u *)&local_4a8[252] = v6;
    if (a2->f0x48_32 != 0) {
        if (((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(((char *)((void *)a2)) + 72) != 0) {
            *(uint8_t *)&local_4a8[445] = *(uint8_t *)&local_4a8[445] | 0x80;
            *(uint32_u *)&local_4a8[400] = a2->f0x48_32;
            goto L_b24;
        }
    }
    v7 = (struct s_14431c210_33 *)VCALL(a2, 8)(a2, a1);
    if (v7 != NULL) {
        v8 = (struct s_1455c96d0_0 *)v7->f0x40_64;
        if ((int32_t)sub_1455c96d0(v8, 0x951aa8e2) <= 0) {
            if ((int32_t)sub_1455c96d0(v8, 0xe0c02e41) <= 0) {
                if ((int32_t)sub_1455c96d0(v8, 0x72c16ffb) <= 0) {
                    if ((int32_t)sub_1455c96d0(v8, 0x430a5618) <= 0) {
                        if ((int32_t)sub_1455c96d0(v8, 0x7848bcf4) <= 0) {
                            if ((int32_t)sub_1455c96d0(v8, 0xed67e3f8) <= 0) {
                                if ((int32_t)sub_1455c96d0(v8, 0x6343a938) <= 0) {
                                    if ((int32_t)sub_1455c96d0(v8, 0x7242ca60) <= 0) {
                                        if ((int32_t)sub_1455c96d0(v8, 0x8534f417) <= 0) {
                                            if ((int32_t)sub_1455c96d0(v8, 0xb194edd6) <= 0) {
                                                if ((int32_t)sub_1455c96d0(v8, 0xc2868f9) <= 0) {
                                                    if ((int32_t)sub_1455c96d0(v8, 0xa13cca5f) <= 0) {
                                                        if ((int32_t)sub_1455c96d0(v8, 0x61dda5f0) < 1) goto L_14431c2da;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint8_t *)&local_4a8[446] = *(uint8_t *)&local_4a8[446] | 1;
        goto L_b24;
    }
L_14431c2da:
    v9 = a2->f0x44_32;
    if (v9 != 0) {
        v10 = v9;
    } else {
        *(uint32_u *)&local_4a8[400] = *(uint32_u *)&g_149aa28c0;
        v10 = *(uint32_u *)&g_149aa28bc;
        goto L_b25;
    L_b24:
        v11 = a2->f0x44_32;
        if (v11 == 0) goto L_b27;
        v10 = v11;
    }
L_b25:
    if (*(uint32_u *)&local_4a8[192] != v10) {
        *(uint32_u *)&local_4a8[192] = v10;
    }
L_b27:
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_4a8[428] = *(uint8_t *)&local_4a8[428] | 1;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = v12->f0x20_64;
        v16 = v13 == v15;
        v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
        if (v13 == v15) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) break;
            v1 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v1);
            }
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v1))->ctor_5(((struct class_1466cc990 *)(local_4a8)), 0);
            v19 = ((char *)(v1)) + 197;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 8;
            *(ptr_u *)local_4a8 = (void *)&g_1466cc990;
            *(ptr_u *)&local_4a8[48] = (void *)&g_1466cc998;
            v20 = ((struct s_14431c210_35 *)(*(ptr_u *)&local_4a8[168]));
            if (v20 == NULL) {
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                return v1;
            }
            v21 = (struct s_14431c210_36 *)v20->f0x18_64;
            v22 = v20->f0x10_32;
            v20->f0x10_32 = v22 - 1;
            if (v22 == 1) {
                VCALL(v20, 0)(v20, 1);
            }
            if (v21 == NULL) {
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                return v1;
            }
            v23 = v21->f0x10_32;
            v21->f0x10_32 = v23 - 1;
            if (v23 != 1) {
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                return v1;
            }
            VCALL(v21, 0)(v21, 1);
            ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
            return v1;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}

void class_1465c5990::ctor_2()
{
    void *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1465c5990_vtbl *)((void *)&g_1465c5990));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v1)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(v1)));
    v2 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
