#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c644b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14011d940.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140135d00.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/140301860.h"
#include "unsorted/140323580.h"
#include "unsorted/14032cf30.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140465670.h"
#include "unsorted/1406260a0.h"
#include "unsorted/140796ea0.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/1411d4d00.h"
#include "unsorted/1417fed20.h"
#include "unsorted/14187f410.h"
#include "unsorted/141dc9d60.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142e48e60.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143c64290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3cd10.h"
#include "unsorted/144e4f330.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe3470.h"
#include "unsorted/145044160.h"
#include "unsorted/1452222c0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453e2820.h"
#include "unsorted/145560970.h"
#include "unsorted/1455db8cc.h"

struct class_146538ad0 *class_146538ad0::ctor(struct s_1400016d0_33 *a2)
{
    uint8_t v1;
    struct s_143c644b0_32 *v2;
    uint32_t v3, v4, v7;
    uint64_t v5, v9;
    v256_t v6, v8, v10, v11, v12, v14;
    uint128_t v13;

    this->vt = ((struct class_146538ad0_vtbl *)((void *)&g_146538ad0));
    sub_143c646b0(((struct s_143c646b0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x18d0_64 = 16;
    this->f0x19e0_64 = 32;
    this->f0x1ae8_64 = 16;
    this->f0x1b30_64 = 16;
    this->f0x1b78_64 = 16;
    this->f0x1bc0_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)this)) + 7120) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 7128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 7136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 7144) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 7152) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 7160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7168) = 0x40a0000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 7176) = 0x4040000040400000;
    this->f0x1c18_32 = 0;
    this->f0x1c10_32 = 0;
    this->f0x1c13_32 = 0;
    this->f0x1c20_64 = 127;
    this->f0x1c28_64 = 127;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0x1bc0_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    this->f0x18d4_32 = 16;
    v4 = this->f0x1aec_32;
    if (v4 <= 15) {
        v5 = (uint64_t)v4 << 2;
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = (6956 - (uint32_t)(v5 + 6896)) >> 2;
        v8 = or256(v_shuffle64x4(zext256_32(v7), zext256_32(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   ((char *)((void *)this)) + v5 + 6896,   v9,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v14),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v14, 128));
            v9 = v9 + 8;
        } while (((v7 + 8) & 0xff8) != v9);
    }
    this->f0x1aec_32 = 16;
    sub_143c64830(((struct s_143c64830_0 *)(this)));
    return this;
}

struct s_143c646b0_0 *sub_143c646b0(struct s_143c646b0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = __clobbered_rdx;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        memset(a1, 0, 1132);
        v1 = __clobbered_rdx;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
        v1 = __clobbered_rdx;
    }
    if (v3 == 0) {
        memset(((char *)((void *)a1)) + 1132, 0, 1132);
        v1 = __clobbered_rdx;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
        v1 = __clobbered_rdx;
    }
    if (v3 == 0) {
        memset(((char *)((void *)a1)) + 2264, 0, 1132);
        v1 = __clobbered_rdx;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
        v1 = __clobbered_rdx;
    }
    if (v3 == 0) {
        memset(((char *)((void *)a1)) + 3396, 0, 1132);
        v1 = __clobbered_rdx;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
        v1 = __clobbered_rdx;
    }
    if (v3 == 0) {
        memset(((char *)((void *)a1)) + 4528, 0, 1132);
        v1 = __clobbered_rdx;
    }
    memset(((char *)((void *)a1)) + 5660, (v1 & 0xffffffffffffff00) | 255, 640);
    a1->f0x18b8_8 = 0;
    return a1;
}

void sub_143c64830(struct s_143c64830_0 *a1)
{
    uint32_t v1, v2, v3, v8, v10, v11, v12, v17, v18, v26, v27, v46;
    float v4, v5, v15, v16, v19, v22, v23, v31, v32;
    uint64_t v6, v20;
    void *v7, *v13, *v28, *v29;
    struct s_143c64830_32 *v9;
    struct s_144eb41a0_0 *v14;
    uint128_t v21, v24, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_143c64830_33 *v25;
    struct s_144eb41a0_0 *v30;
    struct s_145560970_0 *v47;
    uint8_t local_154[4];
    uint8_t local_150[40];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[80];
    uint8_t local_b8[32];

    if ((uint8_t)sub_143c64c50(a1) == 0) {
        return;
    }
    if (a1->f0x18c8_8 != 0) {
        return;
    }
    v1 = a1->f0x1b7c_32;
    v2 = a1->f0x1b34_32;
    a1->f0x19e4_32 = 0;
    v3 = v2 + v1;
    if (v3 == 0) {
        v4 = 0.0f;
        v5 = 0.0f;
    } else {
        v6 = 0;
        v7 = ((char *)((void *)a1)) + 7040;
        v5 = 0.0f;
        v4 = 0.0f;
        do {
            v8 = *(uint32_u *)(v6 < v1 ? (uint64_t)v7 : (uint64_t)a1 + 6968 + ((uint64_t)(uint32_t)(-v1 + v6) << 2));
            if (v8 == 0x1ffff) goto continue_b5;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((v8 ^ v11) > 0x1ffff || (v12 = v9->f0x30_32, (v11 & v12) != v12)) goto continue_b5;
            v13 = (void *)v9->f0x0_64;
            if (v13 == NULL) goto continue_b5;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v13)) + v10 * v9->f0x8_32 + 16)));
            if (v14 != NULL) {
                sub_144fe3370(v14, local_108, local_150, 1);
                v15 = *(float_u *)local_108;
                v16 = *(float_u *)local_150;
                v17 = a1->f0x19e4_32;
                a1->f0x19e4_32 = v17 + 1;
                *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v17 << 3) + 6632) = v14;
                v5 = f32_max_x86(v15, v5);
                v4 = f32_max_x86(v16, v4);
            }
        continue_b5:
            v6 = v6 + 1;
            v7 = ((char *)(v7)) + 4;
        } while (v3 != v6);
    }
    v18 = a1->f0x1bc0_32;
    v19 = f32_max_x86(v4, v5);
    v20 = (uint64_t)v18 & 0x1ffff;
    if (v20 == 0x1ffff) {
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
        v22 = 5.0f;
        v23 = v19;
        v24 = 0x3f80000000000000;
    } else {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v21 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
            v22 = 5.0f;
            v23 = v19;
            v24 = 0x3f80000000000000;
        } else {
            v26 = *(uint32_u *)(v25->f0x28_64 + (v20 << 2));
            if (((v26 >> 17) & 0x3ff) != v18 >> 22) {
                v21 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
                v22 = 5.0f;
                v23 = v19;
                v24 = 0x3f80000000000000;
            } else {
                v27 = v25->f0x30_32;
                if ((v26 & v27) != v27) {
                    v21 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
                    v22 = 5.0f;
                    v23 = v19;
                    v24 = 0x3f80000000000000;
                } else {
                    v28 = (void *)v25->f0x0_64;
                    if (v28 == NULL) {
                        v21 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
                        v22 = 5.0f;
                        v23 = v19;
                        v24 = 0x3f80000000000000;
                    } else {
                        v29 = ((char *)(v28)) + (uint32_t)v20 * v25->f0x8_32;
                        v30 = (struct s_144eb41a0_0 *)sub_145234a80(((struct s_1400016d0_33 *)(v29)), 1, 0);
                        if (v30 == NULL) {
                            v31 = 3.0f;
                            v32 = 5.0f;
                            v22 = 5.0f;
                        } else {
                            sub_144fe3370(v30, local_108, local_150, 1);
                            v31 = f32_max_x86(*(float_u *)local_108, 3.0f);
                            v32 = f32_max_x86(*(float_u *)local_150, 5.0f);
                            v22 = f32_max_x86(v31, v32);
                        }
                        v33 = *(uint128_t *)(((char *)(v29)) + 80);
                        v34 = *(uint128_t *)(((char *)(v29)) + 112);
                        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = rsqrtps(v38);
                        v40 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v33), 0, 0, 1, 6, 3);
                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = rsqrtps(v43);
                        v21 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
                        v23 = f32_max_x86(f32_max_x86(v19, v31), v32);
                        v24 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
                    }
                }
            }
        }
    }
    sub_143c64ce0(a1, &local_118);
    local_128 = v21;
    sub_143c64d90(&local_128, &local_118);
    a1->f0x18c8_8 = 1;
    v45 = local_118;
    v46 = *(uint32_u *)&g_1492dc114;
    *(uint64_u *)local_150 = 0;
    *(uint64_u *)&local_150[16] = 0x400000005;
    *(uint32_u *)&local_150[24] = 4;
    *(uint64_u *)&local_150[32] = 0;
    *(uint32_u *)&local_150[8] = 8;
    *(ptr_u *)local_108 = a1;
    *(float_u *)&local_108[8] = v22;
    *(float_u *)&local_108[12] = v19;
    *(float_u *)&local_108[16] = v23;
    *(uint128_t *)&local_108[32] = v21;
    *(ptr_u *)local_b8 = local_108;
    *(ptr_u *)&local_b8[8] = (void *)sub_143c65610;
    *(ptr_u *)&local_b8[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    *(uint32_u *)&local_150[12] = v46;
    v47 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint128_t *)&local_108[48] = v45;
    *(uint128_t *)&local_108[64] = v24;
    sub_1400548c0(v47, local_154, ((struct s_1400548c0_2 *)(local_b8)), ((struct s_1400548c0_3 *)(local_150)));
    *(uint128_t *)(((char *)((void *)a1)) + 7168) = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 7136) = v21;
    *(uint128_t *)(((char *)((void *)a1)) + 7152) = v24;
    return;
}

uint64_t sub_143c64c50(struct s_143c64c50_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7;
    uint64_t v3;
    struct s_143c64c50_32 *v4;

    if (a1->f0x1c16_8 == 1) {
        v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)((void *)a1)) + 7120)));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
    }
    v2 = a1->f0x1bc0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((v4->f0x0_64 != 0) & (v7 == 0));
        }
    }
    return 0;
}

uint128_t sub_143c64ce0(struct s_143c64ce0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143c64ce0_32 *v3;
    void *v6;
    uint128_t v7;
    uint128_t local_18;

    if (a1->f0x1c16_8 != 1) {
        v1 = a1->f0x1bc0_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
            return u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
            return u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                local_18 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
                v7 = sub_144dc3790(&local_18, a2);
                return v7;
            }
        }
        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
        *(uint128_t *)a2 = v7;
    }
    return v7;
}

void sub_143c64d90(void *a1, void *a2)
{
    uint32_t v1, v5, v24, v28, v49, v53;
    uint64_t v2, v22, v23, v25, v44, v45, v50, v52, v55, v56, v57, v70, v77, v90, v97, v109;
    struct s_143c64d90_32 *v3;
    uint16_t v4, v27;
    void *v6, *v8, *v10, *v21, *v29, *v30, *v59, *v79, *v98;
    uint128_t v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v46, v47, v48, v51, v54, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v71, v72, v73, v74, v75, v76, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91,
        v92, v93, v94, v95, v96, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110, v111,
        v112, v113, v114, v115;
    int32_t v20;
    struct s_143c64d90_33 *v26;
    uint8_t v58, v78;
    uint8_t local_2b8[64];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[32];
    uint8_t local_1a8[48];
    uint8_t local_178[24];
    uint8_t local_158[36];
    uint8_t local_128[76];

    sub_1402c1230(((struct s_1400095e0_35 *)(local_158)));
    *(uint128_t *)local_158 = *(uint128_t *)a1;
    *(uint32_u *)&local_158[16] = 0x43480000;
    *(uint64_u *)&local_158[20] = *(uint64_u *)&local_158[20] | 0x200000008;
    *(uint128_t *)a2 = *(uint128_t *)a1;
    if ((uint8_t)sub_1411d4d00(((struct s_1402c1290_1 *)(local_158))) == 0) {
        return;
    }
    v1 = *(uint32_u *)&local_158[32];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return;
    }
    if ((uint32_t)v2 > 4799) {
        return;
    }
    v3 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x48_16;
    if (((v4 != 0) | (v3->f0x8_16 != 0)) != 1) {
        return;
    }
    v5 = v1 >> 16;
    if (v5 >= v4) {
        return;
    }
    v6 = (void *)v3->f0x40_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint128_t *)a1;
    v8 = ((char *)(v6)) + (uint64_t)v5 * 44;
    v9 = *(uint128_u *)v8;
    v10 = ((char *)(v8)) + 12;
    v11 = *(uint128_u *)v10;
    *(uint64_u *)&local_178[16] = 0xffffffffffffffff;
    v12 = v_fsub32x4(v11, v9);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v7, v9)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_178 = v_eq32x4(v19, v19);
    sub_140378510(((struct s_140378510_0 *)(local_128)));
    *(uint128_t *)local_128 = v_fmuladd32x4(v12, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v19, v9);
    *(uint64_u *)&local_128[16] = 0x4234000000000006;
    *(uint64_u *)&local_128[40] = *(uint64_u *)&local_128[40] | 0x200000008;
    *(ptr_u *)&local_128[56] = local_178;
    if ((uint8_t)sub_140ec5cd0(((struct s_140ec5d00_0 *)(local_128))) == 0) {
        return;
    }
    v20 = *(uint32_u *)&local_128[72];
    *(uint64_u *)&local_1c8[24] = 3;
    if (v20 < 1) {
        return;
    }
    v21 = *(ptr_u *)&g_14a9e88c0;
    *(uint64_u *)&local_2b8[40] = 0;
    *(ptr_u *)&local_2b8[56] = v21;
    v22 = 0;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(local_2b8 + (v22 << 2) + 320);
        v25 = (uint64_t)v24 & 0xffff;
        if (v25 == 0xffff || (uint32_t)v25 > 4799) goto continue_b26;
        v26 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(v21)) + (v25 << 3) + 3120)));
        if (v26 == NULL) goto continue_b26;
        v27 = v26->f0x48_16;
        if (((v27 != 0) | (v26->f0x8_16 != 0)) != 1) goto continue_b26;
        v28 = v24 >> 16;
        if (v28 >= v27) goto continue_b26;
        v29 = (void *)v26->f0x40_64;
        if (v29 == NULL) goto continue_b26;
        v30 = ((char *)(v29)) + (uint64_t)v28 * 44;
        v31 = *(uint128_u *)v30;
        v32 = *(uint128_u *)(((char *)(v30)) + 12);
        if (v30 != v8) {
            v33 = *(uint128_u *)v10;
            if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v31), v33) & v_fcmp_ole32x4(v33, v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v31))) & 7) != 7) {
                v34 = *(uint128_u *)v8;
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v32), v34) & v_fcmp_ole32x4(v34, v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v32))) & 7) != 7) goto continue_b26;
            }
        }
        v35 = v_fsub32x4(v32, v31);
        v36 = *(uint128_t *)a1;
        *(uint64_u *)&local_2b8[48] = v23;
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v36, v31), v35), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rcpps(v39);
        v43 = v_fmuladd32x4(v35, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v39) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31);
        local_1d8 = *(uint128_u *)(((char *)(v30)) + 24);
        *(uint128_t *)local_1c8 = v31;
        local_1e8 = v36;
        v44 = sub_145222ae0(local_1c8, &local_1d8, &local_1e8);
        if ((uint8_t)v44 == 0) {
            v45 = *(uint64_u *)&local_2b8[48];
            *(uint64_u *)&local_2b8[40] = (v44 & 0xffffffffffffff00) | 1;
        } else {
            v46 = v_fsub32x4(v36, v43);
            v45 = *(uint64_u *)&local_2b8[48];
            v47 = v_fmul32x4(v46, v46);
            if (8.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) {
                *(uint64_u *)&local_2b8[40] = (v44 & 0xffffffffffffff00) | 1;
            }
        }
        v48 = v_fsub32x4(v43, v36);
        v21 = *(ptr_u *)&local_2b8[56];
        v49 = v45 + 1;
        *(uint32_u *)&local_1c8[28] = v49;
        v50 = (uint64_t)local_1a8 + ((uint64_t)(uint32_t)v45 << 4);
        *(ptr_u *)v50 = v30;
        v51 = v_fmul32x4(v48, v48);
        *(uint32_u *)(v50 + 8) = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if (v49 == 3) {
            v23 = 3;
            break;
        }
        v23 = v49;
    continue_b26:
        v22 = v22 + 1;
    } while (v22 < (uint64_t)v20);
    if ((*(uint8_t *)&local_2b8[40] & 1) == 0) {
        return;
    }
    v52 = (uint32_t)v23;
    sub_1431137a0(((struct s_14036a660_0 *)(local_1a8)), ((struct s_1400044d0_32 *)(local_1a8 + (v52 << 4))), v52);
    *(uint128_t *)a2 = *(uint128_t *)a1;
    v53 = *(uint32_u *)&local_1c8[28];
    if (v53 == 0) {
        return;
    }
    v54 = *(uint128_t *)a2;
    v55 = (uint64_t)v53 << 4;
    v56 = (uint64_t)local_2b8 + v55 + 272;
    *(uint64_u *)&local_2b8[40] = v55;
    v57 = (uint64_t)local_1a8;
    v58 = 0;
    for (;;) {
        v59 = *(ptr_u *)v57;
        v60 = *(uint128_u *)v59;
        v61 = *(uint128_u *)(((char *)(v59)) + 24);
        v62 = v_fsub32x4(*(uint128_u *)(((char *)(v59)) + 12), v60);
        local_208 = v61;
        local_1f8 = v60;
        local_218 = v54;
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_shuffle32x4(v_fmul32x4(v62, v_fsub32x4(v54, v60)), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v68 = rcpps(v67);
        v69 = v_fmuladd32x4(v62, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v67) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68), v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60);
        v70 = sub_145222ae0(&local_1f8, &local_208, &local_218);
        v71 = v_fsub32x4(v54, v69);
        v72 = v_fmul32x4(v71, v71);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        if ((uint8_t)v70 == 0 || !(as_f32((uint32_t)v73) > 8.0f)) {
            if ((((uint8_t)v70 ^ 1) | !(as_f32((uint32_t)v73) > 0.0001f)) == 0) {
                v74 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v73)));
                v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                v76 = rcpps(v75);
                v61 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), v71);
            }
            v54 = v_fmuladd32x4(u128(0x4035a8ca4035a8ca, 0x4035a8ca4035a8ca), v61, v69);
            v57 = v57 + 16;
            *(uint128_t *)a2 = v54;
            if (v57 == v56) break;
            v58 = 1;
        } else {
            v57 = v57 + 16;
            if (v57 == v56) {
                if ((v58 & 1) != 0) break;
                return;
            }
        }
    }
    v77 = (uint64_t)local_1a8;
    v78 = 0;
    for (;;) {
        v79 = *(ptr_u *)v77;
        v80 = *(uint128_u *)v79;
        v81 = *(uint128_u *)(((char *)(v79)) + 24);
        v82 = v_fsub32x4(*(uint128_u *)(((char *)(v79)) + 12), v80);
        local_238 = v81;
        local_228 = v80;
        local_248 = v54;
        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v84 = v_shuffle32x4(v_fmul32x4(v82, v_fsub32x4(v54, v80)), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v88 = rcpps(v87);
        v89 = v_fmuladd32x4(v82, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v87) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80);
        v90 = sub_145222ae0(&local_228, &local_238, &local_248);
        v91 = v_fsub32x4(v54, v89);
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        if ((uint8_t)v90 == 0 || !(as_f32((uint32_t)v93) > 8.0f)) {
            if ((((uint8_t)v90 ^ 1) | !(as_f32((uint32_t)v93) > 0.0001f)) == 0) {
                v94 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v93)));
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                v96 = rcpps(v95);
                v81 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v91);
            }
            v54 = v_fmuladd32x4(u128(0x4035a8ca4035a8ca, 0x4035a8ca4035a8ca), v81, v89);
            v77 = v77 + 16;
            *(uint128_t *)a2 = v54;
            if (v77 == v56) break;
            v78 = 1;
        } else {
            v77 = v77 + 16;
            if (v77 == v56) {
                if ((v78 & 1) != 0) break;
                return;
            }
        }
    }
    v97 = 0;
    do {
        v98 = *(ptr_u *)(local_2b8 + v97 + 272);
        v99 = *(uint128_u *)v98;
        v100 = *(uint128_u *)(((char *)(v98)) + 24);
        v101 = v_fsub32x4(*(uint128_u *)(((char *)(v98)) + 12), v99);
        local_268 = v100;
        local_258 = v99;
        local_278 = v54;
        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v103 = v_shuffle32x4(v_fmul32x4(v101, v_fsub32x4(v54, v99)), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v107 = rcpps(v106);
        v108 = v_fmuladd32x4(v101, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v106) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107), v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v99);
        v109 = sub_145222ae0(&local_258, &local_268, &local_278);
        v110 = v_fsub32x4(v54, v108);
        v111 = v_fmul32x4(v110, v110);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        if ((uint8_t)v109 != 0 && as_f32((uint32_t)v112) > 8.0f) goto continue_b53;
        if ((((uint8_t)v109 ^ 1) | !(as_f32((uint32_t)v112) > 0.0001f)) == 0) {
            v113 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v112)));
            v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            v115 = rcpps(v114);
            v100 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v115, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115), v110);
        }
        v54 = v_fmuladd32x4(u128(0x4035a8ca4035a8ca, 0x4035a8ca4035a8ca), v100, v108);
        *(uint128_t *)a2 = v54;
    continue_b53:
        v97 = v97 + 16;
    } while (*(uint64_u *)&local_2b8[40] != v97);
    return;
}

void sub_143c65610(struct s_143c65610_0 *a1)
{
    struct s_143c65610_32 *v1;
    void *v2, *v3, *v5;
    uint32_t v4, v17;
    uint64_t v6;
    v256_t v7, v8, v9, v11, v16;
    uint128_t v10, v12, v13, v14, v15, v18, v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143c65610_32 *)a1->f0x0_64;
    v2 = ((char *)((void *)v1)) + 16;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    sub_143c657b0(((struct s_143c657b0_0 *)(v2)), &local_48);
    sub_143c65810(((struct s_143c657b0_0 *)(v2)));
    sub_143c65880(((struct s_143c657b0_0 *)(v2)));
    sub_143c65e10(((struct s_143c657b0_0 *)(v2)), __noarg);
    v3 = ((char *)((void *)v1)) + 4544;
    memcpy(v3, ((char *)((void *)v1)) + 1148, 1132);
    sub_143c66170(((struct s_143c657b0_0 *)(v2)), ((struct s_140001550_33 *)(((char *)((void *)v1)) + 6624)));
    v4 = a1->f0x8_32;
    v5 = ((char *)((void *)a1)) + 32;
    local_78 = *(uint128_t *)v5;
    sub_143c66310(((struct s_143c657b0_0 *)(v2)), &local_78, v4);
    v6 = 0;
    do {
        v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v8 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v7, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000011b, 0x800000000000011b, 0x800000000000011b, 0x800000000000011b))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v7, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000011b, 0x800000000000011b, 0x800000000000011b, 0x800000000000011b))));
        v9 = v_shuffle64x4(v8, v8, 0, 2, 1, 3);
        v10 = ((uint128_t)v_truncsats32to16x4(extract128_256(v9, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v9));
        v11 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v10, v10, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v6,   v3,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
        __unknown("unlifted vpmaskmovd mem=read",   v6,   v3,   trunc128_256(v11),   extract128_256(v11, 128),   &v14,   &v15);
        v16 = and256(not256(concat256_128(v12, v13)), concat256_128(v14, v15));
        __unknown("unlifted vpmaskmovd mem=rw",   v6,   v3,   trunc128_256(v11),   trunc128_256(v16),   extract128_256(v11, 128),   extract128_256(v16, 128));
        v6 = v6 + 8;
    } while (v6 != 288);
    v17 = v1->f0x19e4_32;
    if (v17 != 0) {
        v18 = a1->f0xc_32;
        v19 = a1->f0x10_32;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        local_68 = *(uint128_t *)v5;
        sub_143c66350(&local_68, &local_58, v19, v18, v17, ((uint64_t)(v2)), ((uint64_t)(((char *)((void *)v1)) + 6352)));
    }
    v1->f0x18c8_8 = 0;
    return;
}

void sub_143c657b0(struct s_143c657b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint128_t local_28;

    *(uint128_t *)(((char *)((void *)a1)) + 6304) = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a2;
    sub_143c67590(&local_2c, &local_28);
    v1 = local_2c;
    a1->f0x18b0_32 = v1;
    a1->f0x18b4_32 = (v1 & 0xffff0000) + (uint64_t)(uint16_t)(v1 + 0xffd1) + 0xffffffffffd10000;
    return;
}

void sub_143c65810(struct s_143c65810_0 *a1)
{
    uint32_t v1;
    uint8_t local_68[76];

    sub_140378510(((struct s_140378510_0 *)(local_68)));
    v1 = *(uint32_u *)&g_1492dc0c4;
    *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a1)) + 6304);
    *(ptr_u *)&local_68[56] = ((char *)((void *)a1)) + 5660;
    *(uint32_u *)&local_68[16] = 160;
    *(uint32_u *)&local_68[20] = v1;
    *(uint64_u *)&local_68[40] = *(uint64_u *)&local_68[40] | 0x200000008;
    sub_140ec5cd0(((struct s_140ec5d00_0 *)(local_68)));
    a1->f0x189c_32 = *(uint32_u *)&local_68[72];
    return;
}

void sub_143c65880(struct s_143c65880_0 *a1)
{
    int32_t v1, v6, v28, v29, v38, v40, v67, v74;
    void *v2, *v12, *v13, *v63, *v70, *v77;
    uint32_t v3, v4, v7, v11, v20, v21, v23, v24, v25, v27, v32, v33, v34, v35, v36, v50, v53, v54, v55,
        v59, v60, v61, v65, v66, v69, v72, v73, v76;
    int64_t v5;
    uint64_t v8, v56, v57, v58, v62, v64, v68, v71, v75;
    struct s_143c65880_32 *v9;
    uint16_t v10, v16, v17, v18, v19, v22, v26;
    uint128_t v14, v15, v30, v31, v37, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52;
    uint8_t v51;
    uint8_t local_150[4];
    uint8_t local_14c[28];
    uint8_t local_130[24];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    memset(a1, 0, 1132);
    v1 = a1->f0x189c_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = a1->f0x18b6_16;
    v4 = a1->f0x18b4_16;
    *(ptr_u *)&local_14c[12] = a1;
    *(uint32_u *)&local_14c[8] = v3;
    *(uint32_u *)&local_14c[4] = v4;
    *(ptr_u *)&local_130[8] = v2;
    v5 = 0;
    v6 = v1;
    do {
        v7 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 5660);
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) goto continue_b38;
        v9 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(v2)) + (v8 << 3) + 3120)));
        if (v9 == NULL) goto continue_b38;
        v10 = v9->f0x48_16;
        if (((v10 != 0) | (v9->f0x8_16 != 0)) != 1) goto continue_b38;
        v11 = v7 >> 16;
        if (v11 >= v10) goto continue_b38;
        v12 = (void *)v9->f0x40_64;
        if (v12 == NULL) goto continue_b38;
        v13 = ((char *)(v12)) + (uint64_t)v11 * 44;
        v14 = *(uint128_u *)v13;
        local_108 = v14;
        local_c8 = v14;
        sub_143c67590(local_14c, &local_c8);
        v15 = *(uint128_u *)(((char *)(v13)) + 12);
        local_118 = v15;
        local_d8 = v15;
        sub_143c67590(local_150, &local_d8);
        v16 = *(uint16_u *)local_150;
        v17 = *(uint16_u *)local_14c;
        v18 = *(uint16_u *)&local_150[2];
        v19 = *(uint16_u *)&local_14c[2];
        if (((uint32_t)v16 << 14) + v18 >= ((uint32_t)v17 << 14) + v19) {
            v20 = v19;
            v21 = v17;
            v22 = v17;
            v23 = v16;
            v24 = v18;
            v25 = v18;
            v26 = v19;
            v27 = v16;
        } else {
            sub_1407981c0(local_14c, local_150);
            sub_140135d00(&local_108, &local_118);
            v21 = *(uint16_u *)local_14c;
            v20 = *(uint16_u *)&local_14c[2];
            v23 = *(uint16_u *)local_150;
            v24 = *(uint16_u *)&local_150[2];
            v22 = v21;
            v25 = v24;
            v26 = v20;
            v27 = v23;
        }
        v28 = v20 - *(uint32_u *)&local_14c[8];
        v29 = v21 - *(uint32_u *)&local_14c[4];
        if (v22 != (uint16_t)v23) {
            if (v26 != (uint16_t)v24) {
                v30 = local_108;
                v31 = local_118;
                local_e8 = v30;
                sub_143c67590(local_130, &local_e8);
                v32 = *(uint32_u *)local_130;
                local_f8 = v31;
                sub_143c67590(local_130, &local_f8);
                v33 = *(uint32_u *)local_130;
                v34 = v33 >> 16;
                v35 = v32 >> 16;
                if ((((uint16_t)v32 == (uint16_t)v33) & (v35 == v34)) != 0) {
                    v36 = v32;
                } else {
                    v37 = v_fsub32x4(v31, v30);
                    *(uint32_u *)&local_14c[24] = v33;
                    v38 = (uint32_t)-(int32_t)(v34 < v35) | 1;
                    v39 = v_fmul32x4(v37, v37);
                    *(uint32_u *)&local_130[4] = v38;
                    v40 = (uint32_t)-(int32_t)((uint16_t)v33 < (uint16_t)v32) | 1;
                    *(uint64_u *)&local_130[16] = (uint32_t)v40;
                    v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = rsqrtps(v42);
                    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v37);
                    v45 = rcpps(v44);
                    v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
                    v47 = v_sitof32x4(insert128((uint128_t)v35, (uint16_t)v32, 32, 16));
                    v48 = insert128(__clobbered_xmm4, as_u32((float)v38), 0, 32);
                    v49 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v36 = v32;
                    v50 = v35;
                    v51 = 0;
                    v52 = v_fmul32x4(v46, v_fadd32x4(v_fadd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v30, u128(0xc6800000c6800000, 0xc6800000c6800000)), v_shuffle32x4(v47, v47, 0, 1, 4, 4)), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v48, insert128(__clobbered_xmm4, as_u32((float)v40), 0, 32), 0, 4, 2, 3), v48, 0, 1, 4, 4), 0)));
                    do {
                        v53 = (uint16_t)v36;
                        v54 = v50 - *(uint32_u *)&local_14c[8];
                        v55 = v53 - *(uint32_u *)&local_14c[4];
                        v56 = sub_143c67f70(v55, v54);
                        if ((uint8_t)v56 == 0) {
                            if ((v51 & 1) != 0) {
                                a1 = ((struct s_143c657b0_0 *)(*(ptr_u *)&local_14c[12]));
                                goto L_b37;
                            }
                        } else {
                            v57 = sub_143c675c0(v55, v54);
                            v58 = *(uint64_u *)&local_14c[12] + ((uint64_t)((uint32_t)v57 >> 5) << 2);
                            *(uint32_u *)v58 = *(uint32_u *)v58 | ((uint32_t)1 << ((uint8_t)v57 & 0x1f));
                        }
                        if (!(as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)) > as_f32((uint32_t)v52))) {
                            v36 = (v36 & 0xffff0000) | (uint16_t)((uint32_t)*(uint64_u *)&local_130[16] + v36);
                            v52 = v_shuffle32x4(v52, v_fadd32x4(v52, v49), 0, 5, 2, 3);
                        } else {
                            v36 = ((v50 + *(uint32_u *)&local_130[4]) << 16) | v53;
                            v52 = insert128(v52, as_u32(as_f32((uint32_t)v52) + as_f32((uint32_t)v49)), 0, 32);
                        }
                        v59 = v36 >> 16;
                        v50 = v59;
                        v51 = v56;
                    } while (((v50 != v34) | ((uint16_t)v36 != (uint16_t)*(uint32_u *)&local_14c[24])) != 0);
                }
                v60 = v34 - *(uint32_u *)&local_14c[8];
                v61 = (uint16_t)v36 - *(uint32_u *)&local_14c[4];
                if ((uint8_t)sub_143c67f70(v61, v60) == 0) {
                    a1 = ((struct s_143c657b0_0 *)(*(ptr_u *)&local_14c[12]));
                } else {
                    v62 = sub_143c675c0(v61, v60);
                    a1 = ((struct s_143c657b0_0 *)(*(ptr_u *)&local_14c[12]));
                    v63 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v62 >> 5) << 2);
                    *(uint32_u *)v63 = *(uint32_u *)v63 | ((uint32_t)1 << ((uint8_t)v62 & 0x1f));
                }
            } else {
                v64 = sub_143c67f60((uint32_t)v28);
                a1 = ((struct s_143c657b0_0 *)(*(ptr_u *)&local_14c[12]));
                if ((uint8_t)v64 != 0) {
                    if (v29 <= 94) {
                        v65 = v27 - *(uint32_u *)&local_14c[4];
                        if ((int32_t)v65 >= 0) {
                            v66 = ~(v29 >> 31) & v29;
                            v67 = v65 > 93 ? 94 : v65;
                            v68 = sub_143c675c0(v66, (uint32_t)v28);
                            a1 = ((struct s_143c657b0_0 *)(*(ptr_u *)&local_14c[12]));
                            if (v29 <= v67) {
                                v69 = v67 - v66 + 1;
                                do {
                                    v70 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v68 >> 5) << 2);
                                    *(uint32_u *)v70 = *(uint32_u *)v70 | ((uint32_t)1 << ((uint8_t)v68 & 0x1f));
                                    v68 = (uint32_t)v68 + 95;
                                    v69 = v69 - 1;
                                } while (v69 != 0);
                            }
                        }
                    }
                }
            }
        } else {
            v71 = sub_143c67f60((uint32_t)v29);
            a1 = ((struct s_143c657b0_0 *)(*(ptr_u *)&local_14c[12]));
            if ((uint8_t)v71 != 0) {
                if (v28 <= 94) {
                    v72 = v25 - *(uint32_u *)&local_14c[8];
                    if ((int32_t)v72 >= 0) {
                        v73 = ~(v28 >> 31) & v28;
                        v74 = v72 > 93 ? 94 : v72;
                        v75 = sub_143c675c0((uint32_t)v29, v73);
                        a1 = ((struct s_143c657b0_0 *)(*(ptr_u *)&local_14c[12]));
                        if (v28 <= v74) {
                            v76 = v74 - v73 + 1;
                            do {
                                v77 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v75 >> 5) << 2);
                                *(uint32_u *)v77 = *(uint32_u *)v77 | ((uint32_t)1 << ((uint8_t)v75 & 0x1f));
                                v75 = (uint32_t)v75 + 1;
                                v76 = v76 - 1;
                            } while (v76 != 0);
                        }
                    }
                }
            }
        }
    L_b37:
        v6 = a1->f0x189c_32;
        v2 = *(ptr_u *)&local_130[8];
    continue_b38:
        v5 = v5 + 1;
    } while (v5 < v6);
    return;
}

void sub_143c65e10(struct s_143c65e10_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    void *v1, *v8, *v16, *v21;
    uint64_t v2, v3, v11, v13, v15, v17, v19, v23, v24, v27, v29, v31, v32, v35, v44, v46, v47, v52, v53,
        v55, v58, v66;
    uint16_t v4;
    uint32_t v5, v6, v7, v9, v10, v12, v14, v18, v20, v22, v30, v33, v34, v36, v39, v41, v43, v45, v48,
        v51, v54, v56, v57, v59, v62, v64;
    bool v25, v40, v49, v63;
    uint8_t v26, v28, v37, v38, v42, v50, v60, v61, v65;
    uint8_t local_208[78];

    v1 = ((char *)((void *)a1)) + 1132;
    if (a1->f0x189c_32 == 0) {
        memset(v1, (a2 & 0xffffffffffffff00) | 255, 1128);
        a1->f0x8d4_32 = 1;
    } else {
        memset(v1, 0, 1132);
        *(uint16_u *)&local_208[76] = 0x2f2f;
        v2 = 1;
        do {
            v3 = (uint32_t)(v2 - 1);
            v4 = *(uint16_u *)(local_208 + (v3 << 1) + 76);
            *(uint64_u *)&local_208[40] = v3;
            v5 = (uint32_t)(uint8_t)v4 * 95;
            v6 = (uint32_t)v4 >> 8;
            v7 = v5 + v6;
            v8 = ((char *)(v1)) + ((uint64_t)(v7 >> 5) << 2);
            v9 = *(uint32_u *)v8;
            if ((v9 >> (v7 & 0x1f)) & 1) {
                v10 = *(uint64_u *)&local_208[40];
            } else {
                *(uint64_u *)&local_208[56] = (uint8_t)v4;
                *(uint32_u *)v8 = ((uint32_t)1 << ((uint8_t)v7 & 0x1f)) | v9;
                if (v4 < 256) {
                    v11 = v6;
                } else {
                    v11 = v6;
                    for (;;) {
                        v12 = v5 - 1 + v11;
                        v13 = (uint64_t)(v12 >> 5) << 2;
                        v14 = *(uint32_u *)(((char *)((void *)a1)) + v13);
                        if ((v14 >> (v12 & 0x1f)) & 1) {
                            v15 = v14;
                            break;
                        }
                        v15 = (uint32_t)(v11 - 1);
                        v16 = ((char *)(v1)) + v13;
                        *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                        if ((int32_t)v11 <= 1) {
                            v11 = 0;
                            break;
                        }
                        v11 = v15;
                    }
                    if (v4 > 0x5dff) {
                        v17 = v6;
                        goto L_b16;
                    }
                }
                v17 = v6;
                for (;;) {
                    v18 = v5 + 1 + v17;
                    v19 = (uint64_t)(v18 >> 5) << 2;
                    v20 = *(uint32_u *)(((char *)((void *)a1)) + v19);
                    if ((v20 >> (v18 & 0x1f)) & 1) {
                        v15 = v20;
                        break;
                    }
                    v21 = ((char *)(v1)) + v19;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
                    if ((uint32_t)v17 == 93) {
                        v17 = 94;
                        v15 = v20;
                        break;
                    }
                    v17 = (uint32_t)v17 + 1;
                }
            L_b16:
                if ((uint8_t)v4 > 93) {
                    v10 = *(uint64_u *)&local_208[40];
                } else {
                    v22 = *(uint64_u *)&local_208[56] + 1;
                    *(uint32_u *)&local_208[52] = v22;
                    v23 = sub_143c67540(v22, (uint32_t)v11);
                    v24 = (uint64_t)((uint32_t)v23 >> 5) << 2;
                    v25 = (*(uint32_u *)(((char *)((void *)a1)) + v24) >> ((uint32_t)v23 & 0x1f)) & 1;
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v25;
                    if (v25 || (*(uint32_u *)(((char *)(v1)) + v24) & ((uint32_t)1 << ((uint8_t)v23 & 0x1f))) != 0) {
                        v26 = 0;
                    } else {
                        v27 = *(uint64_u *)&local_208[40];
                        v28 = *(uint32_u *)&local_208[52];
                        *(uint64_u *)&local_208[40] = v2;
                        v29 = (uint64_t)local_208 + (v27 << 1);
                        *(uint8_t *)(v29 + 76) = v28;
                        *(uint8_t *)(v29 + 77) = v11;
                        v26 = 1;
                    }
                    if ((int32_t)v11 < (int32_t)v17) {
                        v30 = v11;
                        v31 = 1;
                        do {
                            v32 = (uint32_t)rbx;
                            v33 = (uint32_t)v23 + 1;
                            v34 = v30 + 1;
                            v35 = (uint64_t)(v33 >> 5) << 2;
                            v36 = *(uint32_u *)(((char *)((void *)a1)) + v35);
                            v37 = (v36 >> (v33 & 0x1f)) & 1;
                            v38 = (uint8_t)rbx & 1;
                            if (v38 == v37) {
                                v31 = v32;
                                v26 = 0;
                                v15 = (v32 & 0xffffffffffffff00) | v38;
                            } else {
                                v39 = (uint32_t)1 << ((uint8_t)v33 & 0x1f);
                                v40 = (v36 & v39) == 0;
                                if (!v40) {
                                    if ((v26 & 1) == 0) {
                                        v41 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v23 >> 5) << 2));
                                        if (!((v41 >> ((uint32_t)v23 & 0x1f)) & 1)) {
                                            v26 = v41;
                                            v42 = v30;
                                            goto L_b30;
                                        }
                                    }
                                    v31 = (v31 & 0xffffffffffffff00) | 1;
                                    v26 = 0;
                                    v15 = v39;
                                    goto continue_b31;
                                }
                                if ((*(uint32_u *)(((char *)(v1)) + v35) & v39) != 0) {
                                    v31 = 0;
                                    v26 = 0;
                                    v15 = v39;
                                    goto continue_b31;
                                }
                                v42 = v34;
                            L_b30:
                                v43 = *(uint64_u *)&local_208[40];
                                *(uint64_u *)&local_208[40] = v43 + 1;
                                v44 = (uint64_t)local_208 + ((uint64_t)v43 << 1);
                                *(uint8_t *)(v44 + 76) = *(uint32_u *)&local_208[52];
                                *(uint8_t *)(v44 + 77) = v42;
                                v31 = (v31 & 0xffffffffffffff00) | v37;
                                v26 = v40;
                                v15 = v43;
                            }
                        continue_b31:
                            rbx = (uint32_t)v31;
                            v23 = v33;
                            v30 = v34;
                        } while ((uint32_t)v17 != v30);
                    }
                    v10 = *(uint64_u *)&local_208[40];
                    if ((uint8_t)v4 == 0) goto continue_b4;
                }
                v45 = (uint32_t)*(uint64_u *)&local_208[56] - 1;
                v46 = sub_143c67540(v45, (uint32_t)v11);
                v47 = (uint64_t)((uint32_t)v46 >> 5) << 2;
                v48 = *(uint32_u *)(((char *)((void *)a1)) + v47);
                v49 = (v48 >> ((uint32_t)v46 & 0x1f)) & 1;
                if (v49) {
                    v50 = 0;
                } else {
                    v51 = (uint32_t)1 << ((uint8_t)v46 & 0x1f);
                    if ((*(uint32_u *)(((char *)(v1)) + v47) & v51) == 0) {
                        v52 = v10;
                        v53 = (uint64_t)local_208 + (v52 << 1);
                        *(uint8_t *)(v53 + 76) = v45;
                        *(uint8_t *)(v53 + 77) = v11;
                        v15 = v51;
                        v50 = 1;
                        v10 = v10 + 1;
                    } else {
                        v15 = v51;
                        v50 = 0;
                    }
                }
                if ((int32_t)v11 >= (int32_t)v17) goto continue_b4;
                v54 = ((uint64_t)v48 & 0xffffffffffffff00) | (uint8_t)v49;
                do {
                    v55 = v54;
                    v56 = (uint32_t)v46 + 1;
                    v57 = (uint32_t)v11 + 1;
                    v58 = (uint64_t)(v56 >> 5) << 2;
                    v59 = *(uint32_u *)(((char *)((void *)a1)) + v58);
                    v60 = (v59 >> (v56 & 0x1f)) & 1;
                    v61 = (uint8_t)v54 & 1;
                    if (v61 == v60) {
                        v15 = v55;
                        v50 = 0;
                    } else {
                        v62 = (uint32_t)1 << ((uint8_t)v56 & 0x1f);
                        v63 = (v59 & v62) == 0;
                        if (!v63) {
                            if ((v50 & 1) == 0) {
                                v64 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v46 >> 5) << 2));
                                if (!((v64 >> ((uint32_t)v46 & 0x1f)) & 1)) {
                                    v50 = v64;
                                    v65 = v11;
                                    goto L_b47;
                                }
                            }
                            v15 = (v15 & 0xffffffffffffff00) | 1;
                            v50 = 0;
                            goto continue_b48;
                        }
                        if ((*(uint32_u *)(((char *)(v1)) + v58) & v62) != 0) {
                            v15 = 0;
                            v50 = 0;
                            goto continue_b48;
                        }
                        v65 = v57;
                    L_b47:
                        v66 = (uint64_t)local_208 + ((uint64_t)v10 << 1);
                        *(uint8_t *)(v66 + 76) = v45;
                        *(uint8_t *)(v66 + 77) = v65;
                        v15 = (v15 & 0xffffffffffffff00) | v60;
                        v50 = v63;
                        v10 = v10 + 1;
                    }
                continue_b48:
                    v46 = v56;
                    v11 = v57;
                    v54 = v15;
                } while ((uint32_t)v17 != v57);
                rbx = (v55 & 0xffffffffffffff00) | v61;
            }
        continue_b4:
            v2 = v10;
        } while (v10 != 0);
    }
    return;
}

void sub_143c66170(struct s_143c677a0_0 *a1, struct s_143c66170_1 *a2)
{
    struct s_1407e7cc0_0 *v1;
    uint128_t v2, v7, v8;
    int32_t v3;
    uint64_t v4, v10;
    struct s_143c66170_32 *v5;
    uint32_t v6, v9;
    uint8_t local_248[72];
    uint32_t local_200;
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[64];
    uint8_t local_158[256];

    *(uint64_u *)&local_1d8[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[56] = 0x3f8000003f800000;
    *(uint128_t *)local_1d8 = 0;
    memset(((char *)((void *)a1)) + 2264, 0, 1132);
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    v2 = (uint128_t)as_u32(*(float_u *)&g_1492dc0c4 + 10.0f);
    local_1fc = 16;
    local_200 = 16;
    local_1e8 = *(uint128_t *)(((char *)((void *)a1)) + 6304);
    v3 = (uint32_t)sub_1453e2820(v1, &local_1e8, v2, ((uint64_t)(local_158)), 32, ((uint64_t)(&local_1fc)), ((uint64_t)(&local_200)), 0);
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = (struct s_143c66170_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_248 + (v4 << 3) + 240) - 1780));
        if (v5 == NULL) goto continue_b11;
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_145044990(v6) != 0) goto continue_b11;
        if ((uint8_t)sub_144e3cd10(v6) != 0) {
            sub_144eb3690(&local_1f8, v6);
            v7 = local_1f8;
            v8 = v_fmul32x4(v7, v7);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.010000001f) goto continue_b11;
        }
        v9 = a2->f0x4_32;
        if (v9 != 0) {
            v10 = 0;
            do {
                if (*(uint64_u *)(((char *)((void *)a2)) + v10 + 8) == (uint64_t)v5) goto continue_b11;
                v10 = v10 + 8;
            } while ((uint64_t)v9 << 3 != v10);
        }
        sub_142e48e60(v5, ((struct s_14000c980_2 *)(local_1d8)), 1);
        sub_143c677a0(a1, ((struct s_14096bda0_0 *)(local_1d8)));
    continue_b11:
        v4 = v4 + 1;
    } while (v4 != (uint32_t)v3);
    return;
}

void sub_143c66310(struct s_143c67690_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a3 * 0.5f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_18 = v_fadd32x4(v3, v1);
    local_28 = v_fsub32x4(v1, v3);
    sub_143c67690(a1, &local_28, &local_18);
    return;
}

void sub_143c66350(void *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143c66350_32 *v1;
    void *v2, *v4, *v5, *v7, *v25;
    uint32_t v3;
    uint128_t v6, v41, v43;
    int32_t v8, v14, v15, v16, v17, v18, v19, v20, v21, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v9, v10, v11, v12, v13, v22, v23, v24, v26, v27, v28, v37, v38, v39, v40, v42;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143c66350_32 *)a6;
    v2 = (void *)a7;
    v3 = a5;
    v4 = ((char *)((void *)v1)) + 3396;
    memset(v4, 0, 1132);
    v5 = (void *)sub_143c66630(v3);
    v6 = *(uint128_t *)a2;
    local_78 = *(uint128_t *)a1;
    local_88 = v6;
    local_d8 = (uint64_t)v5;
    sub_143c66c70(&local_78, &local_88, a3, v5, ((uint64_t)(v2)));
    v7 = ((char *)(v2)) + 16;
    local_e0 = (uint64_t)v7;
    v8 = (int32_t)f32_to_i32_trunc(f32_round_ceil(a4 * 0.5f)) / 2;
    *(uint64_u *)local_f8 = (uint32_t)v8;
    *(uint64_u *)local_100 = (uint32_t)(v8 + 2);
    v9 = 0;
    v10 = (uint32_t)v8;
    for (;;) {
        if ((*(uint32_u *)local_d8 >> ((uint32_t)v9 & 0x1f)) & 1) {
            v11 = v9 << 4;
            local_98 = *(uint128_t *)(((char *)(v7)) + v11);
            if ((uint8_t)sub_143c66e70(v1, &local_98, (uint32_t)v10, ((uint64_t)(&local_c0))) == 0) break;
            v12 = local_c0;
            local_c8 = v9;
            local_d0 = v11;
            local_e8 = v12;
            v13 = v12 >> 32;
            v14 = (uint32_t)v12 - (uint32_t)v10;
            v15 = v13 + v10;
            v16 = (uint32_t)v10 + (uint32_t)v12;
            local_f0 = v13;
            v17 = ~(v14 >> 31) & v14;
            v18 = v16 > 93 ? 94 : v16;
            v19 = v15 > 93 ? 94 : v15;
            if (v17 <= v18) {
                v20 = (uint32_t)local_f0 - *(uint32_u *)local_f8;
                v21 = ~(v20 >> 31) & v20;
                if (v21 <= v19) {
                    v22 = (uint32_t)v17;
                    for (;;) {
                        v23 = (uint32_t)v21;
                        for (;;) {
                            v24 = sub_143c67540((uint32_t)v22, (uint32_t)v23);
                            v25 = ((char *)(v4)) + ((uint64_t)((uint32_t)v24 >> 5) << 2);
                            *(uint32_u *)v25 = *(uint32_u *)v25 | ((uint32_t)1 << ((uint8_t)v24 & 0x1f));
                            if ((int32_t)v23 < v19) {
                                v23 = (uint32_t)(v23 + 1);
                            } else {
                                break;
                            }
                        }
                        if ((int32_t)v22 < v18) {
                            v22 = (uint32_t)(v22 + 1);
                        } else {
                            break;
                        }
                    }
                }
            }
            v26 = local_e8;
            v27 = *(uint64_u *)local_100;
            v28 = local_f0;
            v29 = v28 + v27;
            v30 = v26 + v27;
            v31 = (uint32_t)v26 - (uint32_t)v27;
            v32 = ~(v31 >> 31) & v31;
            v33 = v30 > 93 ? 94 : v30;
            v34 = v29 > 93 ? 94 : v29;
            if (v32 <= v33) {
                v35 = (uint32_t)v28 - *(uint32_u *)local_100;
                v36 = ~(v35 >> 31) & v35;
                if (v36 <= v34) {
                    v37 = (uint32_t)v32;
                    for (;;) {
                        v38 = (uint32_t)v36;
                        for (;;) {
                            v39 = sub_143c67540((uint32_t)v37, (uint32_t)v38);
                            v40 = (uint64_t)v1 + ((uint64_t)((uint32_t)v39 >> 5) << 2) + 4528;
                            *(uint32_u *)v40 = *(uint32_u *)v40 & rol32(0xfffffffe, (uint8_t)v39 & 0x1f);
                            if ((int32_t)v38 < v34) {
                                v38 = (uint32_t)(v38 + 1);
                            } else {
                                break;
                            }
                        }
                        if ((int32_t)v37 < v33) {
                            v37 = (uint32_t)(v37 + 1);
                        } else {
                            break;
                        }
                    }
                }
            }
            v7 = (void *)local_e0;
            v41 = local_e8;
            v42 = local_d0 + (uint64_t)v7;
            v43 = *(uint32_u *)(v42 + 8);
            local_b8 = v_add16x8((uint128_t)v1->f0x18b4_32, v_shuffle16x8(v41, v41, 0, 2, 2, 3, 4, 5, 6, 7));
            sub_143c67550(&local_a8, &local_b8);
            v9 = local_c8;
            *(uint128_t *)v42 = v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), local_a8, 4, 5, 2, 3);
            if (v9 >= 15) break;
            v10 = *(uint64_u *)local_f8;
        } else if (v9 > 14) break;
        v9 = v9 + 1;
    }
    return;
}

void *sub_143c66630(uint64_t a1)
{
    uint32_t v1, v3, v5, v9, v10, v11, v15, v17, v19, v21, v25, v26, v27, v31, v33, v34, v38, v39, v40,
        v44, v46, v48, v50, v54, v55, v56, v60, v62, v64, v66, v70, v71, v72, v76, v78, v80, v82, v85,
        v87, v89, v92, v96, v97, v99, v101, v104, v107, v110, v111;
    uint8_t v2, v8, v16, v24, v32, v37, v45, v53, v61, v69, v77, v84, v88, v95, v100;
    uint64_t v4, v7, v12, v13, v18, v20, v23, v28, v29, v36, v41, v42, v47, v49, v52, v57, v58, v63, v65,
        v68, v73, v74, v79, v81, v90, v91, v94, v102, v103, v106, v108, v112;
    struct s_143c66630_36 *v6;
    struct s_143c66630_37 *v14;
    struct s_143c66630_38 *v22;
    struct s_143c66630_39 *v30;
    struct s_143c66630_40 *v35;
    struct s_143c66630_41 *v43;
    struct s_143c66630_42 *v51;
    struct s_143c66630_43 *v59;
    struct s_143c66630_44 *v67;
    struct s_143c66630_45 *v75;
    struct s_143c66630_46 *v83;
    struct s_143c66630_47 *v86;
    struct s_143c66630_48 *v93;
    struct s_143c66630_49 *v98;
    struct s_143c66630_50 *v105;
    void *v109;

    if (*(int32_u *)&g_1492dc110 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return ((char *)((void *)g_1492dc0d0)) + ((uint64_t)(((int32_t)a1 < 16 ? (uint32_t)a1 : 16) - 1) << 2);
    }
    sub_1455db8cc(&g_1492dc110);
    a1 = (uint32_t)a1;
    if (*(uint32_u *)&g_1492dc110 != -1) {
        return ((char *)((void *)g_1492dc0d0)) + ((uint64_t)(((int32_t)a1 < 16 ? (uint32_t)a1 : 16) - 1) << 2);
    }
    *(uint64_u *)&g_1492dc0c8 = 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint32_u *)&g_1492dc0cc;
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3 = v1 + 1;
        v4 = ((uint64_t)v1 << 2) + (uint64_t)g_1492dc0d0;
        *(uint32_u *)&g_1492dc0cc = v3;
        if (v2 == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)&g_1492dc0cc;
            v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v4 = 8;
            v7 = ((uint64_t)v5 << 2) + (uint64_t)g_1492dc0d0;
            v8 = v6->f0x8_8;
            v9 = v5 + 1;
            *(uint32_u *)&g_1492dc0cc = v9;
            if (v8 != 0) {
                v10 = v9;
                v11 = v5;
                *(uint32_u *)v7 = 104;
                v12 = v11 + 2;
                v13 = ((uint64_t)v10 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b8;
            }
            sub_1455db994();
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v7 = 104;
            v15 = *(uint32_u *)&g_1492dc0cc;
            v16 = v14->f0x8_8;
            v17 = v15 + 1;
            v18 = ((uint64_t)v15 << 2) + (uint64_t)g_1492dc0d0;
            *(uint32_u *)&g_1492dc0cc = v17;
            if (v16 != 0) {
                v12 = v17;
                *(uint32_u *)v18 = 104;
                v19 = v12 + 1;
                v20 = ((uint64_t)(uint32_t)v12 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b9;
            }
            sub_1455db994();
            v21 = *(uint32_u *)&g_1492dc0cc;
            v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v18 = 104;
            v23 = ((uint64_t)v21 << 2) + (uint64_t)g_1492dc0d0;
            v24 = v22->f0x8_8;
            v25 = v21 + 1;
            *(uint32_u *)&g_1492dc0cc = v25;
            if (v24 != 0) {
                v26 = v25;
                v27 = v21;
                *(uint32_u *)v23 = 1128;
                v28 = v27 + 2;
                v29 = ((uint64_t)v26 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b10;
            }
            sub_1455db994();
            v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v23 = 1128;
            v31 = *(uint32_u *)&g_1492dc0cc;
            v32 = v30->f0x8_8;
            v33 = v31 + 1;
            v29 = ((uint64_t)v31 << 2) + (uint64_t)g_1492dc0d0;
            *(uint32_u *)&g_1492dc0cc = v33;
            if (v32 != 0) {
                v28 = v33;
                goto L_b10;
            }
            sub_1455db994();
            v34 = *(uint32_u *)&g_1492dc0cc;
            v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v29 = 1123;
            v36 = ((uint64_t)v34 << 2) + (uint64_t)g_1492dc0d0;
            v37 = v35->f0x8_8;
            v38 = v34 + 1;
            *(uint32_u *)&g_1492dc0cc = v38;
            if (v37 != 0) {
                v39 = v38;
                v40 = v34;
                *(uint32_u *)v36 = 483;
                v41 = v40 + 2;
                v42 = ((uint64_t)v39 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b12;
            }
            sub_1455db994();
            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v36 = 483;
            v44 = *(uint32_u *)&g_1492dc0cc;
            v45 = v43->f0x8_8;
            v46 = v44 + 1;
            v47 = ((uint64_t)v44 << 2) + (uint64_t)g_1492dc0d0;
            *(uint32_u *)&g_1492dc0cc = v46;
            if (v45 != 0) {
                v41 = v46;
                *(uint32_u *)v47 = 508;
                v48 = v41 + 1;
                v49 = ((uint64_t)(uint32_t)v41 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b13;
            }
            sub_1455db994();
            v50 = *(uint32_u *)&g_1492dc0cc;
            v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v47 = 508;
            v52 = ((uint64_t)v50 << 2) + (uint64_t)g_1492dc0d0;
            v53 = v51->f0x8_8;
            v54 = v50 + 1;
            *(uint32_u *)&g_1492dc0cc = v54;
            if (v53 != 0) {
                v55 = v54;
                v56 = v50;
                *(uint32_u *)v52 = 3708;
                v57 = v56 + 2;
                v58 = ((uint64_t)v55 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b14;
            }
            sub_1455db994();
            v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v52 = 3708;
            v60 = *(uint32_u *)&g_1492dc0cc;
            v61 = v59->f0x8_8;
            v62 = v60 + 1;
            v63 = ((uint64_t)v60 << 2) + (uint64_t)g_1492dc0d0;
            *(uint32_u *)&g_1492dc0cc = v62;
            if (v61 != 0) {
                v57 = v62;
                *(uint32_u *)v63 = 0x4e7c;
                v64 = v57 + 1;
                v65 = ((uint64_t)(uint32_t)v57 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b15;
            }
            sub_1455db994();
            v66 = *(uint32_u *)&g_1492dc0cc;
            v67 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v63 = 0x4e7c;
            v68 = ((uint64_t)v66 << 2) + (uint64_t)g_1492dc0d0;
            v69 = v67->f0x8_8;
            v70 = v66 + 1;
            *(uint32_u *)&g_1492dc0cc = v70;
            if (v69 != 0) {
                v71 = v70;
                v72 = v66;
                *(uint32_u *)v68 = 0x3e7c;
                v73 = v72 + 2;
                v74 = ((uint64_t)v71 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b16;
            }
            sub_1455db994();
            v75 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v68 = 0x3e7c;
            v76 = *(uint32_u *)&g_1492dc0cc;
            v77 = v75->f0x8_8;
            v78 = v76 + 1;
            v79 = ((uint64_t)v76 << 2) + (uint64_t)g_1492dc0d0;
            *(uint32_u *)&g_1492dc0cc = v78;
            if (v77 != 0) {
                v73 = v78;
                *(uint32_u *)v79 = 0x3e7c;
                v80 = v73 + 1;
                v81 = ((uint64_t)(uint32_t)v73 << 2) + (uint64_t)g_1492dc0d0;
                goto L_b17;
            }
            sub_1455db994();
            v82 = *(uint32_u *)&g_1492dc0cc;
            v83 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v79 = 0x3e7c;
            v81 = ((uint64_t)v82 << 2) + (uint64_t)g_1492dc0d0;
            v84 = v83->f0x8_8;
            v85 = v82 + 1;
            *(uint32_u *)&g_1492dc0cc = v85;
            if (v84 != 0) {
                v80 = v85;
                v73 = v82;
                goto L_b17;
            }
            sub_1455db994();
            v86 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v81 = 0x3e7c;
            v87 = *(uint32_u *)&g_1492dc0cc;
            v88 = v86->f0x8_8;
            v89 = v87 + 1;
            v90 = ((uint64_t)v87 << 2) + (uint64_t)g_1492dc0d0;
            *(uint32_u *)&g_1492dc0cc = v89;
            if (v88 != 0) {
                v91 = v89;
                goto L_b18;
            }
            sub_1455db994();
            v92 = *(uint32_u *)&g_1492dc0cc;
            v93 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v90 = 0x3e7c;
            v94 = ((uint64_t)v92 << 2) + (uint64_t)g_1492dc0d0;
            v95 = v93->f0x8_8;
            v96 = v92 + 1;
            *(uint32_u *)&g_1492dc0cc = v96;
            if (v95 != 0) {
                v97 = v96;
                v91 = v92;
                goto L_b19;
            }
            sub_1455db994();
            v98 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v94 = 0x3e7c;
            v99 = *(uint32_u *)&g_1492dc0cc;
            v100 = v98->f0x8_8;
            v101 = v99 + 1;
            v102 = ((uint64_t)v99 << 2) + (uint64_t)g_1492dc0d0;
            *(uint32_u *)&g_1492dc0cc = v101;
            if (v100 != 0) {
                v103 = v101;
                goto L_b20;
            }
            sub_1455db994();
            v104 = *(uint32_u *)&g_1492dc0cc;
            v105 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)v102 = 0x3e7c;
            *(uint32_u *)&g_1492dc0cc = v104 + 1;
            if (v105->f0x8_8 != 0) {
                v103 = v104;
                goto L_b21;
            }
            sub_1455db994();
            v103 = v104;
            goto L_b21;
        }
        v106 = v3;
        *(uint32_u *)v4 = 8;
        v107 = v106 + 1;
        v108 = ((uint64_t)(uint32_t)v106 << 2) + (uint64_t)g_1492dc0d0;
    } else {
        v106 = 1;
        v109 = (void *)g_1492dc0d0;
        *(uint32_u *)v109 = 8;
        v107 = v106 + 1;
        v108 = ((uint64_t)(uint32_t)v106 << 2) + (uint64_t)g_1492dc0d0;
    }
    *(uint32_u *)v108 = 104;
    v12 = (uint32_t)v106 + 2;
    v13 = ((uint64_t)v107 << 2) + (uint64_t)g_1492dc0d0;
L_b8:
    *(uint32_u *)v13 = 104;
    v19 = v12 + 1;
    v20 = ((uint64_t)(uint32_t)v12 << 2) + (uint64_t)g_1492dc0d0;
L_b9:
    *(uint32_u *)v20 = 1128;
    v28 = (uint32_t)v12 + 2;
    v29 = ((uint64_t)v19 << 2) + (uint64_t)g_1492dc0d0;
L_b10:
    v110 = v28 + 1;
    *(uint32_u *)v29 = 1123;
    *(uint32_u *)&g_1492dc0cc = v110;
    v111 = v110;
    v112 = ((uint64_t)(uint32_t)v28 << 2) + (uint64_t)g_1492dc0d0;
    *(uint32_u *)v112 = 483;
    v41 = (uint32_t)v28 + 2;
    v42 = ((uint64_t)v111 << 2) + (uint64_t)g_1492dc0d0;
L_b12:
    *(uint32_u *)v42 = 508;
    v48 = v41 + 1;
    v49 = ((uint64_t)(uint32_t)v41 << 2) + (uint64_t)g_1492dc0d0;
L_b13:
    *(uint32_u *)v49 = 3708;
    v57 = (uint32_t)v41 + 2;
    v58 = ((uint64_t)v48 << 2) + (uint64_t)g_1492dc0d0;
L_b14:
    *(uint32_u *)v58 = 0x4e7c;
    v64 = v57 + 1;
    v65 = ((uint64_t)(uint32_t)v57 << 2) + (uint64_t)g_1492dc0d0;
L_b15:
    *(uint32_u *)v65 = 0x3e7c;
    v73 = (uint32_t)v57 + 2;
    v74 = ((uint64_t)v64 << 2) + (uint64_t)g_1492dc0d0;
L_b16:
    *(uint32_u *)v74 = 0x3e7c;
    v80 = v73 + 1;
    v81 = ((uint64_t)(uint32_t)v73 << 2) + (uint64_t)g_1492dc0d0;
L_b17:
    *(uint32_u *)v81 = 0x3e7c;
    v91 = (uint32_t)v73 + 2;
    v90 = ((uint64_t)v80 << 2) + (uint64_t)g_1492dc0d0;
L_b18:
    *(uint32_u *)v90 = 0x3e7c;
    v97 = v91 + 1;
    v94 = ((uint64_t)(uint32_t)v91 << 2) + (uint64_t)g_1492dc0d0;
L_b19:
    *(uint32_u *)v94 = 0x3e7c;
    v103 = (uint32_t)v91 + 2;
    v102 = ((uint64_t)v97 << 2) + (uint64_t)g_1492dc0d0;
L_b20:
    *(uint32_u *)v102 = 0x3e7c;
    *(uint32_u *)&g_1492dc0cc = v103 + 1;
L_b21:
    *(uint32_u *)(g_1492dc0d0 + ((uint64_t)(uint32_t)v103 << 2)) = 0x3e7c;
    atexit(sub_143c67680);
    sub_1455db934(&g_1492dc110);
    return ((char *)((void *)g_1492dc0d0)) + ((uint64_t)(((int32_t)a1 < 16 ? (uint32_t)a1 : 16) - 1) << 2);
}

void sub_143c66c70(void *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7;
    uint32_t v3;
    uint16_t v8;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint32_u *)a4;
    v4 = (uint128_t)as_u32(a3 + 5.0f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fmul32x4(v5, v2);
    v7 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000)), v5);
    if (((uint8_t)v3 & 1) == 0) {
        v8 = v3;
    } else {
        *(uint128_t *)(((char *)(v1)) + 16) = v_fadd32x4(v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), v6), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if (((uint8_t)v8 & 2) != 0) {
        *(uint128_t *)(((char *)(v1)) + 32) = v_fadd32x4(v_fmuladd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000), v6), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if (((uint8_t)v8 & 4) != 0) {
        *(uint128_t *)(((char *)(v1)) + 48) = v_fadd32x4(v_fsub32x4(v6, v7), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if (((uint8_t)v8 & 8) != 0) {
        *(uint128_t *)(((char *)(v1)) + 64) = v_fadd32x4(v6, *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if (((uint8_t)v8 & 0x10) != 0) {
        *(uint128_t *)(((char *)(v1)) + 80) = v_fadd32x4(v_fadd32x4(v7, v6), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if (((uint8_t)v8 & 0x20) != 0) {
        *(uint128_t *)(((char *)(v1)) + 96) = v_fsub32x4(*(uint128_t *)a1, v7);
        v8 = *(uint32_u *)a4;
    }
    if (((uint8_t)v8 & 0x40) != 0) {
        *(uint128_t *)(((char *)(v1)) + 112) = v_fadd32x4(v7, *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if ((int8_t)v8 <= -1) {
        *(uint128_t *)(((char *)(v1)) + 128) = v_fadd32x4(v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), v_fneg32x4(v6)), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if ((v8 >> 8) & 1) {
        *(uint128_t *)(((char *)(v1)) + 144) = v_fadd32x4(v_fmuladd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v6)), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if ((v8 >> 9) & 1) {
        *(uint128_t *)(((char *)(v1)) + 160) = v_fsub32x4(*(uint128_t *)a1, v_fadd32x4(v6, v7));
        v8 = *(uint32_u *)a4;
    }
    if ((v8 >> 10) & 1) {
        *(uint128_t *)(((char *)(v1)) + 176) = v_fsub32x4(*(uint128_t *)a1, v6);
        v8 = *(uint32_u *)a4;
    }
    if ((v8 >> 11) & 1) {
        *(uint128_t *)(((char *)(v1)) + 192) = v_fadd32x4(v_fsub32x4(v7, v6), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if ((v8 >> 12) & 1) {
        *(uint128_t *)(((char *)(v1)) + 208) = v_fadd32x4(v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), v_fneg32x4(v_fadd32x4(v6, v6))), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if ((v8 >> 13) & 1) {
        *(uint128_t *)(((char *)(v1)) + 224) = v_fadd32x4(v_fmuladd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v_fadd32x4(v6, v6))), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if ((v8 >> 14) & 1) {
        *(uint128_t *)(((char *)(v1)) + 240) = v_fmuladd32x4(v6, u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)a1);
        v8 = *(uint32_u *)a4;
    }
    if ((int16_t)v8 <= -1) {
        *(uint128_t *)(((char *)(v1)) + 256) = v_fmuladd32x4(v6, u128(0xc0400000c0400000, 0xc0400000c0400000), *(uint128_u *)a1);
    }
    return;
}

int8_t sub_143c66e70(struct s_143c66e70_0 *a1, void *a2, int32_t a3, uint64_t a4)
{
    uint128_t xmm7;
    uint128_t v1, v17, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v67, v68, v78, v79, v88,
        v89, v98, v99;
    uint64_t v2, v12, v13, v15, v18, v21, v45, v46, v47, v54, v56, v64, v75, v85, v95;
    uint32_t v3, v4, v5, v6, v14, v20, v24, v39, v51, v58, v65, v66, v76, v77, v86, v87, v96, v97;
    int32_t v7, v8, v9, v10, v11, v40, v41, v42, v43, v44, v48, v49, v50, v55, v57, v59, v60, v61, v62,
        v63, v70, v71, v72, v73, v74, v81, v82, v83, v84, v91, v92, v93, v94;
    void *v16, *v25, *v26;
    float v19, v38, v53, v69, v80, v90, v100;
    struct s_143c66e70_32 *v22;
    uint16_t v23;
    uint8_t v52;
    bool v101;
    uint8_t local_15d;
    uint32_t local_15c;
    uint8_t local_158[8];
    uint64_t local_150;
    uint8_t local_148[40];
    uint8_t local_11c[4];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    local_150 = a4;
    v2 = (uint32_t)a3;
    local_c8 = v1;
    sub_143c67590(local_11c, &local_c8);
    v3 = *(uint16_u *)local_11c;
    v4 = a1->f0x18b4_16;
    v5 = *(uint16_u *)&local_11c[2];
    v6 = a1->f0x18b6_16;
    v7 = 94 - a3;
    local_15c = v7;
    v8 = v3 - v4;
    v9 = v5 - v6;
    v10 = v8 < a3 ? a3 : (v8 < v7 ? v8 : v7);
    v11 = v9 < a3 ? a3 : (v9 < v7 ? v9 : v7);
    *(uint64_u *)local_158 = (uint32_t)v11;
    v12 = sub_143c675c0((uint32_t)v10, (uint32_t)v11);
    v13 = (uint32_t)v12 >> 5;
    v14 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
    if ((*(uint32_u *)(((char *)((void *)a1)) + (v13 << 2) + 1132) >> ((uint32_t)v12 & 0x1f)) & 1) {
        v15 = (uint32_t)v10;
    } else {
        v16 = *(ptr_u *)&g_14a9e88c0;
        v17 = (uint64_t)v1;
        v18 = 0xfffffffffffffd80;
        v19 = 3.4028235e38f;
        do {
            v20 = *(uint32_u *)(((char *)((void *)a1)) + v18 + 6300);
            v21 = (uint64_t)v20 & 0xffff;
            if (v21 == 0xffff || (uint32_t)v21 > 4799) goto continue_b10;
            v22 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(v16)) + (v21 << 3) + 3120)));
            if (v22 == NULL) goto continue_b10;
            v23 = v22->f0x48_16;
            if (((v23 != 0) | (v22->f0x8_16 != 0)) != 1) goto continue_b10;
            v24 = v20 >> 16;
            if (v24 >= v23) goto continue_b10;
            v25 = (void *)v22->f0x40_64;
            if (v25 == NULL) goto continue_b10;
            v26 = ((char *)(v25)) + (uint64_t)v24 * 44;
            v27 = *(uint128_u *)v26;
            v28 = v_fsub32x4(*(uint128_u *)(((char *)(v26)) + 12), v27);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v28, v_fsub32x4(v17, v27)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = rcpps(v33);
            v35 = v_fmuladd32x4(v28, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v33) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27);
            v36 = v_fsub32x4(v35, v17);
            v37 = v_fmul32x4(v36, v36);
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            if (v19 > v38) {
                v19 = v38;
                xmm7 = v_fadd32x4(v35, *(uint128_u *)(((char *)(v26)) + 24));
            }
        continue_b10:
            v18 = v18 + 4;
        } while (v18 != 0);
        if (!(3.4028235e38f > v19)) {
            v15 = (uint32_t)v10;
        } else {
            local_d8 = xmm7;
            sub_143c67590(local_148, &local_d8);
            v39 = *(uint32_u *)local_148;
            v40 = local_15c;
            v41 = (uint16_t)v39 - v4;
            v42 = (v39 >> 16) - v6;
            v43 = v41 < a3 ? a3 : (v41 < v40 ? v41 : v40);
            v44 = v42 < a3 ? a3 : (v42 < v40 ? v42 : v40);
            *(uint64_u *)local_158 = (uint32_t)v44;
            v45 = sub_143c675c0((uint32_t)v43, (uint32_t)v44);
            v13 = (uint32_t)v45 >> 5;
            v14 = (uint32_t)1 << ((uint8_t)v45 & 0x1f);
            v15 = (uint32_t)v43;
            v1 = xmm7;
        }
    }
    v46 = *(uint64_u *)local_158;
    if ((*(uint32_u *)(((char *)((void *)a1)) + (v13 << 2) + 4528) & v14) != 0) {
        if ((uint8_t)sub_143c675d0(a1, (uint32_t)v15, (uint32_t)v46, (uint32_t)a3) != 0) {
            v47 = (uint32_t)v15 | (v46 << 32);
            *(uint64_u *)local_150 = v47;
            return 1;
        }
    }
    *(uint64_u *)&local_148[32] = v15;
    v48 = (int32_t)v15 > (int32_t)v46 ? (uint32_t)v15 : (uint32_t)v46;
    v49 = 47 - v48;
    v50 = v48 - 47;
    v51 = (v50 < 0 ? v49 : v50) - a3 + 47;
    *(uint32_u *)&local_148[28] = v51;
    v52 = 1;
    v53 = 3.4028235e38f;
    v54 = (uint32_t)v49;
    do {
        v55 = v52;
        if (*(int32_u *)&local_148[28] < v55) break;
        local_15d = v52;
        v56 = *(uint64_u *)&local_148[32];
        v57 = (uint32_t)v46 - v55;
        v58 = v56 + v52;
        v59 = (uint32_t)v56 - v55;
        if (v57 >= a3) {
            v60 = local_15c;
            v61 = v59 + 1;
            v62 = v61 <= a3 ? a3 : v61;
            v63 = (int32_t)v58 < v60 ? v58 : (uint32_t)v60;
            if (v62 <= v63) {
                *(uint64_u *)&local_148[16] = (uint64_t)(uint32_t)v57 << 32;
                v64 = (uint32_t)v62;
                for (;;) {
                    v65 = (uint32_t)sub_143c67540((uint32_t)v64, (uint32_t)v57);
                    v66 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v65 >> 5) << 2) + 4528);
                    if (!((v66 >> (v65 & 0x1f)) & 1)) {
                        v54 = v66;
                        goto continue_b25;
                    }
                    if ((uint8_t)sub_143c675d0(a1, (uint32_t)v64, (uint32_t)v57, (uint32_t)a3) == 0) {
                        v54 = __clobbered_rcx;
                        goto continue_b25;
                    }
                    local_e8 = v_add16x8((uint128_t)a1->f0x18b4_32, insert128((uint128_t)(uint32_t)v64, (uint16_t)v57, 16, 16));
                    sub_143c67550(local_148, &local_e8);
                    v67 = v_fsub32x4(v1, *(uint128_u *)local_148);
                    v68 = v_fmul32x4(v67, v67);
                    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
                    if (!(v53 > v69)) {
                        v54 = (uint64_t)local_148;
                    } else {
                        v54 = local_150;
                        *(uint64_u *)v54 = (uint32_t)v64 | *(uint64_u *)&local_148[16];
                        v53 = v69;
                    }
                continue_b25:
                    if ((int32_t)v64 < v63) {
                        v64 = (uint32_t)(v64 + 1);
                    } else {
                        break;
                    }
                }
            }
        }
        v70 = v55 + *(uint32_u *)local_158;
        v71 = local_15c;
        if ((int32_t)v58 <= v71) {
            v72 = v57 + 1;
            v73 = v72 <= a3 ? a3 : v72;
            v74 = v70 < v71 ? v70 : v71;
            if (v73 <= v74) {
                *(uint64_u *)&local_148[16] = v58;
                v75 = (uint32_t)v73;
                for (;;) {
                    v76 = (uint32_t)sub_143c67540(v58, (uint32_t)v75);
                    v77 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v76 >> 5) << 2) + 4528);
                    if (!((v77 >> (v76 & 0x1f)) & 1)) {
                        v54 = v77;
                        goto continue_b33;
                    }
                    if ((uint8_t)sub_143c675d0(a1, v58, (uint32_t)v75, (uint32_t)a3) == 0) {
                        v54 = __clobbered_rcx;
                        goto continue_b33;
                    }
                    local_f8 = v_add16x8((uint128_t)a1->f0x18b4_32, insert128((uint128_t)v58, (uint16_t)v75, 16, 16));
                    sub_143c67550(local_148, &local_f8);
                    v78 = v_fsub32x4(v1, *(uint128_u *)local_148);
                    v79 = v_fmul32x4(v78, v78);
                    v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                    if (!(v53 > v80)) {
                        v54 = (uint64_t)local_148;
                    } else {
                        v54 = local_150;
                        *(uint64_u *)v54 = (v75 << 32) + *(uint64_u *)&local_148[16];
                        v53 = v80;
                    }
                continue_b33:
                    if ((int32_t)v75 < v74) {
                        v75 = (uint32_t)(v75 + 1);
                    } else {
                        break;
                    }
                }
            }
        }
        v81 = local_15c;
        if (v70 <= v81) {
            v82 = v59 > a3 ? v59 : a3;
            v83 = v58 - 1;
            v84 = v83 >= v81 ? v81 : v83;
            if (v84 >= v82) {
                v85 = (uint32_t)v84;
                for (;;) {
                    v86 = (uint32_t)sub_143c67540((uint32_t)v85, (uint32_t)v70);
                    v87 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v86 >> 5) << 2) + 4528);
                    if (!((v87 >> (v86 & 0x1f)) & 1)) {
                        v54 = v87;
                        goto continue_b41;
                    }
                    if ((uint8_t)sub_143c675d0(a1, (uint32_t)v85, (uint32_t)v70, (uint32_t)a3) == 0) {
                        v54 = __clobbered_rcx;
                        goto continue_b41;
                    }
                    local_108 = v_add16x8((uint128_t)a1->f0x18b4_32, insert128((uint128_t)(uint32_t)v85, (uint16_t)v70, 16, 16));
                    sub_143c67550(local_148, &local_108);
                    v88 = v_fsub32x4(v1, *(uint128_u *)local_148);
                    v89 = v_fmul32x4(v88, v88);
                    v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
                    if (!(v53 > v90)) {
                        v54 = (uint64_t)local_148;
                    } else {
                        v54 = local_150;
                        *(uint32_u *)v54 = v85;
                        *(uint32_u *)(((char *)((void *)v54)) + 4) = v70;
                        v53 = v90;
                    }
                continue_b41:
                    if ((int32_t)v85 > v82) {
                        v85 = (uint32_t)(v85 - 1);
                    } else {
                        break;
                    }
                }
            }
        }
        if (v59 >= a3) {
            v91 = local_15c;
            v46 = *(uint64_u *)local_158;
            v92 = v57 <= a3 ? a3 : v57;
            v93 = v70 - 1;
            v94 = v93 >= v91 ? v91 : v93;
            if (v94 < v92) goto continue_b51;
            v95 = (uint32_t)v94;
            for (;;) {
                v96 = (uint32_t)sub_143c67540((uint32_t)v59, (uint32_t)v95);
                v97 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v96 >> 5) << 2) + 4528);
                if (!((v97 >> (v96 & 0x1f)) & 1)) {
                    v54 = v97;
                    goto continue_b50;
                }
                if ((uint8_t)sub_143c675d0(a1, (uint32_t)v59, (uint32_t)v95, (uint32_t)a3) == 0) {
                    v54 = __clobbered_rcx;
                    goto continue_b50;
                }
                local_118 = v_add16x8((uint128_t)a1->f0x18b4_32, insert128((uint128_t)(uint32_t)v59, (uint16_t)v95, 16, 16));
                sub_143c67550(local_148, &local_118);
                v98 = v_fsub32x4(v1, *(uint128_u *)local_148);
                v99 = v_fmul32x4(v98, v98);
                v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                if (!(v53 > v100)) {
                    v54 = (uint64_t)local_148;
                } else {
                    v54 = local_150;
                    *(uint64_u *)v54 = (v95 << 32) | (uint32_t)v59;
                    v53 = v100;
                }
            continue_b50:
                if ((int32_t)v95 > v92) {
                    v95 = (uint32_t)(v95 - 1);
                } else {
                    break;
                }
            }
        } else {
            v46 = *(uint64_u *)local_158;
        }
    continue_b51:
        v101 = !(3.4028235e38f > v53);
        v54 = (v54 & 0xffffffffffffff00) | (uint8_t)(local_15d + v101);
        v52 = v54;
    } while (v101);
    return 3.4028235e38f > v53;
}

int32_t sub_143c67540(uint32_t a1, uint32_t a2)
{
    return a1 * 95 + a2;
}

uint128_t sub_143c67550(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_sitof32x4(v_zext16to32x4(*(uint64_u *)a2));
    v2 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 0, 5, 5), u128(0x4000000040000000, 0x4000000040000000), u128(0xc7000000c7000000, 0xc7000000c7000000)), *(uint128_u *)&g_1492dc0b0);
    *(uint128_t *)a1 = v2;
    return v2;
}

uint128_t sub_143c67590(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2, u128(0x4680000046800000, 0x4680000046800000)));
    v2 = v_shuffle16x8(v1, v1, 2, 0, 2, 3, 4, 5, 6, 7);
    *(uint32_u *)a1 = v2;
    return v2;
}

int32_t sub_143c675c0(uint32_t a1, uint32_t a2)
{
    return sub_143c67540(a1, a2);
}

int32_t sub_143c675d0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    int32_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2, v13;
    uint64_t v11, v12;

    v1 = a2 + (uint32_t)a4;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v3 = a2 - (uint32_t)a4;
    v4 = ~(v3 >> 31) & v3;
    v5 = a3 + a4;
    v6 = v1 > 93 ? 94 : v1;
    v7 = v5 < 94 ? v5 : 94;
    if (v4 > v6) {
        return v2;
    }
    v8 = (uint32_t)a3 - (uint32_t)a4;
    v9 = ~(v8 >> 31) & v8;
    if (v9 > v7) {
        return v2;
    }
    v10 = v6;
    v11 = (uint32_t)v4;
    for (;;) {
        v12 = (uint32_t)v9;
        for (;;) {
            v13 = (uint32_t)sub_143c67540((uint32_t)v11, (uint32_t)v12);
            if (!((*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v13 >> 5) << 2) + 4528) >> (v13 & 0x1f)) & 1)) {
                return 0;
            }
            if ((int32_t)v12 < v7) {
                v12 = (uint32_t)(v12 + 1);
            } else {
                break;
            }
        }
        if ((int32_t)v11 < v10) {
            v10 = v10;
            v11 = (uint32_t)(v11 + 1);
        } else {
            break;
        }
    }
    return v2;
}

void sub_143c67680(void)
{
    *(uint64_u *)&g_1492dc0c8 = 16;
    return;
}

uint128_t sub_143c67690(struct s_143c67690_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v11, v13, v15;
    int32_t v6, v7;
    uint64_t v12, v14, v16;
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a2;
    sub_143c67590(local_60, &local_48);
    local_58 = *(uint128_t *)a3;
    v1 = sub_143c67590(local_5c, &local_58);
    v2 = a1->f0x18b4_16;
    v3 = *(uint16_u *)local_5c - v2;
    if ((int32_t)v3 < 0) {
        return v1;
    }
    v4 = a1->f0x18b6_16;
    v5 = *(uint16_u *)&local_5c[2] - v4;
    if ((int32_t)v5 < 0) {
        return v1;
    }
    v6 = *(uint16_u *)local_60 - v2;
    if (v6 > 94) {
        return v1;
    }
    v7 = *(uint16_u *)&local_60[2] - v4;
    if (v7 > 94) {
        return v1;
    }
    v8 = v3 > 93 ? 94 : v3;
    v9 = v5 < 94 ? v5 : 94;
    if (v6 > (int32_t)v8 || v7 > (int32_t)v9) {
        return v1;
    }
    v10 = ~(v7 >> 31) & v7;
    v11 = ~(v6 >> 31) & v6;
    v12 = v11;
    for (;;) {
        v13 = v10;
        do {
            v14 = sub_143c67540((uint32_t)v12, v13);
            v15 = v13 + 1;
            v16 = (uint64_t)a1 + ((uint64_t)((uint32_t)v14 >> 5) << 2) + 2264;
            *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
            v13 = v15;
        } while ((v9 <= v10 ? v10 : v9) + 1 != v13);
        if ((uint32_t)v12 != (v8 <= v11 ? v11 : v8)) {
            v12 = (uint32_t)(v12 + 1);
        } else {
            break;
        }
    }
    return v1;
}

void sub_143c677a0(struct s_143c677a0_0 *a1, struct s_144f1c310_0 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v9, v10, v15, v27, v42, v44, v46;
    uint128_t v4;
    uint16_t v5;
    uint32_t v8, v11, v12, v14, v16, v24, v25, v26, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v43, v45;
    int32_t v13, v17, v18, v20, v21, v23, v30, v32;
    bool v19, v22, v28, v31;
    uint8_t local_13d;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_10c[4];
    uint8_t local_108[32];
    uint8_t local_e0[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    sub_144f1c310(a2, local_88);
    local_98 = *(uint128_t *)local_88;
    sub_143c67590(local_10c, &local_98);
    v1 = *(uint16_u *)&local_10c[2];
    v2 = a1->f0x18b6_16;
    v3 = *(uint16_u *)local_10c;
    v4 = *(uint128_t *)&local_88[16];
    local_120 = v1;
    v5 = a1->f0x18b4_16;
    local_138 = v2;
    v6 = v1 - v2;
    v7 = v3 - v5;
    *(uint64_u *)local_108 = (uint32_t)v7 | (v6 << 32);
    local_a8 = v4;
    sub_143c67590(local_e0, &local_a8);
    v8 = *(uint32_u *)local_e0;
    *(uint64_u *)local_128 = v5;
    v9 = v8 >> 16;
    local_118 = v9;
    v10 = v9 - v2;
    v11 = (v8 & 0xffff) - v5;
    *(uint64_u *)&local_108[8] = v11 + (v10 << 32);
    v12 = v9 < v1 ? (uint32_t)v6 : (v9 > v1 ? (uint32_t)v10 : (uint32_t)v6);
    v13 = (int32_t)v10 < (int32_t)v6 ? (uint32_t)v10 : (uint32_t)v6;
    local_b8 = *(uint128_t *)&local_88[32];
    sub_143c67590(local_e0, &local_b8);
    v14 = *(uint32_u *)local_e0;
    *(uint64_u *)local_130 = v7;
    v15 = (v14 >> 16) - local_138;
    v16 = (v14 & 0xffff) - v5;
    v17 = (int32_t)v11 > (int32_t)v7 ? v11 : (uint32_t)v7;
    v18 = (int32_t)v11 < (int32_t)v7 ? v11 : (uint32_t)v7;
    local_13d = v11 == (uint32_t)v7;
    local_13c = v18;
    *(uint64_u *)&local_108[16] = (v15 << 32) + v16;
    v19 = (int32_t)v16 < v18;
    v20 = v19 ? (uint32_t)v17 : ((int32_t)v16 > v17 ? v16 : (uint32_t)v17);
    v21 = v19 ? v16 : (uint32_t)v18;
    v22 = v13 > (int32_t)v15;
    v23 = v22 ? (uint32_t)v15 : (uint32_t)v13;
    v24 = v22 ? v12 : (v13 < (int32_t)v15 ? (uint32_t)v15 : v12);
    local_c8 = *(uint128_t *)&local_88[48];
    sub_143c67590(local_e0, &local_c8);
    v25 = *(uint32_u *)local_e0;
    v26 = (v25 & 0xffff) - *(uint32_u *)local_128;
    v27 = (v25 >> 16) - local_138;
    *(uint64_u *)&local_108[24] = v26 + (v27 << 32);
    v28 = (int32_t)v26 < v21;
    v29 = v28 ? (uint32_t)v20 : ((int32_t)v26 > v20 ? v26 : (uint32_t)v20);
    v30 = v28 ? v26 : (uint32_t)v21;
    v31 = v23 > (int32_t)v27;
    v32 = v31 ? (uint32_t)v27 : (uint32_t)v23;
    v33 = v31 ? v24 : (v23 < (int32_t)v27 ? (uint32_t)v27 : v24);
    if (((local_120 == local_118) | local_13d) != 1) {
        v34 = (int32_t)v16 >= (int32_t)local_13c ? (uint32_t)((int32_t)v11 < *(int32_u *)local_130) : 2;
        v35 = v28 ? 3 : v34;
        *(ptr_u *)local_e0 = local_88;
        v36 = v28 ? 0 : v34 + 1;
        *(ptr_u *)&local_e0[8] = local_108;
        *(ptr_u *)&local_e0[16] = a1;
        sub_143c67b30(((struct s_143c67b30_0 *)(local_e0)), v35, v36, 1);
        sub_143c67b30(((struct s_143c67b30_0 *)(local_e0)), v36, v36 == 3 ? 0 : v36 + 1, 1);
        v37 = v35 == 0 ? 3 : v35 - 1;
        sub_143c67b30(((struct s_143c67b30_0 *)(local_e0)), v35, v37, 0);
        sub_143c67b30(((struct s_143c67b30_0 *)(local_e0)), v37, v37 == 0 ? 3 : v37 - 1, 0);
    } else {
        if ((int32_t)v29 < 0 || (int32_t)v33 < 0) {
            return;
        }
        if (v30 > 93 || v32 > 93) {
            return;
        }
        v38 = v29 > 93 ? 94 : v29;
        v39 = v33 < 94 ? v33 : 94;
        if (v30 > (int32_t)v38 || v32 > (int32_t)v39) {
            return;
        }
        v40 = ~(v32 >> 31) & v32;
        v41 = ~(v30 >> 31) & v30;
        v42 = v41;
        for (;;) {
            v43 = v40;
            do {
                v44 = sub_143c67540((uint32_t)v42, v43);
                v45 = v43 + 1;
                v46 = (uint64_t)a1 + ((uint64_t)((uint32_t)v44 >> 5) << 2) + 2264;
                *(uint32_u *)v46 = *(uint32_u *)v46 | ((uint32_t)1 << ((uint8_t)v44 & 0x1f));
                v43 = v45;
            } while ((v39 <= v40 ? v40 : v39) + 1 != v43);
            if ((uint32_t)v42 != (v38 <= v41 ? v41 : v38)) {
                v42 = (uint32_t)(v42 + 1);
            } else {
                break;
            }
        }
    }
    return;
}

int32_t sub_143c67b30(struct s_143c67b30_0 *a1, int32_t a2, int32_t a3, uint64_t a4)
{
    uint128_t xmm4;
    void *v1, *v8, *v10;
    uint64_t v2, v3, v44, v46, v47, v48, v55, v60, v63, v64, v65, v76, v77, v78, v81, v82, v83;
    uint8_t v4, v51, v56, v68, v71;
    uint128_t v5, v6, v23, v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t v7, v9, v14, v19, v21, v22, v40, v41, v52, v57, v58, v69, v73, v79;
    int32_t v11, v12, v13, v15, v16, v17, v18, v26, v28, v42, v43, v45, v54, v59, v61, v62, v74, v75,
        v80;
    struct s_143c67b30_32 *v20;
    bool v24, v27, v53, v70;
    float v49, v66;
    uint16_t v50, v67, v72;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[12];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    v3 = a3;
    v4 = a4;
    v5 = *(uint128_t *)(((char *)(v1)) + (v2 << 4));
    v6 = *(uint128_t *)(((char *)(v1)) + (v3 << 4));
    local_88 = v5;
    sub_143c67590(local_a4, &local_88);
    v7 = *(uint32_u *)local_a4;
    local_98 = v6;
    sub_143c67590(local_a4, &local_98);
    v8 = (void *)a1->f0x8_64;
    v9 = *(uint32_u *)local_a4;
    v10 = ((char *)(v8)) + (v3 << 3);
    v11 = *(uint32_u *)v10;
    v12 = *(uint32_u *)(((char *)(v10)) + 4);
    v13 = *(uint32_u *)(((char *)(v8)) + (v2 << 3) + 4);
    *(uint32_u *)local_b8 = v9;
    v14 = v9 >> 16;
    local_bc = v14;
    local_a8 = v11;
    v15 = v13 < v12 ? v13 : v12;
    v16 = v13 > v12 ? v13 : v12;
    v17 = ~(v15 >> 31) & v15;
    v18 = v16 < 94 ? v16 : 94;
    v19 = v7 >> 16;
    if (v11 < 0) {
        v20 = (struct s_143c67b30_32 *)a1->f0x10_64;
        v21 = v7;
        v22 = v19;
    } else if ((((uint16_t)v7 == (uint16_t)v9) & (v19 == v14)) != 0) {
        v20 = (struct s_143c67b30_32 *)a1->f0x10_64;
        v21 = v7;
        v22 = v19;
    } else {
        v23 = v_fsub32x4(v6, v5);
        v24 = local_bc < v19;
        v20 = (struct s_143c67b30_32 *)a1->f0x10_64;
        local_c1 = a4;
        v25 = v_fmul32x4(v23, v23);
        v26 = (uint32_t)-(int32_t)v24 | 1;
        v27 = *(uint16_u *)local_b8 < (uint16_t)v7;
        local_b4 = v26;
        v28 = (uint32_t)-(int32_t)v27 | 1;
        v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        *(uint64_u *)&local_a4[4] = (uint32_t)v28;
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v23);
        v33 = rcpps(v32);
        v34 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33);
        v35 = v_sitof32x4(insert128((uint128_t)v19, (uint16_t)v7, 32, 16));
        v36 = insert128(xmm4, as_u32((float)v26), 0, 32);
        local_b0 = v20->f0x18b6_16;
        local_ac = v20->f0x18b4_16;
        v37 = v_fmul32x4(v34, v_fadd32x4(v_fmuladd32x4(v5, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0xc6800000c6800000, 0xc6800000c6800000)), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 1, 4, 4), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v36, insert128(xmm4, as_u32((float)v28), 0, 32), 0, 4, 2, 3), v36, 0, 1, 4, 4), 0))));
        v38 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v39 = v_shuffle32x4(v38, v38, 1, 1, 7, 7);
        if ((uint8_t)a4 == 0) {
            v21 = v7;
            v40 = v19;
            for (;;) {
                v41 = (uint16_t)v21;
                v42 = v40 - local_b0;
                local_c0 = v41;
                v43 = v41 - local_ac;
                v44 = sub_143c67f60((uint32_t)v43);
                v45 = v42 > 93 ? 94 : v42;
                if ((uint8_t)v44 != 0 && v45 >= v17) {
                    v46 = (uint32_t)v45;
                    for (;;) {
                        v47 = sub_143c67540((uint32_t)v43, (uint32_t)v46);
                        v48 = (uint64_t)v20 + ((uint64_t)((uint32_t)v47 >> 5) << 2) + 2264;
                        *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)1 << ((uint8_t)v47 & 0x1f));
                        v44 = (uint32_t)(v46 - 1);
                        if ((int32_t)v46 > v17) {
                            v46 = v44;
                        } else {
                            break;
                        }
                    }
                }
                v49 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
                if (!(v49 > as_f32((uint32_t)v37))) {
                    v50 = (uint32_t)*(uint64_u *)&local_a4[4] + v21;
                    v21 = (v21 & 0xffff0000) | v50;
                    v44 = v50;
                    v37 = v_shuffle32x4(v37, insert128(v39, as_u32(as_f32((uint32_t)v39) + v49), 0, 32), 0, 4, 2, 3);
                } else {
                    v21 = ((v40 + local_b4) << 16) + local_c0;
                    v37 = insert128(v37, as_u32(as_f32((uint32_t)v37) + as_f32((uint32_t)v38)), 0, 32);
                }
                v51 = (uint16_t)v21 == *(uint16_u *)local_b8;
                v52 = v21 >> 16;
                v53 = v52 == local_bc;
                if (v43 >= (int32_t)local_a8) {
                    v54 = v43;
                    v22 = v52;
                    v55 = (v44 & 0xffffffffffffff00) | v51;
                    break;
                }
                v56 = v51 & v53;
                if (v56 != 0) {
                    v54 = v43;
                    v22 = v52;
                    v55 = (v44 & 0xffffffffffffff00) | v56;
                    break;
                }
                v40 = v52;
            }
        } else {
            v21 = v7;
            v57 = v19;
            for (;;) {
                v58 = (uint16_t)v21;
                local_c0 = v58;
                v59 = v58 - local_ac;
                v60 = sub_143c67f60((uint32_t)v59);
                if ((uint8_t)v60 != 0) {
                    v61 = v57 - local_b0;
                    v62 = ~(v61 >> 31) & v61;
                    if (v62 > v18) {
                        v60 = (uint32_t)v61;
                    } else {
                        v63 = (uint32_t)v62;
                        for (;;) {
                            v64 = sub_143c67540((uint32_t)v59, (uint32_t)v63);
                            v65 = (uint64_t)v20 + ((uint64_t)((uint32_t)v64 >> 5) << 2) + 2264;
                            *(uint32_u *)v65 = *(uint32_u *)v65 | ((uint32_t)1 << ((uint8_t)v64 & 0x1f));
                            v60 = (uint32_t)(v63 + 1);
                            if ((int32_t)v63 < v18) {
                                v63 = v60;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v66 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
                if (!(v66 > as_f32((uint32_t)v37))) {
                    v67 = (uint32_t)*(uint64_u *)&local_a4[4] + v21;
                    v21 = (v21 & 0xffff0000) | v67;
                    v60 = v67;
                    v37 = v_shuffle32x4(v37, insert128(v39, as_u32(as_f32((uint32_t)v39) + v66), 0, 32), 0, 4, 2, 3);
                } else {
                    v21 = ((v57 + local_b4) << 16) + local_c0;
                    v37 = insert128(v37, as_u32(as_f32((uint32_t)v37) + as_f32((uint32_t)v38)), 0, 32);
                }
                v68 = (uint16_t)v21 == *(uint16_u *)local_b8;
                v69 = v21 >> 16;
                v70 = v69 == local_bc;
                if (v59 >= (int32_t)local_a8) {
                    v54 = v59;
                    v22 = v69;
                    v55 = (v60 & 0xffffffffffffff00) | v68;
                    break;
                }
                v71 = v68 & v70;
                if (v71 != 0) {
                    v54 = v59;
                    v22 = v69;
                    v55 = (v60 & 0xffffffffffffff00) | v71;
                    break;
                }
                v57 = v69;
            }
        }
        if (v54 > 93) {
            return v55;
        }
        v4 = local_c1;
    }
    v72 = v20->f0x18b6_16;
    v73 = (uint16_t)v21 - (uint32_t)v20->f0x18b4_16;
    v55 = sub_143c67f60(v73);
    if ((uint8_t)v55 == 0) {
        return v55;
    }
    v74 = v22 - v72;
    if (v4 == 0) {
        v75 = v74 < 94 ? v74 : 94;
        if (v75 < v17) {
            return v55;
        }
        v76 = (uint32_t)v75;
        for (;;) {
            v77 = sub_143c67540(v73, (uint32_t)v76);
            v78 = (uint64_t)v20 + ((uint64_t)((uint32_t)v77 >> 5) << 2) + 2264;
            *(uint32_u *)v78 = *(uint32_u *)v78 | ((uint32_t)1 << ((uint8_t)v77 & 0x1f));
            v55 = (uint32_t)(v76 - 1);
            if ((int32_t)v76 <= v17) {
                return v55;
            }
            v76 = v55;
        }
    }
    v79 = v74 >> 31;
    v80 = ~v79 & v74;
    if (v80 > v18) {
        return (uint64_t)v79;
    }
    v81 = (uint32_t)v80;
    for (;;) {
        v82 = sub_143c67540(v73, (uint32_t)v81);
        v83 = (uint64_t)v20 + ((uint64_t)((uint32_t)v82 >> 5) << 2) + 2264;
        *(uint32_u *)v83 = *(uint32_u *)v83 | ((uint32_t)1 << ((uint8_t)v82 & 0x1f));
        v55 = (uint32_t)(v81 + 1);
        if ((int32_t)v81 < v18) {
            v81 = v55;
        } else {
            break;
        }
    }
    return v55;
}

int8_t sub_143c67f60(uint32_t a1)
{
    return a1 < 95;
}

int32_t sub_143c67f70(uint32_t a1, uint32_t a2)
{
    if ((uint8_t)sub_143c67f60(a1) == 0) {
        return 0;
    }
    return sub_143c67f60(a2);
}

struct class_146538ad0 *class_146538ad0::vf0(uint32_t a2)
{
    struct s_143c67fa0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492db3b8));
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

void class_146538ad0::ctor_2()
{
    this->vt = ((struct class_146538ad0_vtbl *)((void *)&g_146538ad0));
    this->f0x1b78_64 = 16;
    this->f0x1b30_64 = 16;
    this->f0x1ae8_64 = 16;
    this->f0x19e0_64 = 32;
    this->f0x18d0_64 = 16;
    return;
}

struct class_146538ad0 *class_146538ad0::ctor_3(void *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v8;
    v256_t v5, v7, v9, v10, v11, v13;
    uint128_t v12;

    this->vt = ((struct class_146538ad0_vtbl *)((void *)&g_146538ad0));
    sub_143c646b0(((struct s_143c646b0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x18d0_64 = 16;
    this->f0x19e0_64 = 32;
    this->f0x1ae8_64 = 16;
    this->f0x1b30_64 = 16;
    this->f0x1b78_64 = 16;
    this->f0x1bc0_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 7120) = *(uint128_t *)a2;
    *(uint64_u *)(((char *)((void *)this)) + 7136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 7144) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 7152) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 7160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7168) = 0x40a0000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 7176) = 0x4040000040400000;
    this->f0x1c10_32 = 0;
    this->f0x1c14_16 = 0;
    this->f0x1c16_8 = 1;
    this->f0x1c18_32 = 0;
    this->f0x1c20_64 = 127;
    this->f0x1c28_64 = 127;
    v1 = this->f0x18d4_32;
    if (v1 <= 15) {
        v2 = (uint64_t)v1 << 4;
        memset(((char *)((void *)this)) + v2 + 6368, 0, 256 - v2);
    }
    this->f0x18d4_32 = 16;
    v3 = this->f0x1aec_32;
    if (v3 <= 15) {
        v4 = (uint64_t)v3 << 2;
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = (6956 - (uint32_t)(v4 + 6896)) >> 2;
        v7 = or256(v_shuffle64x4(zext256_32(v6), zext256_32(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v_eq32x8(v5, v5));
            v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
            v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   ((char *)((void *)this)) + v4 + 6896,   v8,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v13),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v13, 128));
            v8 = v8 + 8;
        } while (((v6 + 8) & 0xff8) != v8);
    }
    this->f0x1aec_32 = 16;
    sub_143c64830(((struct s_143c64830_0 *)(this)));
    return this;
}

void sub_143c682a0(struct s_143c682a0_0 *a1, struct class_1466a8e70 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_143c682a0_32 *v5;
    uint64_t v8, v9, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    v1 = a1->f0x1c18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x1c18_32;
            v3 = v1 == v2;
            a1->f0x1c18_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 == NULL) {
                v4 = 0x1ffff;
            } else {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            }
            v7 = a1->f0x1b7c_32;
            v8 = (uint64_t)v7 << 2;
            if (v7 != 0) {
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a1)) + v9 + 7040) == v4) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
                    }
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
            if (v7 == a1->f0x1b78_32) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
            }
            a1->f0x1b7c_32 = v7 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + v8 + 7040) = v4;
            a1->f0x1c14_8 = 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
        }
        v10 = v1;
        v11 = a1->f0x1c18_32;
        v12 = v1 == v11;
        a1->f0x1c18_32 = v12 ? v1 + 0x10000 : v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x1c28_64 >> 7) & 0xffffff;
        v14 = a1->f0x1c28_64;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = a1->f0x1c28_64;
            } else {
                v16 = a1->f0x1c28_64;
                v17 = v14 == v16;
                a1->f0x1c28_64 = v17 ? v14 + -4294967296 : v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b17;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = a1->f0x1c28_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 7208, 1, &local_48) != 0) goto L_b17;
            }
            v20 = a1->f0x1c28_64;
            v21 = v19 == v20;
            a1->f0x1c28_64 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void sub_143c68420(struct s_143c68470_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_143c68420_32 *v2;
    uint32_t local_4;

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    local_4 = v1;
    sub_143c68470(a1, &local_4);
    return;
}

void sub_143c68470(struct s_143c68470_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v10, v12, v14, v16;
    bool v3, v13, v18, v22;
    void *v6, *v7;
    uint64_t v8, v11;
    int32_t v9;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    v1 = a1->f0x1c18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x1c18_32;
            v3 = v1 == v2;
            a1->f0x1c18_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1b7c_32;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
            }
            v5 = *(uint32_u *)a2;
            v6 = ((char *)((void *)a1)) + 7040;
            v7 = v6;
            v8 = (uint64_t)v4 << 2;
            while (*(uint32_u *)v7 != v5) {
                if (v8 == 4) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
                }
                v7 = ((char *)(v7)) + 4;
                v8 = v8 - 4;
            }
            v9 = (uint32_t)(((uint64_t)v7 - (uint64_t)v6) >> 2);
            if (v9 >= 0) {
                v10 = v4 - 1;
                if (v10 != (uint32_t)v9) {
                    *(uint32_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v9 & 0x7fffffff) << 2)) = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2));
                }
                a1->f0x1b7c_32 = v10;
                a1->f0x1c14_8 = 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
        }
        v11 = v1;
        v12 = a1->f0x1c18_32;
        v13 = v1 == v12;
        a1->f0x1c18_32 = v13 ? v1 + 0x10000 : v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0x1c28_64 >> 7) & 0xffffff;
        v15 = a1->f0x1c28_64;
        v16 = v14;
        while (v16 != 0) {
            if (v15 < 4294967296) {
                pause();
                v15 = a1->f0x1c28_64;
            } else {
                v17 = a1->f0x1c28_64;
                v18 = v15 == v17;
                a1->f0x1c28_64 = v18 ? v15 + -4294967296 : v17;
                v19 = v18 ? v15 : v17;
                if (v15 == v19) goto L_b16;
                v15 = v19;
            }
            v16 = v16 - 1;
        }
        v20 = a1->f0x1c28_64;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 7208, 1, &local_48) != 0) goto L_b16;
            }
            v21 = a1->f0x1c28_64;
            v22 = v20 == v21;
            a1->f0x1c28_64 = v22 ? v20 + -4294967296 : v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b16:
        v1 = v11;
    }
}

void sub_143c685e0(struct s_143c685e0_0 *a1, struct class_1466a6a90 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_143c685e0_32 *v5;
    uint64_t v8, v9, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    v1 = a1->f0x1c18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x1c18_32;
            v3 = v1 == v2;
            a1->f0x1c18_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 == NULL) {
                v4 = 0x1ffff;
            } else {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            }
            v7 = a1->f0x1b34_32;
            v8 = (uint64_t)v7 << 2;
            if (v7 != 0) {
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a1)) + v9 + 6968) == v4) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
                    }
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
            if (v7 == a1->f0x1b30_32) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
            }
            a1->f0x1b34_32 = v7 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + v8 + 6968) = v4;
            a1->f0x1c14_8 = 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
        }
        v10 = v1;
        v11 = a1->f0x1c18_32;
        v12 = v1 == v11;
        a1->f0x1c18_32 = v12 ? v1 + 0x10000 : v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x1c28_64 >> 7) & 0xffffff;
        v14 = a1->f0x1c28_64;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = a1->f0x1c28_64;
            } else {
                v16 = a1->f0x1c28_64;
                v17 = v14 == v16;
                a1->f0x1c28_64 = v17 ? v14 + -4294967296 : v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b17;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = a1->f0x1c28_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 7208, 1, &local_48) != 0) goto L_b17;
            }
            v20 = a1->f0x1c28_64;
            v21 = v19 == v20;
            a1->f0x1c28_64 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void sub_143c68760(struct s_143c68760_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v10, v12, v14, v16;
    bool v3, v13, v18, v22;
    void *v6, *v7;
    uint64_t v8, v11;
    int32_t v9;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    v1 = a1->f0x1c18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x1c18_32;
            v3 = v1 == v2;
            a1->f0x1c18_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1b34_32;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
            }
            v5 = *(uint32_u *)a2;
            v6 = ((char *)((void *)a1)) + 6968;
            v7 = v6;
            v8 = (uint64_t)v4 << 2;
            while (*(uint32_u *)v7 != v5) {
                if (v8 == 4) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
                }
                v7 = ((char *)(v7)) + 4;
                v8 = v8 - 4;
            }
            v9 = (uint32_t)(((uint64_t)v7 - (uint64_t)v6) >> 2);
            if (v9 >= 0) {
                v10 = v4 - 1;
                if (v10 != (uint32_t)v9) {
                    *(uint32_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v9 & 0x7fffffff) << 2)) = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2));
                }
                a1->f0x1b34_32 = v10;
                a1->f0x1c14_8 = 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
        }
        v11 = v1;
        v12 = a1->f0x1c18_32;
        v13 = v1 == v12;
        a1->f0x1c18_32 = v13 ? v1 + 0x10000 : v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0x1c28_64 >> 7) & 0xffffff;
        v15 = a1->f0x1c28_64;
        v16 = v14;
        while (v16 != 0) {
            if (v15 < 4294967296) {
                pause();
                v15 = a1->f0x1c28_64;
            } else {
                v17 = a1->f0x1c28_64;
                v18 = v15 == v17;
                a1->f0x1c28_64 = v18 ? v15 + -4294967296 : v17;
                v19 = v18 ? v15 : v17;
                if (v15 == v19) goto L_b16;
                v15 = v19;
            }
            v16 = v16 - 1;
        }
        v20 = a1->f0x1c28_64;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 7208, 1, &local_48) != 0) goto L_b16;
            }
            v21 = a1->f0x1c28_64;
            v22 = v20 == v21;
            a1->f0x1c28_64 = v22 ? v20 + -4294967296 : v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b16:
        v1 = v11;
    }
}

void sub_143c688d0(struct s_143c688d0_0 *a1)
{
    uint32_t v1, v6, v8, v9, v10, v11, v12, v13, v18, v20, v21, v22, v23, v24;
    int32_t v2, v14;
    struct s_143c688d0_32 *v3;
    int64_t v4, v16;
    uint64_t v5, v7, v17, v19;
    struct s_143c688d0_33 *v15;

    v1 = a1->f0x1b7c_32;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab56668));
        v4 = (uint32_t)v2;
        v5 = v1;
        v6 = v1;
        for (;;) {
            v7 = (uint64_t)a1 + (v4 << 2) + 7040;
            v8 = *(uint32_u *)v7;
            if (v8 != 0x1ffff) {
                v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((v8 ^ v9) <= 0x1ffff && (v10 = v3->f0x30_32, (v9 & v10) == v10) && v3->f0x0_64 != 0) {
                    v11 = v5;
                    goto continue_b6;
                }
            }
            v12 = v5 - 1;
            if (v6 != (uint32_t)v5) {
                *(uint32_u *)v7 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v12 << 2) + 7040);
            }
            a1->f0x1b7c_32 = v12;
            a1->f0x1c14_8 = 1;
            v11 = v12;
        continue_b6:
            if (v4 > 0) {
                v4 = v4 - 1;
                v5 = v11;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    v13 = a1->f0x1b34_32;
    v14 = v13 - 1;
    if (v14 < 0) {
        return;
    }
    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab56668));
    v16 = (uint32_t)v14;
    v17 = v13;
    v18 = v13;
    for (;;) {
        v19 = (uint64_t)a1 + (v16 << 2) + 6968;
        v20 = *(uint32_u *)v19;
        if (v20 != 0x1ffff) {
            v21 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
            if ((v20 ^ v21) <= 0x1ffff && (v22 = v15->f0x30_32, (v21 & v22) == v22) && v15->f0x0_64 != 0) {
                v23 = v17;
                goto continue_b17;
            }
        }
        v24 = v17 - 1;
        if (v18 != (uint32_t)v17) {
            *(uint32_u *)v19 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v24 << 2) + 6968);
        }
        a1->f0x1b34_32 = v24;
        a1->f0x1c14_8 = 1;
        v23 = v24;
    continue_b17:
        if (v16 > 0) {
            v16 = v16 - 1;
            v17 = v23;
            v18 = v18 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143c68a10(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06c0(a1) > 999;
    return v1;
}

int32_t sub_143c68a30(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    uint128_t v9, v13;
    uint64_t v12, v19;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1492dc090;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492dc090;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492dc090 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)g_1492db3e0;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_1492dc090)));
                return v5;
            }
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = (uint64_t)v11 * 144 + (uint64_t)g_1492db3f0;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a1) goto continue_143c68ba6;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_1492dc090)));
                            return v5;
                        }
                        *(uint128_t *)a2 = *(uint128_t *)(g_1492db880 + ((uint32_t)*(uint8_t *)(g_1492db3e0 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 36) << 5));
                        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_1492dc090)));
                        return v5;
                    continue_143c68ba6:
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_1492dc090)));
            return v5;
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_1492dc090;
        v21 = v1 == v20;
        *(uint32_u *)&g_1492dc090 = v21 ? v1 + 256 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_1492dc098 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_1492dc098;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_1492dc098;
            } else {
                v25 = *(uint64_u *)&g_1492dc098;
                v26 = v23 == v25;
                *(uint64_u *)&g_1492dc098 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_1492dc098;
        do {
            local_40 = v28;
            for (; v28 <= 4294967295; v28 = local_40) {
                if ((uint8_t)sub_140006180(&g_1492dc098, 1, &local_40) != 0) goto L_b16;
            }
            v29 = *(uint64_u *)&g_1492dc098;
            v30 = v28 == v29;
            *(uint64_u *)&g_1492dc098 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (local_40 != (uint64_t)v28);
    L_b16:
        v1 = v19;
    }
}

uint64_t sub_143c68c20(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v28, v33, v34, v35, v36, v37, v39,
        v40, v43, v44, v45, v46, v47, v48, v49, v53, v54, v57, v58, v59, v60, v65, v66, v68, v70, v71,
        v72, v74, v75, v78, v79, v80, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97, v99,
        v101;
    bool v3, v5, v98, v103, v107;
    uint128_t v9, v13, v38, v42, v52, v64, v77;
    uint64_t v12, v20, v31, v41, v50, v51, v55, v56, v61, v62, v63, v67, v69, v76, v84, v94, v96;
    uint8_t v18, v19, v24, v26, v27, v29, v30, v32, v73, v81, v95;
    struct s_143c68c20_32 *v21;
    void *v22, *v23, *v25;
    int64_t v100, v102, v104, v105, v106;
    uint64_t local_58;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a2;
    v1 = *(uint32_u *)&g_1492dc090;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1492dc090;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492dc090 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)g_1492db3e0;
            v5 = v4 == 0;
            if (!v5) {
                v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                v8 = (v7 >> 16) ^ v7;
                v9 = (uint8_t)v8 & 0x7f;
                v10 = v8 >> 7;
                for (;;) {
                    v11 = v10 & (v4 - 1);
                    v12 = (uint64_t)v11 * 144 + (uint64_t)g_1492db3f0;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a1) goto continue_143c68da2;
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) goto break_143c68e05;
                            v18 = *(uint8_t *)&g_1492dc080;
                            v19 = *(uint8_t *)(g_1492db3e0 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 36);
                            v20 = (uint32_t)v19 << 5;
                            v21 = ((struct s_143c68c20_32 *)(((char *)((void *)&g_1492db880)) + v20));
                            if (v18 == v19) {
                                v22 = *(ptr_u *)&local_50[8];
                                *(uint128_t *)v21 = *(uint128_t *)v22;
                                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492dc090)))));
                            }
                            v23 = ((char *)((void *)g_1492db894)) + v20;
                            v24 = *(uint8_t *)v23;
                            v25 = ((char *)((void *)g_1492db895)) + v20;
                            v26 = *(uint8_t *)v25;
                            *(uint8_t *)(g_1492db895 + ((uint32_t)v24 << 5)) = v26;
                            v22 = *(ptr_u *)&local_50[8];
                            if (v26 == 255) {
                                *(uint8_t *)&g_1492dc081 = v24;
                            } else {
                                *(uint8_t *)(g_1492db894 + ((uint32_t)v26 << 5)) = v24;
                            }
                            if (v18 != 255) {
                                *(uint8_t *)(g_1492db894 + ((uint32_t)v18 << 5)) = v19;
                            }
                            *(uint8_t *)v23 = 255;
                            *(uint8_t *)v25 = v18;
                            v27 = v19;
                            *(uint8_t *)&g_1492dc080 = v27;
                            *(uint128_t *)v21 = *(uint128_t *)v22;
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492dc090)))));
                        continue_143c68da2:
                            v28 = (v15 - 1) & v15;
                            v15 = v28;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        break_143c68e05:
            v29 = *(uint8_t *)&g_1492db871;
            if (v29 > 63) {
                v30 = *(uint8_t *)&g_1492dc081;
                local_58 = v30;
                v31 = (uint32_t)v30 << 5;
                v21 = ((struct s_143c68c20_32 *)(((char *)((void *)&g_1492db880)) + v31));
                v32 = *(uint8_t *)(g_1492db894 + v31);
                *(uint8_t *)(g_1492db895 + ((uint32_t)v32 << 5)) = 255;
                *(uint8_t *)&g_1492dc081 = v32;
                if (!v5) {
                    v33 = *(uint32_u *)(g_1492db890 + v31);
                    v34 = v4 - 1;
                    v35 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                    v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                    v37 = (v36 >> 16) ^ v36;
                    v38 = (uint8_t)v37 & 0x7f;
                    v39 = v37 >> 7;
                    for (;;) {
                        v40 = v39 & v34;
                        v41 = (uint64_t)v40 * 144 + (uint64_t)g_1492db3f0;
                        v42 = *(uint128_t *)v41;
                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v43 != 0) {
                            v44 = (uint16_t)v43;
                            do {
                                v45 = ctz32(v44);
                                if (*(uint32_u *)(v41 + ((uint64_t)v45 << 3) + 16) != v33) goto continue_143c68efd;
                                v46 = (v40 << 4) | v45;
                                if (v46 == -1) goto break_b55;
                                v47 = v46 >> 4;
                                v48 = v47;
                                v49 = v45 & 0xf;
                                for (;;) {
                                    v50 = v47;
                                    v51 = v50 * 144 + (uint64_t)g_1492db3f0;
                                    v52 = *(uint128_t *)v51;
                                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    v54 = v53 == 0 ? 16 : ctz32(v53);
                                    if (v47 != v48) {
                                        if (v54 == 0) break;
                                        v55 = 0;
                                        for (;;) {
                                            v56 = v51 + (v55 << 3) + 16;
                                            v57 = *(uint32_u *)v56;
                                            v58 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                                            v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                                            v60 = ((v59 >> 7) ^ (v59 >> 23)) & v34;
                                            if (v48 - v60 + (v48 < v60 ? v4 : 0) <= (v47 < v60 ? v4 : 0) + (v47 - v60)) break;
                                            v55 = v55 + 1;
                                            if (v54 == v55) {
                                                v61 = v54;
                                                goto L_b50;
                                            }
                                        }
                                        v62 = v49;
                                        v63 = (uint64_t)v48 * 144 + (uint64_t)g_1492db3e0;
                                        *(uint8_t *)(v62 + v63 + 16) = *(uint8_t *)(v51 + v55);
                                        *(uint64_u *)(v63 + (v62 << 3) + 32) = *(uint64_u *)v56;
                                        v64 = *(uint128_t *)v51;
                                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                        v61 = v65 == 0 ? 16 : ctz32(v65);
                                    } else {
                                        v61 = v54;
                                        v55 = v49;
                                    }
                                    v66 = v61 - 1;
                                    if (v66 != (uint32_t)v55) {
                                        v67 = (uint32_t)v55;
                                        *(uint8_t *)(v51 + v67) = *(uint8_t *)(v51 + v66);
                                        *(uint64_u *)(v51 + (v67 << 3) + 16) = *(uint64_u *)(v51 + ((uint64_t)v66 << 3) + 16);
                                        v48 = v50;
                                        v49 = v66;
                                    } else {
                                        v48 = v50;
                                        v49 = v55;
                                    }
                                L_b50:
                                    if ((uint32_t)v61 != 16) break;
                                    v47 = (v47 + 1) & v34;
                                }
                                *(uint8_t *)(g_1492db3e0 + (uint64_t)v48 * 144 + v49 + 16) = 128;
                                *(uint32_u *)&g_1492db3e4 = *(uint32_u *)&g_1492db3e4 - 1;
                                goto break_b55;
                            continue_143c68efd:
                                v68 = (v44 - 1) & v44;
                                v44 = v68;
                            } while (v44 != 0);
                        }
                        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                        v39 = v40 + 1;
                    }
                }
            } else {
                local_58 = v29;
                v69 = (uint32_t)v29 << 5;
                *(uint8_t *)&g_1492db871 = v29 + 1;
                *(uint32_u *)(g_1492db890 + v69) = 0x1ffff;
                *(uint16_u *)(g_1492db894 + v69) = 0xffff;
                v21 = ((struct s_143c68c20_32 *)(((char *)((void *)&g_1492db880)) + v69));
            }
        break_b55:
            v21->f0x10_32 = a1;
            v70 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
            v72 = (v71 >> 16) ^ v71;
            v73 = (uint8_t)v72 & 0x7f;
            if (v5) {
                __trap("bp");
            }
            v74 = v72 >> 7;
            for (;;) {
                v75 = v74 & (v4 - 1);
                v76 = (uint64_t)v75 * 144 + (uint64_t)g_1492db3f0;
                v77 = *(uint128_t *)v76;
                v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16((uint128_t)v73, (uint128_t)v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v78 != 0) {
                    v79 = (uint16_t)v78;
                    do {
                        v80 = ctz32(v79);
                        if (*(uint32_u *)(v76 + ((uint64_t)v80 << 3) + 16) != a1) goto continue_143c69148;
                        v81 = local_58;
                        v82 = v4 << 4;
                        v83 = v80 | (v75 << 4);
                        if (v83 == v82) goto break_b82;
                        v84 = v83;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_1492db3e0 + (uint64_t)((uint32_t)v84 >> 4) * 144 + ((uint32_t)v84 & 0xf) + 16))) goto break_b82;
                            if (v82 - 1 == (uint32_t)v84) goto break_b82;
                            v84 = (uint32_t)(v84 + 1);
                        }
                    continue_143c69148:
                        v85 = (v79 - 1) & v79;
                        v79 = v85;
                    } while (v79 != 0);
                }
                v86 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
                if (v86 == 0) goto continue_143c6915c;
                v87 = *(uint32_u *)&g_1492db3e4;
                if (v87 == v4 * 1392 / 100) {
                    __trap("bp");
                }
                v88 = ctz32(v86);
                v89 = v4 << 4;
                v90 = (v75 << 4) | v88;
                *(uint8_t *)(v76 + v88) = v73;
                *(uint32_u *)&g_1492db3e4 = v87 + 1;
                if (v90 != v89) {
                    v81 = local_58;
                    v91 = v90;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1492db3e0 + (uint64_t)(v91 >> 4) * 144 + (v91 & 0xf) + 16))) {
                            v92 = v91;
                            goto L_b81;
                        }
                        v93 = v91 + 1;
                        v91 = v93;
                    } while (v89 != v91);
                    v92 = v89;
                } else {
                    v92 = v89;
                    v81 = local_58;
                }
            L_b81:
                v94 = (uint64_t)(v92 >> 4) * 144 + (uint64_t)g_1492db3e0 + ((uint64_t)(v92 & 0xf) << 3);
                *(uint32_u *)(v94 + 32) = a1;
                *(uint8_t *)(v94 + 36) = v81;
                break;
            continue_143c6915c:
                v74 = v75 + 1;
            }
        break_b82:
            v95 = *(uint8_t *)&g_1492dc080;
            v22 = *(ptr_u *)&local_50[8];
            if (v95 != 255) {
                *(uint8_t *)(g_1492db894 + ((uint32_t)v95 << 5)) = v81;
            }
            v21->f0x14_8 = 255;
            v21->f0x15_8 = v95;
            *(uint8_t *)&g_1492dc080 = v81;
            *(uint128_t *)v21 = *(uint128_t *)v22;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492dc090)))));
        }
        v96 = v1;
        v97 = *(uint32_u *)&g_1492dc090;
        v98 = v1 == v97;
        *(uint32_u *)&g_1492dc090 = v98 ? v1 + 0x10000 : v97;
        if (v1 != v97) {
            v1 = v98 ? v96 : (uint64_t)v97;
            continue;
        }
        v99 = ((uint32_t)*(uint64_u *)&g_1492dc0a0 >> 7) & 0xffffff;
        v100 = *(uint64_u *)&g_1492dc0a0;
        v101 = v99;
        while (v101 != 0) {
            if (v100 < 4294967296) {
                pause();
                v100 = *(uint64_u *)&g_1492dc0a0;
            } else {
                v102 = *(uint64_u *)&g_1492dc0a0;
                v103 = v100 == v102;
                *(uint64_u *)&g_1492dc0a0 = v103 ? v100 + -4294967296 : v102;
                v104 = v103 ? v100 : v102;
                if (v100 == v104) {
                    v1 = v96;
                    goto continue_b1;
                }
                v100 = v104;
            }
            v101 = v101 - 1;
        }
        v105 = *(uint64_u *)&g_1492dc0a0;
        do {
            *(uint64_u *)local_50 = v105;
            for (; v105 <= 4294967295; v105 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_1492dc0a0, 1, local_50) != 0) {
                    v1 = v96;
                    goto continue_b1;
                }
            }
            v106 = *(uint64_u *)&g_1492dc0a0;
            v107 = v105 == v106;
            *(uint64_u *)&g_1492dc0a0 = v107 ? v105 + -4294967296 : v106;
            v105 = v107 ? v105 : v106;
        } while (*(uint64_u *)local_50 != (uint64_t)v105);
        v1 = v96;
    }
}

void sub_143c69430(struct s_143c69430_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143c69430_32 *v3;
    uint128_t local_28;

    if (a1->f0x1c15_8 == 1) {
        v1 = 0xffffffffffffffc0;
        do {
            v2 = *(uint32_u *)(((char *)((void *)a1)) + v1 + 6960);
            if (v2 == 0x1ffff) goto continue_b7;
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + (v1 << 2) + 6624);
                sub_143c68c20(v2, ((uint64_t)(&local_28)));
            }
        continue_b7:
            v1 = v1 + 4;
        } while (v1 != 0);
        a1->f0x1c15_8 = 0;
    }
    if ((uint8_t)sub_143c68a10(a1->f0x1c10_32) == 0) {
        return;
    }
    sub_143c694f0(a1); return;
}

void sub_143c694f0(struct s_143c694f0_0 *a1)
{
    uint32_t v1, v4, v5, v18, v19, v20, v22, v26, v30, v31, v32, v36, v37, v39, v64, v67, v72, v74;
    uint64_t v2, v21, v23, v24, v25, v27, v28, v40, v42, v48, v62, v65, v68, v69;
    struct s_143c694f0_36 *v3;
    void *v6, *v33, *v41, *v47;
    struct s_144fe3470_1 *v7, *v9;
    uint8_t v8, v63;
    uint128_t v10, v11, v15, v17, v38, v43, v44, v46, v49, v50, v51, v52, v53, v55, v57, v58, v60, v61,
        v66;
    float v12, v13, v14, v16, v45, v54, v56, v59;
    struct s_143c694f0_34 *v29;
    struct class_1462e6510 *v34;
    struct s_143c694f0_35 *v35;
    uint16_t v70, v71;
    struct s_143c694f0_39 *v73;
    uint8_t local_9b8[36];
    uint8_t local_994[28];
    uint8_t local_978[80];
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[16];

    if (a1->f0x1c16_8 == 0) {
        v1 = a1->f0x1bc0_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            return;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            return;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return;
        }
        v7 = ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32));
        v8 = *(uint8_t *)(((char *)((void *)v7)) + 48);
        if (v8 == 3) {
            v9 = (struct s_144fe3470_1 *)sub_145234a80(v7, 1, 0);
            local_908 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_908, local_8f8);
            if (v9 == NULL) {
                sub_144fe3470(local_978, v7, 1);
                v10 = *(uint128_t *)local_978;
            } else {
                sub_144fe3470(local_978, v9, 1);
                v10 = *(uint128_t *)local_978;
            }
        } else {
            if (v8 != 2) {
                return;
            }
            local_918 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_918, local_8f8);
            sub_144fe3470(local_978, v7, 1);
            v10 = *(uint128_t *)local_978;
        }
        if (a1->f0x1c14_8 == 0) {
            v11 = v_fmul32x4(v10, v10);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)), 0.037037037f, -0.11111111f);
            v15 = v_fsub32x4(*(uint128_t *)local_8f8, *(uint128_u *)(((char *)((void *)a1)) + 7136));
            v16 = as_f32((uint32_t)v_select32x4(insert128(0x3d17b426, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x41a0000041a00000, 0x41a0000041a00000), insert128(0xc1700000, as_u32(f32_fma(f32_min_x86(1.0f, v14), -15.0f, 20.0f)), 0, 32)));
            v17 = v_fmul32x4(v15, v15);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v16 * v16)) goto L_b4;
        }
    } else {
        if (a1->f0x1c14_8 != 1) goto L_b4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)((void *)a1)) + 7120))) & 7) == 0) {
            return;
        }
    }
    sub_143c64830(a1);
    a1->f0x1c14_8 = 0;
L_b4:
    v18 = a1->f0x1b7c_32;
    v19 = a1->f0x1b34_32;
    if ((v18 | v19) == 0) {
        return;
    }
    v20 = v19 + v18;
    v21 = ((uint64_t)(sub_143c66630(v20)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint32_u *)v21;
    *(uint64_u *)local_8f8 = 256;
    *(uint64_u *)&local_994[20] = v18;
    if (v20 == 0) {
        *(uint32_u *)&local_9b8[32] = 0;
        v23 = 0;
    } else {
        *(uint32_u *)&local_9b8[32] = 0;
        *(ptr_u *)&local_994[12] = ((char *)((void *)a1)) + 6896;
        *(ptr_u *)&local_978[24] = ((char *)((void *)a1)) + 6368;
        *(uint64_u *)&local_994[4] = v20;
        v24 = 0;
        v25 = v18;
        v26 = 0;
        v27 = v20;
        do {
            if (v24 >= v25) {
                v28 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v24 - (uint32_t)v25) << 2) + 6968);
            } else {
                v28 = *(uint32_u *)(((char *)((void *)a1)) + (v24 << 2) + 7040);
            }
            if (v28 == 0x1ffff) goto continue_b33;
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
            v30 = (uint32_t)v28 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if (((uint32_t)v28 ^ v31) > 0x1ffff || (v32 = v29->f0x30_32, (v31 & v32) != v32)) goto continue_b33;
            v33 = (void *)v29->f0x0_64;
            if (v33 != NULL) {
                v34 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v33)) + v30 * v29->f0x8_32 + 16)));
                if (v34 != NULL) {
                    v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v36 = (uint32_t)(((uint64_t)v34 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                    local_928 = *(uint128_t *)(((char *)((void *)v34)) + 112);
                    sub_144dc3790(&local_928, local_978);
                    v38 = *(uint128_t *)(((char *)((void *)v34)) + 80);
                    *(uint32_u *)local_994 = 0;
                    *(uint128_t *)&local_978[64] = v38;
                    sub_144e4f330(v34, local_994);
                    v39 = a1->f0x1aec_32;
                    if (v39 == 0) {
                        v40 = 0xffffffff;
                    } else {
                        v41 = *(ptr_u *)&local_994[12];
                        v42 = (uint64_t)v39 << 2;
                        while (*(uint32_u *)v41 != ((v37 & 0xfffe0000) | v36)) {
                            if (v42 == 4) {
                                v40 = 0xffffffff;
                                goto L_b24;
                            }
                            v41 = ((char *)(v41)) + 4;
                            v42 = v42 - 4;
                        }
                        v40 = ((uint64_t)v41 - *(uint64_u *)&local_994[12]) >> 2;
                    }
                L_b24:
                    v43 = *(uint32_u *)local_994;
                    v44 = *(uint128_t *)(((char *)((void *)a1)) + 7152);
                    v45 = a1->f0x1bf4_f32;
                    v46 = *(uint128_t *)local_978;
                    *(uint32_u *)&local_9b8[32] = *(uint32_u *)&local_9b8[32] + 1;
                    v47 = *(ptr_u *)&local_978[24];
                    *(uint128_t *)&local_978[32] = v46;
                    *(uint128_t *)&local_978[48] = v_fmul32x4(v44, v_shuffle32x4(v43, v43, 0, 0, 0, 0));
                    v48 = 0;
                    do {
                        if (!((v22 >> ((uint32_t)v48 & 0x1f)) & 1)) goto continue_b31;
                        v49 = v_fsub32x4(v_fadd32x4(*(uint128_t *)&local_978[48], *(uint128_u *)v47), *(uint128_u *)&local_978[32]);
                        v50 = v_fmul32x4(v49, v49);
                        v51 = (uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                        v53 = rsqrtps(v52);
                        v54 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52));
                        if (!(v54 > 0.1f)) {
                            v55 = v44;
                            v56 = v45;
                        } else {
                            v57 = v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0);
                            v58 = rcpps(v57);
                            v55 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v_shuffle32x4(v49, 0, 0, 1, 6, 3));
                            v56 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3));
                        }
                        if (v40 == v48) {
                            v59 = 3.0f;
                        } else {
                            v59 = 0.0f;
                        }
                        v60 = v_fmul32x4(v55, *(uint128_u *)&local_978[64]);
                        ((void (*)(FD_ANYARGS))sub_143c6a2e0)((uint32_t)v48,   &v61);
                        v62 = (uint64_t)local_9b8 + ((uint64_t)v26 << 3);
                        *(uint16_u *)(v62 + 200) = (uint8_t)v24;
                        *(uint16_u *)(v62 + 202) = v48;
                        *(float_u *)(v62 + 204) = f32_fma(v45 * 0.5f, v56, f32_fma(as_f32((uint32_t)v44) * 0.5f, as_f32((uint32_t)v55), f32_fma(f32_max_x86(125.0f - v54, 0.0f), 0.032f, v59) + (as_f32((uint32_t)v60) + as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) + as_f32((uint32_t)v61))));
                        v26 = v26 + 1;
                    continue_b31:
                        v48 = v48 + 1;
                        v47 = ((char *)(v47)) + 16;
                    } while (v48 != 16);
                    v25 = *(uint64_u *)&local_994[20];
                    v27 = *(uint64_u *)&local_994[4];
                    *(uint32_u *)&local_8f8[4] = v26;
                    goto continue_b33;
                }
            }
            v27 = *(uint64_u *)&local_994[4];
        continue_b33:
            v24 = v24 + 1;
        } while (v24 != v27);
        v23 = v26;
    }
    *(v256_u *)(((char *)((void *)a1)) + 6896) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 6928) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    sub_143c69cc0(((struct s_1417fed20_0 *)(&local_8f8[8])), ((struct s_1408f3960_2 *)(local_9b8 + (v23 << 3) + 200)), v23);
    v63 = a1->f0x18c8_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v64 = *(uint32_u *)&local_8f8[4];
    if (v64 == 0) {
        a1->f0x1c15_8 = v63 != 0;
        return;
    }
    v65 = 0;
    v66 = 0;
    v67 = 0;
    do {
        v68 = (uint64_t)local_9b8 + v65;
        v69 = v68 + 200;
        v70 = *(uint16_u *)v69;
        if (((uint32_t)v66 >> ((uint32_t)v70 & 0x1f)) & 1) goto continue_b53;
        v71 = *(uint16_u *)(v68 + 202);
        if (((uint32_t)(v66 >> 32) >> ((uint32_t)v71 & 0x1f)) & 1) goto continue_b53;
        v72 = *(uint32_u *)&local_994[20];
        v73 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab56668));
        sub_143c6a330(a1, v71, *(uint64_u *)(v73->f0x0_64 + (*(uint32_u *)(v70 >= v72 ? (uint64_t)a1 + 6968 + ((uint64_t)(v70 - v72) << 2) : (uint64_t)a1 + 7040 + ((uint64_t)v70 << 2)) & 0x1ffff) * v73->f0x8_32 + 16), v63 == 0);
        v74 = v67 + 1;
        if (v74 == *(uint32_u *)&local_9b8[32]) break;
        v66 = v_shlv32x4(u128(0x100000001, 0x100000001), v_zext16to32x4((uint64_t)*(uint32_u *)v69 & 0x1f001f001f001f)) | v66;
        v67 = v74;
    continue_b53:
        v65 = v65 + 8;
    } while ((uint64_t)v64 << 3 != v65);
    a1->f0x1c15_8 = v63 != 0;
    return;
}

void sub_143c69cc0(struct s_143c69cc0_0 *a1, struct s_143c69cc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v13, v15, v21, v29, v31, v32, v33, v37, v38, v39, v41, v43, v44,
        v47, v52, v53, v55, v59, v60, v66, v71, v72, v73, v75, v76, v77;
    struct s_143c69cc0_1 *v2, *v25, *v30, *v63, *v67, *v70, *v74;
    int64_t v3, v11, v14, v16, v17, v18, v19, v22, v26;
    void *v10, *v12, *v20, *v23, *v24, *v34, *v35, *v40, *v45, *v46, *v48, *v49, *v50, *v54, *v56, *v84;
    float v27, v28, v36, v42, v51, v57, v58, v64, v65, v68, v69, v80;
    struct s_143c69cc0_0 *v61, *v62, *v78, *v79, *v82, *v83;
    uint32_t v81;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) - 8);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)((void *)a1)) + (v9 << 4);
                            if (*(float_u *)(((char *)(v10)) + 20) > *(float_u *)(((char *)(v10)) + 12)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        for (;;) {
                            v11 = (int64_t)(v8 - 1) >> 1;
                            v12 = ((char *)((void *)a1)) + (v11 << 3);
                            if (!(*(float_u *)(((char *)(v12)) + 4) > as_f32((uint32_t)(v7 >> 32)))) break;
                            *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = *(uint64_u *)v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((struct s_1408f3960_2 *)(((char *)((void *)a2)) - 8));
                    v13 = a2->f0x0_64;
                    a2->f0x0_64 = a1->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((char *)((void *)a1)) + (v19 << 4);
                            if (*(float_u *)(((char *)(v20)) + 20) > *(float_u *)(((char *)(v20)) + 12)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b110;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = ((char *)((void *)a1)) + (v22 << 3);
                        if (!(*(float_u *)(((char *)(v23)) + 4) > as_f32((uint32_t)(v13 >> 32)))) break;
                        *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = *(uint64_u *)v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b110:
                    *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = ((char *)((void *)a2)) - 8;
            v25 = ((struct s_1408f3960_2 *)(((char *)((void *)a1)) + (v3 << 3)));
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = v25->f0x4_f32;
                if (!(v27 > a1->f0x4_f32)) {
                    v28 = v27;
                } else {
                    v29 = v25->f0x0_64;
                    v25->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = v25->f0x4_f32;
                }
                if (!(*(float_u *)(((char *)((void *)a2)) - 4) > v28)) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v25->f0x0_64;
                    v25->f0x0_64 = v31;
                    if (!(as_f32((uint32_t)(v31 >> 32)) > a1->f0x4_f32)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            } else {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = ((char *)((void *)a1)) + v33;
                v35 = ((char *)(v34)) + 4;
                v36 = *(float_u *)v35;
                v37 = v32 >> 3;
                if (v36 > a1->f0x4_f32) {
                    v38 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = a1->f0x0_64;
                    a1->f0x0_64 = v38;
                    v36 = *(float_u *)v35;
                }
                v39 = v37 << 4;
                v40 = ((char *)((void *)a1)) + v39;
                if (*(float_u *)(((char *)(v40)) + 4) > v36) {
                    v41 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v41;
                    if (as_f32((uint32_t)(v41 >> 32)) > a1->f0x4_f32) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v41;
                    }
                }
                v42 = v25->f0x4_f32;
                v43 = -v37;
                if (v42 > *(float_u *)(((char *)((void *)v25)) - v33 + 4)) {
                    v44 = v25->f0x0_64;
                    v45 = ((char *)((void *)v25)) + (v43 << 3);
                    v25->f0x0_64 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = v44;
                    v42 = v25->f0x4_f32;
                }
                v46 = ((char *)((void *)v25)) + v33;
                if (*(float_u *)(((char *)(v46)) + 4) > v42) {
                    v47 = *(uint64_u *)v46;
                    *(uint64_u *)v46 = v25->f0x0_64;
                    v25->f0x0_64 = v47;
                    v48 = ((char *)((void *)v25)) + (v43 << 3);
                    if (as_f32((uint32_t)(v47 >> 32)) > *(float_u *)(((char *)(v48)) + 4)) {
                        v25->f0x0_64 = *(uint64_u *)v48;
                        *(uint64_u *)v48 = v47;
                    }
                }
                v49 = ((char *)(v24)) + (v43 << 3);
                v50 = ((char *)(v49)) + 4;
                v51 = *(float_u *)v50;
                v52 = -(v37 << 1);
                if (v51 > *(float_u *)(((char *)(v24)) - v39 + 4)) {
                    v53 = *(uint64_u *)v49;
                    v54 = ((char *)(v24)) + (v52 << 3);
                    *(uint64_u *)v49 = *(uint64_u *)v54;
                    *(uint64_u *)v54 = v53;
                    v51 = *(float_u *)v50;
                }
                if (*(float_u *)(((char *)((void *)a2)) - 4) > v51) {
                    v55 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = v55;
                    v56 = ((char *)(v24)) + (v52 << 3);
                    if (as_f32((uint32_t)(v55 >> 32)) > *(float_u *)(((char *)(v56)) + 4)) {
                        *(uint64_u *)v49 = *(uint64_u *)v56;
                        *(uint64_u *)v56 = v55;
                    }
                }
                v57 = v25->f0x4_f32;
                if (!(v57 > *(float_u *)v35)) {
                    v58 = v57;
                } else {
                    v59 = v25->f0x0_64;
                    v25->f0x0_64 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v59;
                    v58 = v25->f0x4_f32;
                }
                if (!(*(float_u *)v50 > v58)) {
                    v30 = v25;
                } else {
                    v60 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = v25->f0x0_64;
                    v25->f0x0_64 = v60;
                    if (!(as_f32((uint32_t)(v60 >> 32)) > *(float_u *)v35)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v60;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v30)) - 4), v30->f0x4_f32)) break;
                v30 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
            }
            v61 = ((struct s_1417fed20_0 *)(((char *)((void *)v25)) + 8));
            while ((uint64_t)v61 < (uint64_t)a2) {
                if (f32_lessgreater(v61->f0x4_f32, v30->f0x4_f32)) break;
                v61 = ((struct s_1417fed20_0 *)(((char *)((void *)v61)) + 8));
            }
            v62 = v61;
            v63 = v30;
            for (;;) {
                if ((uint64_t)v61 < (uint64_t)a2) {
                    v64 = v30->f0x4_f32;
                    v65 = v61->f0x4_f32;
                    if (!(v64 > v65)) {
                        if (v65 > v64) goto L_b42;
                        if (v61 != v62) {
                            v66 = v62->f0x0_64;
                            v62->f0x0_64 = v61->f0x0_64;
                            v61->f0x0_64 = v66;
                        }
                        v62 = ((struct s_1417fed20_0 *)(((char *)((void *)v62)) + 8));
                    }
                    v61 = ((struct s_1417fed20_0 *)(((char *)((void *)v61)) + 8));
                    continue;
                }
            L_b42:
                if ((uint64_t)v63 <= (uint64_t)a1) {
                    v67 = v63;
                } else {
                    do {
                        v68 = v30->f0x4_f32;
                        v67 = ((struct s_1408f3960_2 *)(((char *)((void *)v63)) - 8));
                        v69 = *(float_u *)(((char *)((void *)v63)) - 4);
                        if (!(v69 > v68)) {
                            if (v68 > v69) {
                                v67 = v63;
                                goto L_b52;
                            }
                            v70 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
                            if (v63 == v30) {
                                v30 = v70;
                            } else {
                                v71 = v70->f0x0_64;
                                v70->f0x0_64 = v67->f0x0_64;
                                v67->f0x0_64 = v71;
                                v30 = v70;
                            }
                        }
                        v63 = v67;
                    } while ((uint64_t)v63 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v61 == a2 && (void *)v67 == a1) break;
                if ((void *)v67 == a1) {
                    if (v62 != v61) {
                        v72 = v30->f0x0_64;
                        v30->f0x0_64 = v62->f0x0_64;
                        v62->f0x0_64 = v72;
                    }
                    v73 = v30->f0x0_64;
                    v30->f0x0_64 = v61->f0x0_64;
                    v61->f0x0_64 = v73;
                    v61 = ((struct s_1417fed20_0 *)(((char *)((void *)v61)) + 8));
                    v30 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) + 8));
                    v62 = ((struct s_1417fed20_0 *)(((char *)((void *)v62)) + 8));
                    v63 = v67;
                } else {
                    v63 = ((struct s_1408f3960_2 *)(((char *)((void *)v67)) - 8));
                    if ((void *)v61 == a2) {
                        v74 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
                        v75 = v74->f0x0_64;
                        if (v67 != v30) {
                            v76 = v63->f0x0_64;
                            v63->f0x0_64 = v75;
                            v74->f0x0_64 = v76;
                            v75 = v76;
                        }
                        v62 = ((struct s_1417fed20_0 *)(((char *)((void *)v62)) - 8));
                        v74->f0x0_64 = v62->f0x0_64;
                        v62->f0x0_64 = v75;
                        v30 = v74;
                    } else {
                        v77 = v61->f0x0_64;
                        v61->f0x0_64 = v63->f0x0_64;
                        v63->f0x0_64 = v77;
                        v61 = ((struct s_1417fed20_0 *)(((char *)((void *)v61)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v62)) {
                sub_143c69cc0(v62, a2, a3);
                v2 = v30;
                a2 = v30;
                v62 = a1;
            } else {
                sub_143c69cc0(a1, v30, a3);
                v2 = a2;
                a1 = v62;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v62;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v78 = a1;
    v79 = ((struct s_1417fed20_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v80 = v78->f0xc_f32;
        v81 = v78->f0x8_32;
        if (!(v80 > a1->f0x4_f32)) {
            if (!(v80 > *(float_u *)(((char *)((void *)v79)) - 4))) {
                v82 = v79;
            } else {
                v83 = v79;
                for (;;) {
                    v82 = ((struct s_1417fed20_0 *)(((char *)((void *)v83)) - 8));
                    v83->f0x0_64 = v82->f0x0_64;
                    if (v80 > *(float_u *)(((char *)((void *)v83)) - 12)) {
                        v83 = v82;
                    } else {
                        break;
                    }
                }
            }
            v82->f0x0_32 = v81;
            v84 = ((char *)((void *)v82)) + 4;
        } else {
            sub_140301860(a1, v79, ((char *)((void *)v78)) + 16);
            a1->f0x0_32 = v81;
            v84 = ((char *)((void *)a1)) + 4;
        }
        *(float_u *)v84 = v80;
        if ((void *)&v79->f0x8_32 != a2) {
            v78 = v79;
            v79 = ((struct s_1417fed20_0 *)(((char *)((void *)v79)) + 8));
        } else {
            break;
        }
    }
    return;
}

void sub_143c6a2e0(uint64_t a1)
{
    if ((uint32_t)(a1 - 12) <= 2) {
        return;
    }
    if ((uint32_t)(a1 - 7) <= 4) {
        return;
    }
    if ((uint32_t)(a1 - 5) <= 1) {
        return;
    }
    if ((uint32_t)a1 < 5) {
        return;
    }
    return;
}

uint64_t sub_143c6a330(void *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    struct s_143c6a330_32 *v1;
    uint32_t v2, v3;
    uint128_t local_18;

    if (a3 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        a3 = a2;
        *(uint32_u *)(((char *)(a1)) + (a3 << 2) + 6896) = v3;
        if (a4 != 0) {
            local_18 = *(uint128_t *)(((char *)(a1)) + (a3 << 4) + 6368);
            a3 = sub_143c68c20(v3, ((uint64_t)(&local_18)));
        }
    }
    return a3;
}

void sub_143c6a3a0(struct s_143c6a3a0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v7, v9, v25, v27, v29;
    bool v3, v26, v31, v35;
    struct s_143c6a3a0_32 *v4;
    void *v8, *v10;
    uint64_t v11, v12, v24;
    uint128_t v13, v14, v15, v16, v17, v18, v20, v21, v22, v23;
    float v19;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_78[32];
    uint128_t local_58;

    *(uint64_u *)&local_78[24] = a2;
    v1 = a1->f0x1c18_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x1c18_32;
            v3 = v1 == v2;
            a1->f0x1c18_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = ((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = a1->f0x1aec_32;
            if (v6 != 0) {
                v7 = v5 & 0x1ffff;
                v8 = ((char *)((void *)a1)) + 6896;
                v9 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                v10 = v8;
                v11 = (uint64_t)v6 << 2;
                do {
                    if (*(uint32_u *)v10 != v9) goto continue_143c6a4cf;
                    v12 = (uint64_t)v10 - (uint64_t)v8;
                    if ((uint32_t)(~v12 >> 2) == 0) break;
                    *(uint128_t *)*(uint64_u *)&local_78[24] = *(uint128_t *)(((char *)((void *)a1)) + ((v12 & 0x3fffffffc) << 2) + 6368);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
                continue_143c6a4cf:
                    v10 = ((char *)(v10)) + 4;
                    v11 = v11 - 4;
                } while (v11 != 0);
            }
            local_58 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_58, local_78);
            v13 = *(uint128_t *)(((char *)((void *)a1)) + 7136);
            v14 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_78, v13), 0, 0, 1, 6, 3);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17));
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) {
                v20 = 0x3f80000000000000;
            } else {
                v21 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
                v22 = rcpps(v21);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v14);
            }
            v23 = (uint128_t)as_u32(f32_min_x86(v19, 90.0f));
            *(uint128_t *)*(uint64_u *)&local_78[24] = v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v13);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 7192))); return;
        }
        v24 = v1;
        v25 = a1->f0x1c18_32;
        v26 = v1 == v25;
        a1->f0x1c18_32 = v26 ? v1 + 256 : v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x1c20_64 >> 7) & 0xffffff;
        v28 = a1->f0x1c20_64;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = a1->f0x1c20_64;
            } else {
                v30 = a1->f0x1c20_64;
                v31 = v28 == v30;
                a1->f0x1c20_64 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b17;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = a1->f0x1c20_64;
        do {
            *(uint64_u *)local_78 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 7200, 1, local_78) != 0) goto L_b17;
            }
            v34 = a1->f0x1c20_64;
            v35 = v33 == v34;
            a1->f0x1c20_64 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_78 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

uint64_t sub_143c6a610(struct s_143c6a610_0 *a1)
{
    struct s_143c6a610_32 *v1;
    struct s_143c6a610_33 *v2;
    uint32_t v3, v6, v7, v9, v11, v15, v16, v17, v18, v19, v21, v25, v26, v27, v28, v29, v30, v34, v35,
        v36, v37, v38;
    uint64_t v4, v12, v13, v20, v22, v23, v31, v32;
    void *v5, *v8, *v10;
    struct s_143c6a610_34 *v14;
    struct s_143c6a610_36 *v24;
    struct s_143c6a610_35 *v33;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492db3b8));
    v2 = (struct s_143c6a610_33 *)sub_145234a80(a1, 0, 0);
    if (a1->f0x30_8 != 3) {
        if (v2 == NULL) {
            a1 = NULL;
        } else {
            a1 = (struct s_143c6a610_0 *)sub_144eb3750(v2->f0x9c_32);
        }
    }
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (v3 == v7) {
                return 0;
            }
            v4 = v7;
        }
    }
    if ((uint32_t)v4 == v3) {
        return 0;
    }
    v8 = (void *)v1->f0x0_64;
    v9 = v1->f0x8_32;
    if (v2 != NULL) {
        if (a1 != NULL) {
            for (;;) {
                v10 = ((char *)(v8)) + v9 * (uint32_t)v4;
                v11 = *(uint32_u *)(((char *)(v10)) + 7104);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v14 == NULL) {
                        v13 = 0;
                    } else {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                        v16 = v14->f0x30_32;
                        v13 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v16) ^ v16)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64;
                    }
                }
                if (v13 == (uint64_t)v2 || v13 == (uint64_t)a1) {
                    return (uint64_t)v10;
                }
                v17 = v4 + 1;
                v18 = v3 > v17 ? v3 : v17;
                for (;;) {
                    if (v18 - 1 == (uint32_t)v4) {
                        v4 = v18;
                        break;
                    }
                    v19 = (uint32_t)v4 + 1;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                        v4 = v19;
                        break;
                    }
                    v4 = v19;
                }
                if ((uint32_t)v4 == v3) {
                    return 0;
                }
            }
        }
        do {
            v20 = v9 * (uint32_t)v4;
            v21 = *(uint32_u *)(((char *)(v8)) + v20 + 7104);
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 == 0x1ffff) {
                v23 = 0;
            } else {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) {
                    v23 = 0;
                } else {
                    v25 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
                    v26 = v24->f0x30_32;
                    v23 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v26) ^ v26)) != 0 ? 0 : v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64;
                }
            }
            if (v23 == (uint64_t)v2) {
                return (uint64_t)v8 + v20;
            }
            v27 = v4 + 1;
            v28 = v3 > v27 ? v3 : v27;
            for (;;) {
                if (v28 - 1 == (uint32_t)v4) {
                    v4 = v28;
                    break;
                }
                v29 = (uint32_t)v4 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v4 = v29;
                    break;
                }
                v4 = v29;
            }
        } while ((uint32_t)v4 != v3);
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    do {
        v20 = v9 * (uint32_t)v4;
        v30 = *(uint32_u *)(((char *)(v8)) + v20 + 7104);
        v31 = (uint64_t)v30 & 0x1ffff;
        if (v31 == 0x1ffff) {
            v32 = 0;
        } else {
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
            if (v33 == NULL) {
                v32 = 0;
            } else {
                v34 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
                v35 = v33->f0x30_32;
                v32 = (((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v35) ^ v35)) != 0 ? 0 : v33->f0x8_32 * (uint32_t)v31 + v33->f0x0_64;
            }
        }
        if (v32 == (uint64_t)a1) {
            return (uint64_t)v8 + v20;
        }
        v36 = v4 + 1;
        v37 = v3 > v36 ? v3 : v36;
        for (;;) {
            if (v37 - 1 == (uint32_t)v4) {
                v4 = v37;
                break;
            }
            v38 = (uint32_t)v4 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v4 = v38;
                break;
            }
            v4 = v38;
        }
    } while ((uint32_t)v4 != v3);
    return 0;
}

void *sub_143c6a920(struct s_143c6a920_0 *a1)
{
    uint32_t v1, v2, v11, v18, v20, v22;
    bool v3, v10, v14, v19, v24, v28;
    void *v4, *v16;
    struct s_143c6a920_32 *v5;
    uint8_t v6;
    uint64_t v7, v8, v9, v12, v13, v15, v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492db3c0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1492db3c0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492db3c0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_143c6a610(a1);
            if (v4 != NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1492db3c0)));
                return v4;
            }
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492db3b8));
            if (v5->f0xc_32 == v5->f0x10_32) {
                v4 = NULL;
                sub_140465670(((struct s_14002cd70_36 *)(&g_1492db3c0)));
                return v4;
            }
            v6 = a1->f0x30_8;
            if (v6 == 2) {
                v7 = v5->f0x20_64;
                for (;;) {
                    if ((uint32_t)v7 == 0x1fffe) {
                        __trap("bp");
                    }
                    v8 = (uint32_t)v7;
                    v9 = v5->f0x20_64;
                    v10 = v7 == v9;
                    v5->f0x20_64 = v10 ? (*(uint32_u *)(v5->f0x28_64 + (v8 << 2)) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
                    if (v7 != v9) {
                        v7 = v10 ? v7 : v9;
                    } else {
                        v11 = v8;
                        break;
                    }
                }
            } else {
                if (v6 != 3) {
                    v4 = NULL;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1492db3c0)));
                    return v4;
                }
                v12 = v5->f0x20_64;
                for (;;) {
                    if ((uint32_t)v12 == 0x1fffe) {
                        __trap("bp");
                    }
                    v8 = (uint32_t)v12;
                    v13 = v5->f0x20_64;
                    v14 = v12 == v13;
                    v5->f0x20_64 = v14 ? (*(uint32_u *)(v5->f0x28_64 + (v8 << 2)) & 0x1ffff) | (v12 & 0xffffffff00000000) : v13;
                    if (v14) {
                        v11 = v8;
                        break;
                    }
                    v12 = v14 ? v12 : v13;
                }
            }
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v15 = v5->f0x28_64 + (v8 << 2);
            *(uint32_u *)v15 = *(uint32_u *)v15 | v5->f0x30_32;
            v16 = (void *)v5->f0x0_64;
            if (v16 == NULL) {
                __trap("bp");
            }
            v4 = ((char *)(v16)) + v5->f0x8_32 * v11;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v4);
            }
            ((struct class_146538ad0 *)((struct class_146538ad0 *)v4))->ctor(a1);
            sub_140465670(((struct s_14002cd70_36 *)(&g_1492db3c0)));
            return v4;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_1492db3c0;
        v19 = v1 == v18;
        *(uint32_u *)&g_1492db3c0 = v19 ? v1 + 0x10000 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_1492db3d0 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_1492db3d0;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_1492db3d0;
            } else {
                v23 = *(uint64_u *)&g_1492db3d0;
                v24 = v21 == v23;
                *(uint64_u *)&g_1492db3d0 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_1492db3d0;
        do {
            local_38 = v26;
            for (; v26 <= 4294967295; v26 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492db3d0, 1, &local_38) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_1492db3d0;
            v28 = v26 == v27;
            *(uint64_u *)&g_1492db3d0 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_38 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}

uint64_t sub_143c6ab20(void *a1)
{
    struct s_143c6ab20_32 *v1;
    uint32_t v2, v5, v6, v9, v14, v15, v16;
    uint64_t v3;
    void *v4, *v8, *v10;
    uint128_t v7, v11, v12, v13;
    uint128_t local_78;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492db3b8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    v7 = *(uint128_t *)a1;
    v8 = (void *)v1->f0x0_64;
    v9 = v1->f0x8_32;
    do {
        v10 = ((char *)(v8)) + v9 * (uint32_t)v3;
        sub_143c64ce0(((struct s_143c64830_0 *)(v10)), &local_78);
        v11 = v_fsub32x4(v7, local_78);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (uint64_t)v10;
        }
        v14 = v3 + 1;
        v15 = v2 > v14 ? v2 : v14;
        for (;;) {
            if (v15 - 1 == (uint32_t)v3) {
                v3 = v15;
                break;
            }
            v16 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v16;
                break;
            }
            v3 = v16;
        }
    } while ((uint32_t)v3 != v2);
    return 0;
}

void *sub_143c6ac40(void *a1)
{
    uint32_t v1, v2, v13, v15, v17;
    bool v3, v9, v14, v19, v23;
    void *v4, *v11;
    struct s_143c6ac40_32 *v5;
    uint64_t v6, v7, v8, v10, v12;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_1492db3c0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1492db3c0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492db3c0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            local_48 = *(uint128_t *)a1;
            v4 = (void *)sub_143c6ab20(&local_48);
            if (v4 != NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1492db3c0)));
                return v4;
            }
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492db3b8));
            if (v5->f0xc_32 != v5->f0x10_32) {
                v6 = v5->f0x20_64;
                for (;;) {
                    if ((uint32_t)v6 == 0x1fffe) break;
                    v7 = (uint64_t)(uint32_t)v6 << 2;
                    v8 = v5->f0x20_64;
                    v9 = v6 == v8;
                    v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
                    if (v6 == v8) {
                        v5->f0x10_32 = v5->f0x10_32 + 1;
                        v10 = v5->f0x28_64 + v7;
                        *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                        v11 = (void *)v5->f0x0_64;
                        if (v11 == NULL) break;
                        v4 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
                        if (v5->f0x18_64 != 0) {
                            sub_14004c030(v5, v4);
                        }
                        local_58 = *(uint128_t *)a1;
                        ((struct class_146538ad0 *)((struct class_146538ad0 *)v4))->ctor_3(&local_58);
                        sub_140465670(((struct s_14002cd70_36 *)(&g_1492db3c0)));
                        return v4;
                    }
                    v6 = v9 ? v6 : v8;
                }
                __trap("bp");
            }
            v4 = NULL;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1492db3c0)));
            return v4;
        }
        v12 = v1;
        v13 = *(uint32_u *)&g_1492db3c0;
        v14 = v1 == v13;
        *(uint32_u *)&g_1492db3c0 = v14 ? v1 + 0x10000 : v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_1492db3d0 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_1492db3d0;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = *(uint64_u *)&g_1492db3d0;
            } else {
                v18 = *(uint64_u *)&g_1492db3d0;
                v19 = v16 == v18;
                *(uint64_u *)&g_1492db3d0 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b16;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_1492db3d0;
        do {
            local_60 = v21;
            for (; v21 <= 4294967295; v21 = local_60) {
                if ((uint8_t)sub_140006180(&g_1492db3d0, 1, &local_60) != 0) goto L_b16;
            }
            v22 = *(uint64_u *)&g_1492db3d0;
            v23 = v21 == v22;
            *(uint64_u *)&g_1492db3d0 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_60 != (uint64_t)v21);
    L_b16:
        v1 = v12;
    }
}

void *sub_143c6ae00(void *a1)
{
    uint32_t v1, v2, v5, v8, v9, v12, v13, v14, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    struct s_143c6ae00_32 *v4;
    uint64_t v6, v15, v19;
    void *v7, *v10, *v11;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492db3c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492db3c0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492db3c0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492db3b8));
            v5 = v4->f0xc_32;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = (void *)v4->f0x28_64;
                v8 = v4->f0x30_32;
                v6 = 0;
                for (;;) {
                    if ((~*(uint32_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
                    v9 = (uint32_t)v6 + 1;
                    if (v5 == v9) {
                        v10 = NULL;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_1492db3c0)));
                        return v10;
                    }
                    v6 = v9;
                }
            }
            if ((uint32_t)v6 == v5) {
                v10 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(&g_1492db3c0)));
                return v10;
            }
            v11 = (void *)v4->f0x0_64;
            v12 = v4->f0x8_32;
            do {
                v10 = ((char *)(v11)) + v12 * (uint32_t)v6;
                v13 = *(uint32_u *)(((char *)(v10)) + 6964);
                if (v13 != 0) {
                    v14 = *(uint32_u *)a1;
                    v15 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v10)) + v15 + 6968) == v14) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_1492db3c0)));
                            return v10;
                        }
                        v15 = v15 + 4;
                    } while ((uint64_t)v13 << 2 != v15);
                }
                v16 = v6 + 1;
                v17 = v5 > v16 ? v5 : v16;
                for (;;) {
                    if (v17 - 1 == (uint32_t)v6) {
                        v6 = v17;
                        break;
                    }
                    v18 = (uint32_t)v6 + 1;
                    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                        v6 = v18;
                        break;
                    }
                    v6 = v18;
                }
            } while ((uint32_t)v6 != v5);
            v10 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_1492db3c0)));
            return v10;
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_1492db3c0;
        v21 = v1 == v20;
        *(uint32_u *)&g_1492db3c0 = v21 ? v1 + 256 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_1492db3c8 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_1492db3c8;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_1492db3c8;
            } else {
                v25 = *(uint64_u *)&g_1492db3c8;
                v26 = v23 == v25;
                *(uint64_u *)&g_1492db3c8 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b17;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_1492db3c8;
        do {
            local_38 = v28;
            for (; v28 <= 4294967295; v28 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492db3c8, 1, &local_38) != 0) goto L_b17;
            }
            v29 = *(uint64_u *)&g_1492db3c8;
            v30 = v28 == v29;
            *(uint64_u *)&g_1492db3c8 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (local_38 != (uint64_t)v28);
    L_b17:
        v1 = v19;
    }
}

void sub_143c6afd0(uint32_t a1)
{
    struct s_143c6afd0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v7;
    uint8_t v6;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492db3b8));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0x1ffff;
            v6 = (v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0);
            if (v6 == 0) {
                v7 = ((char *)(v4)) + v5 * v1->f0x8_32;
                VCALL(v7, 0)(v7, 1, v6);
            }
            v3 = v3 - 1;
        } while (v3 != -1);
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492db3b8));
        if (v1 == NULL) {
            *(uint64_u *)&g_1492db3b8 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    sub_144d9c130(((uint64_t)(v1)));
    *(uint64_u *)&g_1492db3b8 = 0;
    return;
}

int32_t sub_143c6b060(uint32_t a1, void *a2)
{
    return sub_143c68a30(a1, a2);
}
