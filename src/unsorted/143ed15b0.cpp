#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed15b0.h"
#include "unsorted/140003340.h"
#include "unsorted/140008d70.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040120.h"
#include "unsorted/140068c00.h"
#include "unsorted/140080c20.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140129050.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1403c9270.h"
#include "unsorted/14043b580.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1407e00f0.h"
#include "unsorted/140808f30.h"
#include "unsorted/140b44990.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1410e7090.h"
#include "unsorted/1413956b0.h"
#include "unsorted/142434c60.h"
#include "unsorted/144089bd0.h"
#include "unsorted/1440a4180.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e65220.h"
#include "unsorted/144e774f0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f212e0.h"
#include "unsorted/144f9fc30.h"
#include "unsorted/1453de3f0.h"
#include "unsorted/14549f490.h"

struct class_14655f2f0 *class_14655f2f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14655f2f0::vf2()
{
    sub_143ed26a0(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)));
    class_14655f210__vf2(); return;
}

void class_14655f2f0::vf3()
{
    struct class_14655f2f0 *v1;

    v1 = (struct class_14655f2f0 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_14655f210 *)((struct class_14655f210 *)v1))->ctor_2(((struct class_14655f210 *)(this)));
        v1->vt = ((struct class_14655f2f0_vtbl *)((void *)&g_14655f2f0));
        sub_143ed2230(((struct s_140b44990_0 *)(((char *)((void *)v1)) + 104)), ((struct s_143ed2230_1 *)(((char *)((void *)this)) + 104)));
        v1->f0x80_16 = this->f0x80_16;
        v1->f0x82_8 = this->f0x82_8;
    }
    return;
}

void class_14655f2f0::vf5()
{
    uint16_t v1;
    struct s_143ed1670_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = this->f0x70_16;
    if (v1 != 0) {
        v2 = (struct s_143ed1670_32 *)this->f0x68_64;
        if ((uint8_t)sub_143ed1e70(((void *)(v2->f0x0_64)), v2->f0x8_16) != 0) {
            v3 = 0;
            v4 = ((char *)((void *)v2)) + 32;
            for (;;) {
                if ((uint64_t)v1 - 1 == v3) break;
                if ((uint8_t)sub_143ed1e70(((void *)(*(uint64_u *)(((char *)(v4)) - 8))), *(uint16_u *)v4) == 0) break;
                v3 = v3 + 1;
                v4 = ((char *)(v4)) + 24;
            }
        }
    }
    return;
}

int32_t class_14655f2f0::vf8(uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint16_t v1, v6;
    uint64_t v2, v4, v8;
    void *v3, *v5, *v7;
    struct s_143ed16e0_32 *v9;

    v1 = this->f0x70_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x68_64;
        v4 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v5 = ((char *)(v3)) + v4 * 24;
            v6 = *(uint16_u *)(((char *)(v5)) + 8);
            if (v6 == 0) goto continue_143ed1751;
            v7 = *(ptr_u *)v5;
            v8 = 0;
            do {
                v9 = ((struct s_14080a080_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v9 != NULL) {
                    if (sub_1447ac400(((void *)(v9->f0x60_64)), v9->f0x68_16, a2, a3) != 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v8 = v8 + 56;
            } while ((uint64_t)v6 * 56 != v8);
        continue_143ed1751:
            v4 = v4 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
        } while (v4 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_14655f2f0::vf9(uint32_t a2, uint32_t a3)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6;
    uint64_t v3, v7;
    struct s_143ed1780_32 *v8;

    v1 = this->f0x70_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x68_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3 * 24;
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) goto continue_b7;
        v6 = *(ptr_u *)v4;
        v7 = 0;
        do {
            v8 = ((struct s_14080a080_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 != NULL) {
                if ((uint8_t)sub_1447ac3d0(((void *)(v8->f0x60_64)), v8->f0x68_16, a2, a3) != 6) {
                    return;
                }
            }
            v7 = v7 + 56;
        } while ((uint64_t)v5 * 56 != v7);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}

int32_t class_14655f2f0::vf10(fn_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t r14;
    uint16_t v1, v5, v10;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v11, v12, v13;

    v1 = this->f0x70_16;
    if (v1 == 0) {
        v2 = (r14 & 0xffffffffffffff00) | 1;
    } else if (a4 == 0) {
        v3 = 0;
        v2 = 0;
        do {
            v4 = v3 * 24;
            v5 = *(uint16_u *)(this->f0x68_64 + v4 + 8);
            if (v5 == 0) goto continue_b13;
            v6 = 0;
            do {
                v7 = *(uint64_u *)(this->f0x68_64 + v4) + v6;
                if ((uint8_t)a2(*(uint64_u *)v7, *(uint32_u *)(v7 + 40), *(uint32_u *)(v7 + 44), *(uint32_u *)(v7 + 48), a3)   == 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v6 = v6 + 56;
            } while ((uint64_t)v5 * 56 != v6);
        continue_b13:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 >= v1);
        } while (v3 != v1);
    } else {
        v8 = 0;
        v2 = 0;
        do {
            v9 = v8 * 24;
            v10 = *(uint16_u *)(this->f0x68_64 + v9 + 8);
            if (v10 == 0) goto continue_b7;
            v11 = 0;
            do {
                v12 = *(uint64_u *)(this->f0x68_64 + v9) + v11;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    if ((uint8_t)a2(v13, *(uint32_u *)(v12 + 40), *(uint32_u *)(v12 + 44), *(uint32_u *)(v12 + 48), a3)   == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v11 = v11 + 56;
            } while ((uint64_t)v10 * 56 != v11);
        continue_b7:
            v8 = v8 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v8 >= v1);
        } while (v8 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_14655f2f0__vf11(void)
{
    return;
}

void class_14655f2f0::vf12()
{
    sub_143ed1a80(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)), ((struct s_143ed1af0_1 *)(this->f0x18_64))); return;
}

void class_14655f2f0::vf13()
{
    uint64_t v1, v4, v9;
    uint16_t v2, v7;
    void *v3, *v6;
    uint32_t v5;
    struct s_143ed19d0_0 *v8;
    uint32_t local_3c;

    v1 = sub_140eac820(((struct class_14655f210 *)(this)));
    v2 = this->f0x70_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x68_64;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((char *)(v3)) + v4 * 24;
        v7 = *(uint16_u *)(((char *)(v6)) + 8);
        if (v7 == 0) goto continue_b5;
        v8 = ((struct s_143ed19d0_0 *)(*(ptr_u *)v6));
        v9 = v7;
        do {
            local_3c = (uint32_t)sub_143ed19d0(v8);
            v5 = (uint32_t)sub_1407e0400(v5, ((struct s_1453de3f0_1 *)(&local_3c)), 4);
            v8 = ((struct s_143ed19d0_0 *)(((char *)((void *)v8)) + 56));
            v9 = v9 - 1;
        } while (v9 != 0);
    continue_b5:
        v4 = v4 + 1;
    } while (v4 != v2);
    return;
}

int32_t sub_143ed19d0(struct s_143ed19d0_0 *a1)
{
    struct s_143ed19d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_143ed19d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_14 = v1->f0x2c_32;
        v2 = (uint32_t)sub_1407e0400(0, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    v3 = sub_1407e0400(v2, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 40)), 4);
    v4 = sub_1407e0400((uint32_t)v3, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 44)), 4);
    v5 = sub_1407e0400((uint32_t)v4, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 48)), 4);
    local_18 = (uint32_t)sub_143ed1a60(((struct s_1453de3f0_1 *)(a1->f0x10_64)), a1->f0x18_16);
    return sub_1407e0400((uint32_t)v5, ((struct s_1453de3f0_1 *)(&local_18)), 4);
}

int32_t sub_143ed1a60(struct s_1453de3f0_1 *a1, uint16_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_1407e0400(0, a1, (uint32_t)a2 << 4);
}

void sub_143ed1a80(struct s_143ed1a80_0 *a1, struct s_143ed1af0_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 * 24;
        v4 = *(uint16_u *)(a1->f0x0_64 + v3 + 8);
        if (v4 == 0) goto continue_b5;
        v5 = 0;
        do {
            sub_143ed1af0(((struct s_14001b020_1 *)(*(uint64_u *)(a1->f0x0_64 + v3) + v5)), a2);
            v5 = v5 + 56;
        } while ((uint64_t)v4 * 56 != v5);
    continue_b5:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_143ed1af0(struct s_143ed1af0_0 *a1, struct s_143ed1af0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v7;
    struct s_143ed1af0_32 *v4;
    int32_t v5;
    struct s_143ed1af0_33 *v6;
    struct s_143ed1af0_34 *v8;

    if (a2 == NULL) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v2 = a2->f0x88_32;
    if (v2 == 0) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v3 = a1->f0x8_32;
    v4 = ((struct s_143ed1af0_32 *)(*(ptr_u *)(a2->f0x80_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    while (v4->f0x0_32 != v3) {
        v4 = (struct s_143ed1af0_32 *)v4->f0x8_64;
        if (v4 == NULL) {
            v1 = 0;
            a1->f0x0_64 = v1;
            return;
        }
    }
    v5 = v4->f0x4_32;
    if (v5 < 0) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v6 = ((struct s_140080c20_0 *)(*(ptr_u *)(a2->f0x70_64 + ((int64_t)v5 << 4))));
    if (v6 == NULL) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v7 = v6->f0x50_32;
    if (v7 == 0) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v8 = ((struct s_143ed1af0_34 *)(*(ptr_u *)(v6->f0x48_64 + ((uint64_t)(v3 % v7) << 3))));
    if (v8 == NULL) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    while (v8->f0x0_32 != v3) {
        v8 = (struct s_143ed1af0_34 *)v8->f0x10_64;
        if (v8 == NULL) {
            v1 = 0;
            a1->f0x0_64 = v1;
            return;
        }
    }
    v1 = v8->f0x8_64;
    a1->f0x0_64 = v1;
    return;
}

void sub_143ed1b90(struct s_143ed1b90_0 *a1, uint128_t a2)
{
    uint128_t v1, v18, v22, v23, v24;
    uint32_t v2, v6, v7;
    struct s_143ed1b90_32 *v3;
    int32_t v4, v5, v8, v9, v25, v26;
    uint64_t v10, v17;
    float v11, v14, v16, v19, v20, v21;
    void *v12, *v13, *v15;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[44];

    v1 = VCALL(a1, 4)(a1);
    v2 = *(uint32_u *)&g_1498fb044;
    *(uint64_u *)local_e8 = a1->f0x40_64;
    *(uint64_u *)&local_e8[8] = 0xffffffff;
    *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_e8[40] = v2;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_e8)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
    v4 = *(uint32_u *)&local_e8[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (((v4 >= v5) | (v4 < *(int32_u *)&local_e8[16])) != 0) {
        return;
    }
    v6 = *(uint32_u *)&g_1498fb048;
    v7 = *(uint32_u *)&g_1498fb04c;
    v8 = v4;
    v9 = v5;
    do {
        v10 = v3->f0x20_64;
        if (v10 == 1 || v10 == 0xffffffffffffffe0 - (uint64_t)v3) break;
        v11 = as_f32((uint32_t)a2) * (1.0f / as_f32((uint32_t)v1));
        v12 = ((char *)((void *)v3)) + 32 + v10 + (uint64_t)(uint32_t)((int32_t)(v8 + *(uint32_u *)&local_e8[12]) % v9) * 80;
        v13 = ((char *)(v12)) + 72;
        v14 = *(float_u *)v13;
        v15 = ((char *)(v12)) + 76;
        v16 = *(float_u *)v15;
        if (!(v16 > v14)) {
            if (!(v14 > v16)) {
                if (v14 != v11) goto L_b20;
                goto L_143ed1d13;
            }
            if (v16 >= v11) goto L_143ed1d13;
        } else if (!(v16 >= v11)) goto L_b20;
        if (!(v11 >= v14)) goto L_b20;
    L_143ed1d13:
        sub_144debac0(&local_f0, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v12)), v6))));
        v17 = sub_144f21480(((struct s_140003a10_33 *)(local_f0)), 0);
        sub_144debac0(&local_f8, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v12)), v7))));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_f8,   &v18);
        v19 = *(float_u *)v13;
        v20 = *(float_u *)v15;
        v21 = f32_fma(as_f32((uint32_t)v18), v20 - v19, v19);
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < v19), (uint128_t)as_u32(v21 + as_f32((uint32_t)v18)), (uint128_t)as_u32(v21));
        v23 = insert128(v22, as_u32(as_f32((uint32_t)v22) - f32_round_floor(as_f32((uint32_t)v22))), 0, 32);
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), v23, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v22)), 0, 32), v23, v22));
        if ((uint8_t)v17 == 0) {
            if (v20 >= v19) {
                v24 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v11 < as_f32((uint32_t)v24)), 0, 32), (uint128_t)as_u32(v19), (uint128_t)as_u32(v20));
            } else if (as_f32((uint32_t)v24) >= v19) {
                v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 <= v11), v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v11 <= v20), 0, 32), (uint128_t)as_u32(v19), (uint128_t)as_u32(v20)), (uint128_t)as_u32(v20));
            } else {
                v24 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v11 <= v20), 0, 32), v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) <= v11), 0, 32), (uint128_t)as_u32(v20), (uint128_t)as_u32(v19)), (uint128_t)as_u32(v19));
            }
        }
        a2 = insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v1)), 0, 32);
    L_b20:
        sub_14549f490(((struct s_14549f490_0 *)(local_e8)));
        v25 = *(uint32_u *)&local_e8[8];
        if (v25 < *(int32_u *)&local_e8[16]) break;
        v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
        v26 = v3->f0x1c_32 & 0x7fffffff;
        v8 = v25;
        v9 = v26;
    } while (v8 < v9);
    return;
}

int8_t sub_143ed1e70(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return 1;
    }
    if (*(uint64_u *)a1 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = 0;
    v3 = ((char *)(a1)) + 56;
    for (;;) {
        if (v1 - 1 == v2) {
            v2 = v1;
            break;
        }
        v2 = v2 + 1;
        if (*(uint64_u *)v3 == 0) break;
        v3 = ((char *)(v3)) + 56;
    }
    return v2 >= v1;
}

struct class_14655f210 *class_14655f210::ctor_2(struct class_14655f210 *a2)
{
    uint64_t v1, v2, v5, v6, v9, v10, v13, v14, v18, v19, v22, v23, v26, v27;
    void *v3, *v8, *v12, *v15, *v16, *v21, *v25, *v28, *v29;
    struct class_1465a3000 *v4;
    int32_t v7, v11, v20, v24;
    struct class_1465a28b0 *v17;
    struct s_143ed1eb0_32 *v30;
    uint64_t local_58;

    v1 = __undef64();
    v2 = __undef64();
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    v3 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_14655f210_vtbl *)((void *)&g_14655f210));
    this->f0x20_32 = a2->f0x20_32;
    if ((int8_t)a2->f0x37_8 < 0) {
        *(uint128_u *)v3 = *(uint128_u *)&a2->f0x28_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v3)), ((void *)(a2->f0x28_64)), a2->f0x30_16);
    }
    this->f0x3c_8 = a2->f0x3c_8;
    sub_144f9fc30(((char *)((void *)this)) + 64);
    sub_144e774f0(((char *)((void *)this)) + 72);
    this->f0x58_64 = a2->f0x58_64;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v4 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    } else {
        v5 = *(uint64_u *)&g_149e4ff20;
        v6 = (v5 + 7) & 0xfffffffffffffff8;
        if (v6 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v4 = (struct class_1465a3000 *)(v6 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v7 = *(uint32_u *)&g_149e4ff10;
        v8 = *(ptr_u *)&g_149e4ff08;
        v9 = v6 - v5 + 48;
        if ((uint32_t)v7 != *(uint32_u *)&g_149e4ff14) {
            v10 = (uint32_t)v7;
        } else {
            v11 = v7 + 16;
            if (v7 == -16) {
                v12 = NULL;
                v13 = 0;
            } else {
                v12 = (void *)sub_144d9c140(8, ((int64_t)v11 << 3) + ((int64_t)v11 << 4));
                v13 = v11;
            }
            local_58 = (uint64_t)v8;
            v14 = ((int64_t)v7 << 3) + ((int64_t)v7 << 4);
            memcpy(v12, v8, v14);
            do {
                v15 = ((char *)(v12)) + v14;
                if (v15 != NULL) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v14 = v14 + 24;
            } while ((v13 << 3) + (v13 << 4) != v14);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)&g_149e4ff14 = v11;
            *(ptr_u *)&g_149e4ff08 = v12;
            v10 = *(uint32_u *)&g_149e4ff10;
            v8 = v12;
        }
        *(uint32_u *)&g_149e4ff10 = v10 + 1;
        v16 = ((char *)(v8)) + (uint64_t)(uint32_t)v10 * 24;
        *(ptr_u *)v16 = v4;
        *(uint64_u *)(((char *)(v16)) + 8) = v9;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v2;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v2 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v9;
    }
    ((struct class_1465a3000 *)(v4))->ctor_2();
    this->f0x40_64 = (uint64_t)v4;
    sub_1410e7090(v4, ((struct class_1465a3000 *)(a2->f0x40_64)));
    *(ptr_u *)(this->f0x40_64 + 16) = this;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v17 = (struct class_1465a28b0 *)sub_144d9c140(8, 40);
    } else {
        v18 = *(uint64_u *)&g_149e4ff20;
        v19 = (v18 + 7) & 0xfffffffffffffff8;
        if (v19 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v17 = (struct class_1465a28b0 *)(v19 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v20 = *(uint32_u *)&g_149e4ff10;
        v21 = *(ptr_u *)&g_149e4ff08;
        v22 = v19 - v18 + 40;
        if ((uint32_t)v20 != *(uint32_u *)&g_149e4ff14) {
            v23 = (uint32_t)v20;
        } else {
            v24 = v20 + 16;
            if (v20 == -16) {
                v25 = NULL;
                v26 = 0;
            } else {
                v25 = (void *)sub_144d9c140(8, ((int64_t)v24 << 3) + ((int64_t)v24 << 4));
                v26 = v24;
            }
            local_58 = (uint64_t)v21;
            v27 = ((int64_t)v20 << 3) + ((int64_t)v20 << 4);
            memcpy(v25, v21, v27);
            do {
                v28 = ((char *)(v25)) + v27;
                if (v28 != NULL) {
                    *(uint128_u *)v28 = 0;
                    *(uint8_t *)(((char *)(v28)) + 16) = 0;
                }
                v27 = v27 + 24;
            } while ((v26 << 3) + (v26 << 4) != v27);
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            *(uint32_u *)&g_149e4ff14 = v24;
            *(ptr_u *)&g_149e4ff08 = v25;
            v23 = *(uint32_u *)&g_149e4ff10;
            v21 = v25;
        }
        *(uint32_u *)&g_149e4ff10 = v23 + 1;
        v29 = ((char *)(v21)) + (uint64_t)(uint32_t)v23 * 24;
        *(ptr_u *)v29 = v17;
        *(uint64_u *)(((char *)(v29)) + 8) = v22;
        *(uint8_t *)(((char *)(v29)) + 16) = 1;
        *(uint32_u *)(((char *)(v29)) + 17) = v1;
        *(uint32_u *)(((char *)(v29)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v22;
    }
    ((struct class_1465a28b0 *)(v17))->ctor();
    this->f0x48_64 = (uint64_t)v17;
    sub_1440a5590(v17, ((struct class_1465a28b0 *)(a2->f0x48_64)));
    *(ptr_u *)(this->f0x48_64 + 16) = this;
    this->f0x10_32 = 1;
    v30 = (struct s_143ed1eb0_32 *)a2->f0x18_64;
    if (v30 == NULL) {
        this->f0x18_64 = 0;
    } else {
        this->f0x18_64 = (uint64_t)v30;
        v30->f0x10_32 = v30->f0x10_32 + 1;
    }
    this->f0x38_32 = (uint32_t)this->vt->vf13(this);
    return this;
}

struct s_143ed2230_0 *sub_143ed2230(struct s_143ed2230_0 *a1, struct s_143ed2230_1 *a2)
{
    uint16_t v1, v6;
    uint64_t v2, v4, v8;
    struct s_143ed22e0_0 *v3;
    void *v5;
    struct s_143ed22e0_1 *v7;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        a1->f0x10_32 = a2->f0x10_32;
        return a1;
    }
    a1->f0x8_16 = v1;
    a1->f0xa_16 = v1;
    v2 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v3 = (struct s_143ed22e0_0 *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)((void *)v3)) + v4;
        if (v5 != NULL) {
            sub_140b44990(((struct s_140b44990_0 *)(v5)));
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    a1->f0x0_64 = (uint64_t)v3;
    v6 = a1->f0x8_16;
    if (v6 != 0) {
        v7 = (struct s_143ed22e0_1 *)a2->f0x0_64;
        v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
        do {
            sub_143ed22e0(v3, v7);
            v3 = ((struct s_143ed22e0_0 *)(((char *)((void *)v3)) + 24));
            v7 = ((struct s_143ed22e0_1 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 24;
        } while (v8 != 0);
    }
    a1->f0x10_32 = a2->f0x10_32;
    return a1;
}

struct s_143ed22e0_0 *sub_143ed22e0(struct s_143ed22e0_0 *a1, struct s_143ed22e0_1 *a2)
{
    uint16_t v1, v2, v4, v7;
    struct s_143ed24b0_0 *v3;
    uint64_t v5, v6, v8, v9, v12;
    void *v10;
    struct s_143ed24b0_1 *v11;

    sub_143ed23e0(a1);
    if ((void *)a1 == a2) {
        a1->f0x10_32 = a2->f0x10_32;
        return a1;
    }
    v1 = a1->f0x8_16;
    if (v1 == a2->f0x8_16) {
        v2 = v1;
        v3 = (struct s_143ed24b0_0 *)a1->f0x0_64;
    } else {
        v4 = a1->f0xa_16;
        if (v4 != 0) {
            v5 = a1->f0x0_64;
            v6 = 0;
            do {
                sub_143ed2440(((struct s_143ed2440_0 *)(v5 + v6)));
                v6 = v6 + 56;
            } while ((uint64_t)v4 * 56 != v6);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v7 = a2->f0x8_16;
        if (a1->f0x8_16 != v7) {
            a1->f0x8_16 = v7;
            a1->f0xa_16 = v7;
            if (v7 == 0) {
                a1->f0x0_64 = 0;
                a1->f0x10_32 = a2->f0x10_32;
                return a1;
            }
            v8 = (uint64_t)v7 * 56;
            v3 = (struct s_143ed24b0_0 *)sub_144d9c140(8, v8);
            v9 = 0;
            do {
                v10 = ((char *)((void *)v3)) + v9;
                if (v10 != NULL) {
                    sub_143ed2470(((struct s_14043b580_32 *)(v10)));
                }
                v9 = v9 + 56;
            } while (v8 != v9);
            a1->f0x0_64 = (uint64_t)v3;
            v2 = a1->f0x8_16;
        } else {
            v2 = v7;
            v3 = (struct s_143ed24b0_0 *)a1->f0x0_64;
        }
    }
    if (v2 != 0) {
        v11 = (struct s_143ed24b0_1 *)a2->f0x0_64;
        v12 = (uint64_t)v2 * 56;
        do {
            sub_143ed24b0(v3, v11);
            v3 = ((struct s_143ed2440_0 *)(((char *)((void *)v3)) + 56));
            v11 = ((struct s_143ed24b0_1 *)(((char *)((void *)v11)) + 56));
            v12 = v12 - 56;
        } while (v12 != 0);
    }
    a1->f0x10_32 = a2->f0x10_32;
    return a1;
}

void sub_143ed23e0(struct s_143ed23e0_0 *a1)
{
    uint16_t v1;
    struct s_143ed2440_0 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (struct s_143ed2440_0 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 56;
        do {
            sub_143ed2440(v3);
            v3 = ((struct s_143ed2440_0 *)(((char *)((void *)v3)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_143ed2440(struct s_143ed2440_0 *a1)
{
    uint64_t v1;

    sub_143ed25a0(a1);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct s_143ed2470_0 *sub_143ed2470(struct s_143ed2470_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0x3f800000;
    return a1;
}

struct s_143ed24b0_0 *sub_143ed24b0(struct s_143ed24b0_0 *a1, struct s_143ed24b0_1 *a2)
{
    struct s_143ed24b0_32 *v1;
    struct s_143ed24b0_33 *v2;
    uint16_t v3, v4, v5, v6;
    uint64_t v7, v8, v10;
    void *v9;

    sub_143ed25a0(a1);
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_32 = a2->f0x30_32;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    v1 = (struct s_143ed24b0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v2 = (struct s_143ed24b0_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
        }
    }
    if ((void *)a1 == a2) {
        a1->f0x20_64 = a2->f0x20_64;
        return a1;
    }
    v3 = a1->f0x18_16;
    v4 = a2->f0x18_16;
    if (v3 == v4 || a1->f0x1a_16 == 0) {
        v5 = v3;
        v6 = v4;
    } else {
        v7 = a1->f0x10_64;
        if (v7 == 0) {
            v5 = v3;
            v6 = v4;
        } else {
            sub_144d9c130(v7);
            v5 = a1->f0x18_16;
            v6 = a2->f0x18_16;
        }
    }
    if (v5 != v6) {
        a1->f0x18_16 = v6;
        a1->f0x1a_16 = v6;
        if (v6 == 0) {
            a1->f0x10_64 = 0;
            a1->f0x20_64 = a2->f0x20_64;
            return a1;
        }
        v8 = sub_144d9c140(4, (uint32_t)v6 << 4);
        a1->f0x10_64 = v8;
        v6 = a1->f0x18_16;
    } else {
        v8 = a1->f0x10_64;
    }
    if (v6 != 0) {
        v9 = (void *)a2->f0x10_64;
        v10 = 0;
        do {
            *(uint128_u *)(v8 + v10) = *(uint128_u *)(((char *)(v9)) + v10);
            v10 = v10 + 16;
        } while ((uint32_t)v6 << 4 != v10);
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}

void sub_143ed25a0(struct s_143ed25a0_0 *a1)
{
    struct s_143ed25a0_32 *v1;
    struct s_143ed25a0_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_143ed25a0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)a1)) + 16))); return;
    }
    v2 = (struct s_143ed25a0_33 *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    v1->f0x10_32 = v3 - 1;
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = v2->f0x10_32;
        v2->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)a1)) + 16))); return;
}

void class_14655f210__vf2(void)
{
    __trap("bp");
}

int32_t sub_143ed26a0(struct s_143ed26a0_0 *a1)
{
    uint16_t v1;
    struct s_143ed2700_0 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (struct s_143ed2700_0 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            sub_143ed2700(v3);
            v3 = ((struct s_143ed22e0_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    return 0;
}

void sub_143ed2700(struct s_143ed2700_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    sub_143ed23e0(a1);
    v1 = a1->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = 0;
    do {
        sub_143ed2440(((struct s_143ed2440_0 *)(v2 + v3)));
        v3 = v3 + 56;
    } while ((uint64_t)v1 * 56 != v3);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void class_14655f2f0::dtor()
{
    this->vt = ((struct class_14655f2f0_vtbl *)((void *)&g_14655f2f0));
    this->vf2();
    sub_143ed2780(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)));
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor_3(); return;
}

void sub_143ed2780(struct s_143ed2780_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    sub_143ed26a0(a1);
    v1 = a1->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = 0;
    do {
        sub_143ed2700(((struct s_143ed22e0_0 *)(v2 + v3)));
        v3 = v3 + 24;
    } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void class_14655f210::ctor_3()
{
    this->vt = ((struct class_14655f210_vtbl *)((void *)&g_14655f210));
    __trap("bp");
}

struct class_14655f2f0 *class_14655f2f0::ctor_2()
{
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor_4(2);
    this->vt = ((struct class_14655f2f0_vtbl *)((void *)&g_14655f2f0));
    sub_140b44990(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)));
    return this;
}

struct class_14655f210 *class_14655f210::ctor_4(uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v8, v9, v12, v13, v17, v18, v21, v22, v25, v26;
    struct class_1465a28b0 *v3;
    int32_t v6, v10, v19, v23;
    void *v7, *v11, *v14, *v15, *v20, *v24, *v27, *v28;
    struct class_1465a3000 *v16;
    uint32_t local_5c;
    uint64_t local_48;

    v1 = __undef64();
    v2 = __undef64();
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14655f210_vtbl *)((void *)&g_14655f210));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    this->f0x38_32 = 0;
    this->f0x3c_8 = 0;
    sub_144f9fc30(((char *)((void *)this)) + 64);
    sub_144e774f0(((char *)((void *)this)) + 72);
    this->f0x58_64 = 0;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v3 = (struct class_1465a28b0 *)sub_144d9c140(8, 40);
    } else {
        v4 = *(uint64_u *)&g_149e4ff20;
        v5 = (v4 + 7) & 0xfffffffffffffff8;
        if (v5 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v3 = (struct class_1465a28b0 *)(v5 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 - v4 + 40;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            local_5c = a2;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            local_48 = (uint64_t)v7;
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            do {
                v14 = ((char *)(v11)) + v13;
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    *(uint8_t *)(((char *)(v14)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while ((v12 << 3) + (v12 << 4) != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v15 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v15 = v3;
        *(uint64_u *)(((char *)(v15)) + 8) = v8;
        *(uint8_t *)(((char *)(v15)) + 16) = 1;
        *(uint32_u *)(((char *)(v15)) + 17) = v2;
        *(uint32_u *)(((char *)(v15)) + 20) = (uint32_t)(v2 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v3 != NULL) {
        ((struct class_1465a28b0 *)(v3))->ctor();
    }
    this->f0x48_64 = (uint64_t)v3;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v16 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    } else {
        v17 = *(uint64_u *)&g_149e4ff20;
        v18 = (v17 + 7) & 0xfffffffffffffff8;
        if (v18 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v16 = (struct class_1465a3000 *)(v18 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v19 = *(uint32_u *)&g_149e4ff10;
        v20 = *(ptr_u *)&g_149e4ff08;
        v21 = v18 - v17 + 48;
        if ((uint32_t)v19 != *(uint32_u *)&g_149e4ff14) {
            v22 = (uint32_t)v19;
        } else {
            local_5c = a2;
            v23 = v19 + 16;
            if (v19 == -16) {
                v24 = NULL;
                v25 = 0;
            } else {
                v24 = (void *)sub_144d9c140(8, ((int64_t)v23 << 3) + ((int64_t)v23 << 4));
                v25 = v23;
            }
            v26 = ((int64_t)v19 << 3) + ((int64_t)v19 << 4);
            memcpy(v24, v20, v26);
            do {
                v27 = ((char *)(v24)) + v26;
                if (v27 != NULL) {
                    *(uint128_u *)v27 = 0;
                    *(uint8_t *)(((char *)(v27)) + 16) = 0;
                }
                v26 = v26 + 24;
            } while ((v25 << 3) + (v25 << 4) != v26);
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            *(uint32_u *)&g_149e4ff14 = v23;
            *(ptr_u *)&g_149e4ff08 = v24;
            v22 = *(uint32_u *)&g_149e4ff10;
            v20 = v24;
        }
        *(uint32_u *)&g_149e4ff10 = v22 + 1;
        v28 = ((char *)(v20)) + (uint64_t)(uint32_t)v22 * 24;
        *(ptr_u *)v28 = v16;
        *(uint64_u *)(((char *)(v28)) + 8) = v21;
        *(uint8_t *)(((char *)(v28)) + 16) = 1;
        *(uint32_u *)(((char *)(v28)) + 17) = v1;
        *(uint32_u *)(((char *)(v28)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v21;
    }
    if (v16 != NULL) {
        ((struct class_1465a3000 *)(v16))->ctor_2();
    }
    this->f0x40_64 = (uint64_t)v16;
    this->f0x20_32 = a2;
    return this;
}

struct class_14655f280 *class_14655f280::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14655f280::vf2()
{
    struct s_143ed2ba0_32 *v1;
    struct s_143ed2ba0_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_143ed2ba0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)this)) + 120)));
        class_14655f210__vf2(); return;
    }
    v2 = (struct s_143ed2ba0_33 *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    v1->f0x10_32 = v3 - 1;
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = v2->f0x10_32;
        v2->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    this->f0x70_32 = 0;
    this->f0x68_64 = 0;
    sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)this)) + 120)));
    class_14655f210__vf2(); return;
}

void class_14655f280::vf3()
{
    struct class_14655f280 *v1;

    v1 = (struct class_14655f280 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_14655f280 *)(v1))->ctor_2(this);
    }
    return;
}

void class_14655f280::vf5()
{
    return;
}

void class_14655f280::vf8(uint32_t a2, uint32_t a3)
{
    struct s_143ed2c60_32 *v1;

    v1 = (struct s_143ed2c60_32 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_1447ac400(((void *)(v1->f0x60_64)), v1->f0x68_16, a2, a3);
    }
    return;
}

void class_14655f280::vf9(uint32_t a2, uint32_t a3)
{
    struct s_143ed2c90_32 *v1;

    v1 = (struct s_143ed2c90_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    sub_1447ac3d0(((void *)(v1->f0x60_64)), v1->f0x68_16, a2, a3); return;
}

void class_14655f280::vf10(fn_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = this->f0x68_64;
    if (((v1 == 0) & a4) == 0) {
        a2(v1, this->f0x90_32, this->f0x94_32, this->f0x98_32, a3);
    }
    return;
}

void class_14655f280__vf11(void)
{
    return;
}

void class_14655f280::vf12()
{
    struct s_143ed2d00_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v8;
    struct s_143ed2d00_33 *v5;
    int32_t v6;
    struct s_143ed2d00_34 *v7;
    struct s_143ed2d00_35 *v9;

    v1 = (struct s_143ed2d00_32 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
        this->f0x68_64 = v2;
        return;
    }
    v3 = v1->f0x88_32;
    if (v3 == 0) {
        v2 = 0;
        this->f0x68_64 = v2;
        return;
    }
    v4 = this->f0x70_32;
    v5 = ((struct s_143ed2d00_33 *)(*(ptr_u *)(v1->f0x80_64 + ((uint64_t)(v4 % v3) << 3))));
    if (v5 == NULL) {
        v2 = 0;
        this->f0x68_64 = v2;
        return;
    }
    while (v5->f0x0_32 != v4) {
        v5 = (struct s_143ed2d00_33 *)v5->f0x8_64;
        if (v5 == NULL) {
            v2 = 0;
            this->f0x68_64 = v2;
            return;
        }
    }
    v6 = v5->f0x4_32;
    if (v6 < 0) {
        v2 = 0;
        this->f0x68_64 = v2;
        return;
    }
    v7 = ((struct s_140080c20_0 *)(*(ptr_u *)(v1->f0x70_64 + ((int64_t)v6 << 4))));
    if (v7 == NULL) {
        v2 = 0;
        this->f0x68_64 = v2;
        return;
    }
    v8 = v7->f0x50_32;
    if (v8 == 0) {
        v2 = 0;
        this->f0x68_64 = v2;
        return;
    }
    v9 = ((struct s_143ed2d00_35 *)(*(ptr_u *)(v7->f0x48_64 + ((uint64_t)(v4 % v8) << 3))));
    if (v9 == NULL) {
        v2 = 0;
        this->f0x68_64 = v2;
        return;
    }
    while (v9->f0x0_32 != v4) {
        v9 = (struct s_143ed2d00_35 *)v9->f0x10_64;
        if (v9 == NULL) {
            v2 = 0;
            this->f0x68_64 = v2;
            return;
        }
    }
    v2 = v9->f0x8_64;
    this->f0x68_64 = v2;
    return;
}

void class_14655f280::vf13()
{
    uint64_t v1, v3, v4, v5;
    struct s_143ed2db0_32 *v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = sub_140eac820(((struct class_14655f210 *)(this)));
    v2 = (struct s_143ed2db0_32 *)this->f0x68_64;
    if (v2 != NULL) {
        local_14 = v2->f0x2c_32;
        v1 = sub_1407e0400((uint32_t)v1, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    v3 = sub_1407e0400((uint32_t)v1, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 144)), 4);
    v4 = sub_1407e0400((uint32_t)v3, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 148)), 4);
    v5 = sub_1407e0400((uint32_t)v4, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 152)), 4);
    local_18 = (uint32_t)sub_143ed1a60(((struct s_1453de3f0_1 *)(this->f0x78_64)), this->f0x80_16);
    sub_1407e0400((uint32_t)v5, ((struct s_1453de3f0_1 *)(&local_18)), 4);
    return;
}

struct class_14655f280 *class_14655f280::ctor_2(struct class_14655f280 *a2)
{
    struct class_14655f280 *self = this;
    struct s_143ed2e50_32 *v1;
    struct s_143ed2e50_33 *v2;
    uint16_t v3, v4, v5, v6;
    uint64_t v7, v8, v10;
    void *v9;

    ((struct class_14655f210 *)((struct class_14655f210 *)self))->ctor_2(((struct class_14655f210 *)(a2)));
    self->vt = ((struct class_14655f280_vtbl *)((void *)&g_14655f280));
    sub_144e65220(((char *)((void *)self)) + 104);
    self->f0x70_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)self)) + 120)));
    *(uint128_u *)&self->f0x68_64 = *(uint128_u *)(((char *)((void *)a2)) + 104);
    v1 = (struct s_143ed2e50_32 *)self->f0x68_64;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v2 = (struct s_143ed2e50_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
        }
    }
    if ((void *)self != a2) {
        v3 = self->f0x80_16;
        v4 = a2->f0x80_16;
        if (v3 == v4 || self->f0x82_16 == 0) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = self->f0x78_64;
            if (v7 == 0) {
                v5 = v3;
                v6 = v4;
            } else {
                sub_144d9c130(v7);
                v5 = self->f0x80_16;
                v6 = a2->f0x80_16;
            }
        }
        if (v5 != v6) {
            self->f0x80_16 = v6;
            self->f0x82_16 = v6;
            if (v6 == 0) {
                self->f0x78_64 = 0;
                goto L_143ed2f55;
            }
            v8 = sub_144d9c140(4, (uint32_t)v6 << 4);
            self->f0x78_64 = v8;
            v6 = self->f0x80_16;
        } else {
            v8 = self->f0x78_64;
        }
        if (v6 != 0) {
            v9 = (void *)a2->f0x78_64;
            v10 = 0;
            do {
                *(uint128_u *)(v8 + v10) = *(uint128_u *)(((char *)(v9)) + v10);
                v10 = v10 + 16;
            } while ((uint32_t)v6 << 4 != v10);
        }
    }
L_143ed2f55:
    self->f0x88_64 = a2->f0x88_64;
    self->f0x90_64 = a2->f0x90_64;
    self->f0x98_32 = a2->f0x98_32;
    return self;
}

void class_14655f280::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14655f280_vtbl *)((void *)&g_14655f280));
    this->vf2();
    if (this->f0x82_16 != 0) {
        v1 = this->f0x78_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor_3(); return;
}

struct class_14655f280 *class_14655f280::ctor_3()
{
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor_4(1);
    this->vt = ((struct class_14655f280_vtbl *)((void *)&g_14655f280));
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 120)));
    this->f0x90_64 = 0xbf800000bf800000;
    this->f0x98_32 = 0x3f800000;
    return this;
}
