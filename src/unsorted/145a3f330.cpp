#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3f330.h"
#include "unsorted/140004380.h"
#include "unsorted/14005b720.h"
#include "unsorted/14006be10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/1406b9e30.h"
#include "unsorted/1407dd420.h"
#include "unsorted/141ad0fd0.h"
#include "unsorted/141ce7020.h"
#include "unsorted/141ce7250.h"
#include "unsorted/141ce7390.h"
#include "unsorted/141d3e510.h"
#include "unsorted/141d97370.h"
#include "unsorted/142218c60.h"
#include "unsorted/14274bad0.h"
#include "unsorted/14274be50.h"
#include "unsorted/14293c520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144daa220.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145220e00.h"

void class_1463012d0::vf1(uint64_t a2)
{
    void *v1, *v3, *v5, *v7, *v12;
    uint32_t v2, v10;
    uint64_t v4, v11;
    struct s_145a3f330_32 *v6;
    struct s_145a3f330_33 *v8, *v9;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = ((char *)((void *)this)) + 96;
    this->f0x58_64 = a2;
    sub_145a3f4c0(((struct class_146187b40 *)(v1)), a2);
    v2 = this->f0x1044_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x1048_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            v6 = ((struct s_145a3f330_32 *)(*(ptr_u *)v5));
            v6->f0x10_64 = 0;
            sub_145a3f4b0(this, ((char *)((void *)v6)) + 16);
            v6->f0x8_64 = (uint64_t)this;
            v7 = *(ptr_u *)v5;
            VCALL(v7, 1)(v7, a2, v1);
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v8 = (struct s_145a3f330_33 *)this->f0x58_64;
    if (v8 != NULL) {
        sub_145a3f7a0(((struct s_14005b720_0 *)(((char *)((void *)this)) + 4200)), v8->f0x34_32);
        v9 = (struct s_145a3f330_33 *)this->f0x58_64;
        v10 = v9->f0x34_32;
        if (this->f0x1058_32 * 1392 / 100 < v10) {
            sub_141ce7390(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4184)), v10);
            v9 = (struct s_145a3f330_33 *)this->f0x58_64;
        }
        *(ptr_u *)local_58 = &local_60;
        local_60 = (uint64_t)this;
        *(ptr_u *)&local_58[8] = (void *)sub_14293e2b0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_141ce7250(v9->f0x30_32, ((void *)(v9->f0x38_64)), ((struct s_140007b80_0 *)(local_58)));
    }
    if (this->f0x1070_32 == this->f0x106c_32) {
        return;
    }
    v11 = this->f0x10e8_64;
    v12 = (void *)(((uint64_t)this + 4247) & 0xfffffffffffffff0);
    if (v11 != 0) {
        ((fn_t)v11)(v12);
    }
    if (v12 != NULL) {
        *(ptr_u *)v12 = this;
    }
    this->f0x10d8_64 = (uint64_t)sub_14293e3e0;
    this->f0x10e0_64 = (uint64_t)sub_1401167b0;
    this->f0x10e8_64 = (uint64_t)sub_140004380;
    sub_145a3f520(((struct s_145a3f590_0 *)(v1)), ((struct s_14006be10_32 *)(((char *)((void *)this)) + 4232)));
    return;
}

struct class_1463012d0 *sub_145a3f4b0(struct class_1463012d0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14293e240;
    return a1;
}

void sub_145a3f4c0(struct s_145a3f4c0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if (a1->f0x8_64 == 0) {
        sub_141ce7020(a1, (a2 & 0xffffffffffffff00) | 1);
        v1 = (uint32_t)sub_144fc21d0(0, 0);
        a1->f0x8_64 = sub_141ad0fd0(((uint64_t)(sub_142218c60)), ((uint64_t)(a1)), 0x10000, 0, 0, v1, 0);
    }
    return;
}

int8_t sub_145a3f520(struct s_145a3f590_0 *a1, struct s_145a3f520_1 *a2)
{
    uint64_t v1;
    uint64_t local_88;
    uint8_t local_71[89];

    local_88 = (uint64_t)&g_146302060;
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_71 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_71[65] = a2->f0x50_64;
    *(uint64_u *)&local_71[73] = v1;
    *(uint64_u *)&local_71[81] = a2->f0x60_64;
    return sub_145a3f590(a1, ((struct class_146302060 *)(&local_88)));
}

int8_t sub_145a3f590(struct s_145a3f590_0 *a1, struct class_146302060 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x148_32 - a1->f0x144_32;
    if (v1 != 32) {
        while (a1->f0x148_32 - a1->f0x144_32 < a1->f0x140_32) {
            if ((uint8_t)sub_145a3f630(((struct s_141d3e510_0 *)(((char *)((void *)a1)) + 320)), a2) != 0) break;
        }
        sub_145a3f620(((void *)(a1->f0x38_64)));
    }
    a2->vt = ((struct class_146302060_vtbl *)((void *)&g_146302060));
    v2 = a2->f0x68_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
    }
    return v1 != 32;
}

void sub_145a3f620(void *a1)
{
    sub_144daa220(a1, 1); return;
}

int8_t sub_145a3f630(struct s_145a3f630_0 *a1, struct class_146302060 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7;
    bool v6;
    uint64_t v8, v9, v10, v12, v13, v15;
    void *v11, *v14;

    v1 = a1->f0x0_32 - 1;
    do {
        v2 = a1->f0x8_32;
        for (;;) {
            v3 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v2 & v1) << 2));
            if (v3 != v2) break;
            v4 = v2 + 1;
            v5 = a1->f0x8_32;
            v6 = v2 == v5;
            a1->f0x8_32 = v6 ? v4 : v5;
            v7 = v6 ? (uint64_t)v2 : (uint64_t)v5;
            if (v2 == v5) {
                v8 = v7 & v1;
                v9 = a2->f0x58_64;
                v10 = v8 * 112 + a1->f0x18_64;
                if (v9 == 0) {
                    v11 = NULL;
                    v12 = 0;
                    v13 = 0;
                } else {
                    v13 = a2->f0x68_64;
                    v11 = (void *)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
                    if (v13 == 0) {
                        v9 = *(uint64_u *)v11;
                        v11 = NULL;
                        v12 = 0;
                        v13 = 0;
                    } else {
                        v12 = a2->f0x60_64;
                    }
                }
                v14 = (void *)(v10 + 104);
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    ((fn_t)v15)((v10 + 23) & 0xfffffffffffffff0, v15, v3);
                }
                if (v11 == NULL) {
                    if (v9 == 0) {
                        *(uint128_u *)(v10 + 88) = 0;
                    } else {
                        *(uint64_u *)((v10 + 23) & 0xfffffffffffffff0) = v9;
                        *(ptr_u *)(v10 + 88) = (void *)sub_1406b9e30;
                        *(ptr_u *)(v10 + 96) = (void *)sub_145220e00;
                    }
                    *(uint64_u *)v14 = 0;
                } else {
                    ((fn_t)v12)((v10 + 23) & 0xfffffffffffffff0, v11);
                    *(uint64_u *)(v10 + 88) = v9;
                    *(uint64_u *)(v10 + 96) = v12;
                    *(uint64_u *)v14 = v13;
                }
                *(uint32_u *)(a1->f0x10_64 + (v8 << 2)) = v4;
                return v3 == v2;
            }
            v2 = v7;
        }
    } while (v3 >= v2);
    return v3 == v2;
}

int32_t sub_145a3f7a0(struct s_145a3f7a0_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v26;
    uint64_t v8, v10, v11, v12, v17;
    void *v9, *v13;
    v256_t v14, v15, v16, v20, v21, v22, v24, v25;
    uint128_t v18, v19, v23;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b10;
        v8 = v2;
        v9 = (void *)a1->f0x10_64;
    } else {
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = a1->f0x18_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v12 = (uint64_t)v7 << 2;
        v9 = (void *)sub_144f97130(v12);
        if (v9 != NULL) {
            memset(v9, 0, v12);
        }
        a1->f0x10_64 = (uint64_t)v9;
        v13 = (void *)sub_144f97130(v12);
        if (v13 != NULL) {
            memset(v13, 0, v12);
        }
        a1->f0x18_64 = (uint64_t)v13;
        a1->f0x0_32 = v7;
        v8 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v14 = concat256_128(ymm5h, xmm5);
    v15 = zext256_64(v8 - 1);
    v16 = xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    v18 = u128(0x300000002, 0x100000000);
    v19 = u128(0x700000006, 0x500000004);
    do {
        v20 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v14, v14));
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v17,   v9,   v18,   trunc128_256(v24),   v19,   extract128_256(v24, 128));
        v17 = v17 + 8;
        v25 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v18 = trunc128_256(v25);
        v19 = extract128_256(v25, 128);
    } while (((v8 + 7) & 0xfffffffffffffff8) != v17);
L_b10:
    a1->f0x4_32 = 0;
    v26 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v26;
}
