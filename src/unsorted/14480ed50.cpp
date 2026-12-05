#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14480ed50.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004220.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140013790.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140040120.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b080.h"
#include "unsorted/140072420.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1402297e0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a3ee0.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/14037c7f0.h"
#include "unsorted/14037c890.h"
#include "unsorted/14037caa0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140470af0.h"
#include "unsorted/1404e5f00.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1405b6780.h"
#include "unsorted/140769270.h"
#include "unsorted/14082c1c0.h"
#include "unsorted/14086d560.h"
#include "unsorted/14089b710.h"
#include "unsorted/14092bee0.h"
#include "unsorted/140a31310.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140abfa40.h"
#include "unsorted/140cfab90.h"
#include "unsorted/140cfac00.h"
#include "unsorted/140e110d0.h"
#include "unsorted/140f5b560.h"
#include "unsorted/1410e7090.h"
#include "unsorted/14124ba30.h"
#include "unsorted/14133e160.h"
#include "unsorted/14168bc30.h"
#include "unsorted/14180fe00.h"
#include "unsorted/141acb940.h"
#include "unsorted/141cc0aa0.h"
#include "unsorted/14211b880.h"
#include "unsorted/1431a4c10.h"
#include "unsorted/144089bd0.h"
#include "unsorted/1440a4180.h"
#include "unsorted/1440ae8d0.h"
#include "unsorted/1440ae9a0.h"
#include "unsorted/1440aeb70.h"
#include "unsorted/1448089d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144db8cb0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e774f0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f5d9a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f99480.h"
#include "unsorted/144f9fc30.h"
#include "unsorted/144faf710.h"
#include "unsorted/145074600.h"
#include "unsorted/1450c0980.h"
#include "unsorted/145108fa0.h"
#include "unsorted/14516e780.h"
#include "unsorted/14516f100.h"
#include "unsorted/14518c500.h"
#include "unsorted/1451a2c30.h"
#include "unsorted/14522d750.h"
#include "unsorted/1453d3ca0.h"
#include "unsorted/1453de3f0.h"
#include "unsorted/1453fef20.h"
#include "unsorted/14549f490.h"
#include "unsorted/1455a04f0.h"
#include "unsorted/1455d2840.h"
#include "unsorted/145647140.h"

struct class_14667eec0 *class_14667eec0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14667eec0::vf2()
{
    void *v1, *v2;

    v1 = (void *)this->f0x138_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x138_64 = 0;
    }
    v2 = (void *)this->f0x130_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x130_64 = 0;
    }
    sub_1410e79d0(((struct class_1465a3000 *)(this->f0x120_64)));
    this->f0x140_32 = 0;
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->vf2(); return;
}

void class_14667eec0::vf8(struct s_1400095e0_32 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (this->f0x130_64 == 0) {
        sub_1407692e0(a2->f0x4_32, ((void *)(a2->f0x8_64))); return;
    }
    *(uint32_u *)local_48 = a2->f0x4_32;
    *(uint64_u *)&local_48[8] = a2->f0x8_64;
    v1 = this->vt->vf36__purecall(this);
    v2 = this->vt->vf38__purecall(this);
    v3 = (void *)this->f0x130_64;
    v4 = *(ptr_u *)v3;
    VTCALL(v4, 4)(v3, local_48, local_58, v4, a4, this->f0x54_8 & 1, (uint32_t)v1, v2);
    return;
}

uint128_t class_14667eec0::vf12()
{
    void *v1;

    v1 = (void *)this->f0x130_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 8)(v1);
}

void class_14667eb80::vf13(struct s_140003ab0_36 *a2, struct s_140003ab0_36 *a3, struct s_140003ab0_36 *a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5;
    uint128_t v6;

    v1 = a5;
    if (this->f0x68_16 != 0) {
        v2 = (uint8_t)this->f0x54_32 & 1;
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 << 2;
            ((uint128_t (*)(FD_ANYARGS))sub_14516f100)(*(uint64_u *)(this->f0x60_64 + v4), *(uint32_u *)(a3->f0x8_64 + v5), *(uint32_u *)(a4->f0x8_64 + v5), v2, v1,   &v6);
            *(uint32_u *)(a2->f0x8_64 + v5) = v6;
            v3 = v3 + 1;
            v4 = v4 + 16;
        } while (v3 < this->f0x68_16);
    }
    return;
}

void class_14667eec0::vf15(struct s_140072420_39 *a2, struct s_140072420_39 *a3, struct s_140072420_39 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    void *v1;
    uint32_t v2, v4;
    uint8_t v3, v5;
    uint64_t v6, v7;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[16];

    v1 = (void *)this->f0x130_64;
    if (v1 != NULL) {
        v2 = a5;
        v3 = a7;
        *(uint32_u *)local_68 = a2->f0x4_32;
        *(uint64_u *)&local_68[8] = a2->f0x8_64;
        v4 = a3->f0x4_32;
        v5 = this->f0x54_8;
        *(uint64_u *)local_78 = a3->f0x8_64;
        *(uint32_u *)&local_78[8] = v4;
        v6 = this->vt->vf36__purecall(this);
        v7 = this->vt->vf38__purecall(this);
        VCALL(v1, 9)(v1, local_68, local_98, local_88, local_78, v2, v5 & 1, v3, a4->f0x4_32, a4->f0x8_64, (uint32_t)v6, v7);
    }
    return;
}

void class_14667eb80::vf18(uint64_t a2, struct s_140004ce0_1 *a3, struct s_1400262f0_0 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2;
    uint8_t local_38[8];
    uint8_t local_30[12];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = this->f0x98_16;
    v2 = a5;
    __chkstk();
    *(ptr_u *)local_30 = ((char *)((void *)local_38)) - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
    *(uint32_u *)&local_30[8] = v1;
    if ((uint8_t)this->vt->vf46__purecall(this, a2, local_30, v2)   != 0) {
        sub_14522d750(((struct s_140040120_33 *)(((char *)((void *)this)) + 144)), local_30, a3, a4);
    }
    return;
}

void class_14667eb80::vf19(uint64_t a2, struct s_140003fc0_0 *a3, struct s_140004ce0_1 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v4, v5, v6, v7;
    uint32_t v3;
    struct s_1455d2840_2 *v8;
    uint8_t local_78[8];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = this->f0x98_16;
    v2 = a6;
    v3 = (uint32_t)this->vt->vf36__purecall(this);
    __chkstk();
    v4 = (uint64_t)local_78 - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
    *(uint64_u *)local_70 = v4;
    *(uint32_u *)&local_70[8] = v1;
    v5 = (((uint64_t)v3 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = v4 - v5;
    *(uint64_u *)local_60 = v6;
    *(uint32_u *)&local_60[8] = v3;
    __chkstk();
    v7 = v6 - v5;
    *(uint32_u *)local_50 = v3;
    *(uint64_u *)&local_50[8] = v7;
    if ((uint8_t)this->vt->vf46__purecall(this, a2, local_70, v2)   != 0) {
        v8 = (struct s_1455d2840_2 *)a5;
        sub_14522d750(((struct s_140040120_33 *)(((char *)((void *)this)) + 144)), local_70, ((struct s_140004ce0_1 *)(local_60)), ((struct s_1400262f0_0 *)(local_50)));
        *(ptr_u *)(v7 - 8) = local_50;
        *(uint32_u *)(v7 - 16) = v3;
        sub_1455d2840(a3, a4, v8, ((void *)(v6)), __unset(stack_28), __unset(stack_30));
    }
    return;
}

__regs_t class_14667eb80::vf20(uint64_t a2, struct s_140003ab0_36 *a3, struct s_1400095e0_32 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint128_t xmm0;
    uint8_t v1;
    void *v2, *v7;
    int64_t v3;
    uint64_t v4, v5;
    float v6, v8;
    uint8_t local_70[5];

    if (this->f0xb8_16 == 0) {
        return __regs(  (uint32_t)0,   xmm0);
    }
    if ((int32_t)a4->f0x4_32 < 1) {
        return __regs(  (uint32_t)0,   xmm0);
    }
    v1 = a8;
    v2 = (void *)a3->f0x8_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 << 2;
        this->vf22(((uint64_t)(local_70)), ((void *)(a2)), *(uint16_u *)(a4->f0x8_64 + (v3 << 1)), *(uint32_u *)(((char *)(v2)) + v5), v1);
        v2 = (void *)a3->f0x8_64;
        v6 = *(float_u *)local_70;
        v7 = ((char *)(v2)) + v5;
        v8 = *(float_u *)v7 - v6;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
            *(float_u *)v7 = v6;
        }
        v4 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 & 1) | *(uint8_t *)&local_70[4]);
        v3 = v3 + 1;
    } while (v3 < (int32_t)a4->f0x4_32);
    xmm0 = (uint128_t)as_u32(v6);
    return __regs(  (uint32_t)v4,   xmm0);
}

float class_14667eb80::vf21(struct s_140003ab0_36 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v13, v14;
    float v2, v6, v17;
    void *v3, *v8, *v9, *v10, *v16;
    uint16_t v4;
    uint64_t v5, v11, v12;
    struct s_14480f2e0_32 *v7;
    struct s_14480f2e0_33 *v15;
    uint8_t local_ac[20];
    uint8_t local_98[4];
    uint32_t local_94;
    uint8_t local_8c[16];

    if (this->f0xb8_16 == 0) {
        v1 = 0;
    } else {
        this->vf22(((uint64_t)(&local_94)), a2, a4, 0xbf800000, 1);
        v2 = as_f32(local_94);
        v3 = (void *)this->f0x80_64;
        *(uint32_u *)local_ac = 0;
        *(ptr_u *)&local_ac[4] = this;
        v4 = this->f0xb8_16;
        v5 = (uint64_t)(uint32_t)a4 << 4;
        *(uint64_u *)&local_ac[12] = v5;
        if (v4 == 0) {
            v6 = 0.0f;
        } else {
            v7 = ((struct s_14480f2e0_32 *)(*(ptr_u *)&local_ac[4]));
            v8 = (void *)a2->f0x8_64;
            v9 = (void *)v7->f0xa0_64;
            v10 = (void *)v7->f0xb0_64;
            v11 = 0;
            v12 = 0;
            v6 = 0.0f;
            do {
                v13 = *(uint32_u *)(((char *)(v9)) + (v11 << 3) + 4);
                v14 = (uint16_t)v13;
                if ((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v14 >> 5) << 2) + 16) >> (v13 & 0x1f)) & 1) {
                    sub_1450c0980(((struct s_140004220_32 *)(*(uint64_u *)(((char *)(v3)) + v5) + v12)), v2, (uint8_t)*(uint32_u *)(((char *)(v10)) + (v11 << 2)), *(uint32_u *)(((char *)(v8)) + (v14 << 4) + ((uint64_t)(v13 >> 16) << 2)), ((uint64_t)(local_ac)), ((uint64_t)(local_98)));
                    v6 = v6 + *(float_u *)local_ac;
                }
                v11 = v11 + 1;
                v12 = v12 + 32;
            } while (v11 < v4);
        }
        v15 = ((struct s_14000b830_32 *)(*(ptr_u *)&local_ac[4]));
        sub_144811a70(((struct class_14667eb80 *)(v15)), ((struct s_1405b6780_0 *)(local_8c)), a2, 0xffffffff);
        v16 = *(ptr_u *)(v15->f0x60_64 + *(uint64_u *)&local_ac[12]);
        v17 = as_f32((uint32_t)VCALL(v16, 4)(v16));
        v1 = as_u32(v6 * f32_fma(as_f32((uint32_t)-(int32_t)(0.0f < v17) & as_u32(v2 / v17)), *(float_u *)&local_8c[12], 1.0f));
    }
    return as_f32(v1);
}

void class_14667eb80::vf22(uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct class_14667eb80 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v6, v18, v26, v27, v28, v45, v54, v55, v57, v70, v77, v89, v92, v95, v98,
        v99, v103;
    uint128_t v2, v9, v12, v14, v16, v24, v25, v40, v41, v46, v47, v48, v49, v50, v51, v52, v61, v62,
        v63, v64, v66, v67, v68, v69, v83, v85, v108;
    void *v7, *v8, *v11, *v21, *v23, *v29, *v37, *v43, *v72, *v76, *v78, *v82, *v90, *v93, *v97, *v100,
        *v102;
    float v10, v13, v19, v20, v56, v59, v65, v105, v106;
    uint16_t v15, v91, v94;
    uint8_t v17, v31, v44, v53, v58, v60, v74, v80, v84, v104;
    struct s_14480f480_32 *v22;
    uint32_t v30, v32, v33, v34, v35, v73, v79, v86, v107;
    struct s_14480f480_33 *v36, *v75, *v81, *v88;
    bool v38, v39;
    struct s_1450c0980_0 *v42, *v71;
    struct s_14480f480_35 *v87;
    int32_t v96;
    int8_t v101;
    struct s_14480f480_36 *v109;
    uint8_t local_1e8[120];
    uint8_t local_16c[16];
    uint8_t local_158[32];
    uint8_t local_134[28];
    uint32_t local_118;
    uint8_t local_114[44];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = self->f0x80_64;
    v2 = a5;
    *(uint64_u *)&local_1e8[112] = a2;
    v3 = (uint64_t)a4 << 4;
    *(uint64_u *)&local_114[4] = v1 + v3;
    v4 = (uint32_t)((uint64_t)self->f0xb8_16 * 20 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)local_1e8 - v4;
    *(uint64_u *)&local_114[28] = v5;
    __chkstk();
    v6 = v5 - v4;
    v7 = (void *)self->f0x60_64;
    *(uint64_u *)&local_1e8[104] = v6;
    v8 = *(ptr_u *)(((char *)(v7)) + v3);
    v9 = VCALL(v8, 4)(v8);
    *(ptr_u *)&local_114[20] = a3;
    *(uint32_u *)&local_134[8] = a4;
    sub_144811a70(self, ((struct s_1405b6780_0 *)(local_16c)), a3, a4);
    v10 = *(float_u *)local_16c;
    v11 = *(ptr_u *)(self->f0x60_64 + v3);
    v12 = VCALL(v11, 4)(v11);
    v13 = *(float_u *)&local_16c[4];
    v14 = VCALL(v11, 4)(v11);
    v15 = self->f0xb8_16;
    *(uint16_u *)&local_114[42] = v15;
    if (v15 == 0) {
        v16 = v2;
        v17 = a6;
        v18 = 0;
    } else {
        v19 = as_f32((uint32_t)v12) * v10;
        v20 = v13 * as_f32((uint32_t)v14);
        v21 = (void *)self->f0xb0_64;
        v17 = a6;
        v22 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_114[20]));
        v23 = *(ptr_u *)&local_114[28];
        *(ptr_u *)&local_134[12] = self;
        *(uint128_t *)&local_1e8[48] = (uint128_t)as_u32(v20);
        *(uint128_t *)&local_1e8[80] = insert128(v12, as_u32(v19), 0, 32);
        *(uint128_t *)&local_1e8[32] = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
        v24 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
        *(ptr_u *)&local_134[20] = v21;
        *(uint128_t *)&local_1e8[64] = v24;
        *(uint128_t *)local_1e8 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v19 < v20), 0, 32), v24, insert128(v12, as_u32(v19 + 0.001f), 0, 32));
        v25 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v9));
        *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v26 = 0;
        v18 = 0;
        v27 = 0;
        v16 = v2;
        do {
            v28 = v26 << 2;
            v29 = ((char *)(v21)) + v28;
            v30 = *(uint32_u *)v29;
            if (v17 == 0) {
                v31 = (v30 & 8) >> 3;
            } else {
                v32 = v30 & 0x10;
                if (v32 != 0) {
                    v31 = 1;
                } else {
                    v31 = (v30 & 8) >> 3;
                }
            }
            v33 = *(uint32_u *)(self->f0xa0_64 + (v26 << 3) + 4);
            v34 = (uint16_t)v33;
            if ((*(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)(v34 >> 5) << 2) + 16) >> (v33 & 0x1f)) & 1) {
                v35 = *(uint32_u *)((v34 << 4) + v22->f0x8_64 + ((uint64_t)(v33 >> 16) << 2));
                v36 = ((struct s_140014c20_0 *)(((char *)(v23)) + v26 * 20));
                *(uint8_t *)(((char *)((void *)v36)) + 16) = v31 ^ 1;
                *(uint32_u *)(((char *)((void *)v36)) + 4) = v35;
                v36->f0x8_32 = v2;
                if (v31 != 1) goto continue_b64;
                if ((v30 >> 8) & 1) {
                    v37 = (void *)((v26 << 5) + *(uint64_u *)*(uint64_u *)&local_114[4]);
                    *(ptr_u *)(v6 - 8) = v36;
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v36)) + 12;
                    sub_1450c0980(((struct s_140004220_32 *)(v37)), v2, (uint8_t)v30, v35, __unset(stack_28), __unset(stack_30));
                    v22 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_114[20]));
                    v23 = *(ptr_u *)&local_114[28];
                } else {
                    v38 = v26 == 0;
                    v39 = (v38 & v17) != 0;
                    if (v39) {
                        v40 = 0xbf800000;
                    } else {
                        v40 = v2;
                    }
                    *(ptr_u *)&local_114[12] = v36;
                    if (((uint8_t)v30 & 0x20) != 0) {
                        v41 = *(uint128_t *)&local_1e8[80];
                        *(uint32_u *)&local_134[4] = v30;
                        if (!v39) {
                            v41 = v2;
                        }
                        v42 = ((struct s_140004220_32 *)(*(ptr_u *)*(uint64_u *)&local_114[4]));
                        v43 = ((char *)((void *)v42)) + (v26 << 5);
                        v44 = *(uint8_t *)(*(uint64_u *)&local_134[12] + 84) & 1;
                        v45 = (v18 & 0xffffffffffffff00) | v44;
                        v46 = sub_140abfa40(((struct s_14082c1c0_0 *)(v43)), v41, v35, v44);
                        v47 = sub_14082c1c0(((struct s_14082c1c0_0 *)(v43)), v41, v35, v44);
                        v48 = v_shuffle32x4(v47, v46, 0, 4, 2, 3);
                        v49 = *(uint128_t *)&local_1e8[64];
                        v50 = *(uint128_t *)&local_1e8[32];
                        local_118 = 0x7f7fffff;
                        *(uint32_u *)local_114 = 0x7f7fffff;
                        v51 = v_fcmp_olt32x4(v48, v50);
                        v52 = v_select32x4(v51, v50, v_fmin_x86_32x4(v49, v48));
                        v2 = v_shuffle32x4(v52, v52, 1, 1, 3, 3);
                        v53 = *(uint32_u *)&local_134[4];
                        v54 = v6 - 8;
                        *(ptr_u *)v54 = local_158;
                        v55 = v6 - 16;
                        *(ptr_u *)v55 = &local_118;
                        sub_1450c0980(((struct s_140004220_32 *)(v43)), v2, v53, v35, __unset(stack_28), __unset(stack_30));
                        v56 = as_f32((uint32_t)v2) - as_f32((uint32_t)v52);
                        if (0.0f >= f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56)) {
                            v57 = *(uint64_u *)&local_114[12];
                            v58 = *(uint32_u *)v29;
                            *(uint64_u *)v54 = v57;
                            *(uint64_u *)v55 = v57 + 12;
                            sub_1450c0980(((struct s_140004220_32 *)(v43)), v2, v58, v35, __unset(stack_28), __unset(stack_30));
                            v17 = a6;
                            self = ((struct class_14667eb80 *)(*(ptr_u *)&local_134[12]));
                            v22 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_114[20]));
                            v23 = *(ptr_u *)&local_114[28];
                        } else {
                            v59 = as_f32(local_118);
                            v60 = *(uint32_u *)v29;
                            *(ptr_u *)v55 = local_114;
                            *(ptr_u *)v54 = local_134;
                            sub_1450c0980(((struct s_140004220_32 *)(v43)), v52, v60, v35, __unset(stack_28), __unset(stack_30));
                            if (((uint8_t)(v51 >> 32) & 1) == 0) {
                                v22 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_114[20]));
                                v23 = *(ptr_u *)&local_114[28];
                                if (((uint8_t)(v_fcmp_olt32x4(*(uint128_t *)&local_1e8[64], v48) >> 32) & 1) == 0) {
                                    v61 = (uint128_t)as_u32(v59);
                                } else {
                                    v62 = insert128(v46, as_u32(as_f32((uint32_t)v46) - *(float_u *)&local_1e8[48]), 0, 32);
                                    v61 = insert128(v62, as_u32(f32_fma(as_f32((uint32_t)v62), *(float_u *)&local_16c[8], v59)), 0, 32);
                                }
                            } else {
                                v63 = *(uint128_t *)&local_1e8[80];
                                v64 = insert128(v63, as_u32(as_f32((uint32_t)v63) - as_f32((uint32_t)v46)), 0, 32);
                                v23 = *(ptr_u *)&local_114[28];
                                v22 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_114[20]));
                                v61 = insert128(v64, as_u32(f32_fma(as_f32((uint32_t)v64), *(float_u *)&local_16c[8], v59)), 0, 32);
                            }
                            v65 = *(float_u *)local_114;
                            if (!(as_f32((uint32_t)*(uint128_t *)&local_1e8[32]) > as_f32((uint32_t)v48))) {
                                if (!(as_f32((uint32_t)v48) > *(float_u *)&local_1e8[64])) {
                                    v66 = (uint128_t)as_u32(v65);
                                } else {
                                    v67 = insert128(v47, as_u32(as_f32((uint32_t)v47) - *(float_u *)&local_1e8[48]), 0, 32);
                                    v66 = insert128(v67, as_u32(f32_fma(as_f32((uint32_t)v67), *(float_u *)&local_16c[8], v65)), 0, 32);
                                }
                            } else {
                                v68 = *(uint128_t *)&local_1e8[80];
                                v69 = insert128(v68, as_u32(as_f32((uint32_t)v68) - as_f32((uint32_t)v47)), 0, 32);
                                v66 = insert128(v69, as_u32(f32_fma(as_f32((uint32_t)v69), *(float_u *)&local_16c[8], v65)), 0, 32);
                            }
                            if (!v38) {
                                v70 = 0;
                                v71 = v42;
                                do {
                                    v72 = ((char *)(v23)) + v70;
                                    if (*(uint8_t *)(((char *)(v72)) + 16) == 0) {
                                        v73 = *(uint32_u *)(((char *)(v72)) + 4);
                                        v74 = *(uint32_u *)v21;
                                        v75 = (struct s_14480f480_33 *)(*(uint64_u *)&local_1e8[104] + v70);
                                        v76 = ((char *)((void *)v75)) + 12;
                                        *(ptr_u *)v55 = v76;
                                        *(ptr_u *)v54 = v75;
                                        sub_1450c0980(v71, v2, v74, v73, __unset(stack_28), __unset(stack_30));
                                        v23 = *(ptr_u *)&local_114[28];
                                        v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) + *(float_u *)v76), 0, 32);
                                        v22 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_114[20]));
                                    }
                                    v70 = v70 + 20;
                                    v21 = ((char *)(v21)) + 4;
                                    v71 = ((struct s_140004220_32 *)(((char *)((void *)v71)) + 32));
                                } while (v27 != v70);
                                v77 = 0;
                                v45 = *(uint64_u *)&local_134[20];
                                do {
                                    v78 = ((char *)(v23)) + v77;
                                    if (*(uint8_t *)(((char *)(v78)) + 16) == 0) {
                                        v79 = *(uint32_u *)(((char *)(v78)) + 4);
                                        v80 = *(uint32_u *)v45;
                                        v81 = (struct s_14480f480_33 *)(*(uint64_u *)&local_1e8[104] + v77);
                                        v82 = ((char *)((void *)v81)) + 12;
                                        *(ptr_u *)v55 = v82;
                                        *(ptr_u *)v54 = v81;
                                        sub_1450c0980(v42, v52, v80, v79, __unset(stack_28), __unset(stack_30));
                                        v23 = *(ptr_u *)&local_114[28];
                                        v66 = insert128(v66, as_u32(as_f32((uint32_t)v66) + *(float_u *)v82), 0, 32);
                                        v22 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_114[20]));
                                    }
                                    v77 = v77 + 20;
                                    v42 = ((struct s_140004220_32 *)(((char *)((void *)v42)) + 32));
                                    v45 = v45 + 4;
                                } while (v27 != v77);
                                v21 = *(ptr_u *)&local_134[20];
                            }
                            v83 = v_shuffle32x4(v66, v61, 0, 4, 2, 3);
                            v84 = a6;
                            self = ((struct class_14667eb80 *)(*(ptr_u *)&local_134[12]));
                            if (v84 != 0) {
                                v85 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)&local_1e8[16]) * *(float_u *)&local_16c[12]);
                                v83 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v52, u128(0x3f8000003f800000, 0x3f8000003f800000)), v83);
                            }
                            if (!(as_f32((uint32_t)v83) > as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 3, 3)))) {
                                v86 = *(uint32_u *)local_134;
                                v87 = ((struct s_1403bb2c0_32 *)(*(ptr_u *)&local_114[12]));
                                v87->f0xc_f32 = v65;
                                v2 = v52;
                            } else {
                                v86 = *(uint32_u *)local_158;
                                v87 = ((struct s_1403bb2c0_32 *)(*(ptr_u *)&local_114[12]));
                                v87->f0xc_f32 = v59;
                            }
                            v87->f0x0_32 = v86;
                            v17 = v84;
                            v16 = a5;
                        }
                        v88 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_114[12]));
                    } else {
                        if (*(float_u *)local_16c > 0.0f || 1.0f > *(float_u *)&local_16c[4]) {
                            v89 = *(uint64_u *)*(uint64_u *)&local_114[4] + (v26 << 5);
                            v90 = (void *)(v89 + 8);
                            v91 = *(uint16_u *)v90;
                            __chkstk();
                            v6 = v6 - ((uint32_t)(((uint64_t)v91 << 3) + 15) & 0xfffffff0);
                            sub_144811f50(local_158);
                            *(uint128_u *)&local_158[16] = *(uint128_u *)(v89 + 16);
                            v92 = *(uint64_u *)&local_158[8];
                            if (v92 == 0) {
                                *(uint64_u *)&local_158[8] = v6;
                                v92 = v6;
                            }
                            *(uint32_u *)local_158 = v91;
                            v93 = *(ptr_u *)v89;
                            v94 = *(uint16_u *)v90;
                            v95 = (uint64_t)v94 << 3;
                            if (v94 > v91) {
                                *(uint32_u *)&local_158[4] = 0;
                                *(uint32_u *)local_158 = v94;
                                memcpy(((void *)(v92)), v93, v95);
                            } else {
                                v96 = *(uint32_u *)&local_158[4];
                                if (v96 >= v94) {
                                    v97 = v93;
                                } else {
                                    if (v96 != 0) {
                                        memcpy(((void *)(v92)), v93, (int64_t)v96 << 3);
                                        v92 = *(uint64_u *)&local_158[8];
                                        v98 = *(int32_u *)&local_158[4];
                                    } else {
                                        v98 = 0;
                                    }
                                    v99 = v98 << 3;
                                    v92 = v92 + v99;
                                    v97 = ((char *)(v93)) + v99;
                                    v95 = (v94 - v98) << 3;
                                }
                                memcpy(((void *)(v92)), v97, v95);
                            }
                            *(uint32_u *)&local_158[4] = v94;
                            sub_14092bee0(((struct s_14092bee0_0 *)(local_158)), *(uint128_t *)&local_1e8[80], *(uint128_t *)local_1e8);
                            self = ((struct class_14667eb80 *)(*(ptr_u *)&local_134[12]));
                            v17 = a6;
                            v100 = (void *)self->f0xb0_64;
                            v101 = *(uint8_t *)(((char *)(v100)) + v28);
                            *(ptr_u *)&local_134[20] = v100;
                            if (v101 < 0) {
                                ((void (*)(FD_ANYARGS))sub_140cfab90)(local_158, v35,   &v2);
                            } else {
                                v2 = sub_14133e160(((struct s_14133e160_0 *)(local_158)), v40, v35, self->f0x54_8 & 1);
                            }
                            v45 = *(uint64_u *)*(uint64_u *)&local_114[4];
                            *(uint16_u *)&local_114[42] = self->f0xb8_16;
                        } else {
                            v45 = *(uint64_u *)*(uint64_u *)&local_114[4];
                            v102 = (void *)((v26 << 5) + v45);
                            if ((int8_t)v30 < 0) {
                                v2 = sub_14211b880(((struct s_14211b880_0 *)(v102)), v35);
                                v103 = v6 - 32;
                            } else {
                                v2 = sub_141acb940(((struct s_141acb940_0 *)(v102)), v40, v35, self->f0x54_8 & 1);
                                v103 = v6 - 32;
                            }
                            v6 = v103 + 32;
                        }
                        v21 = *(ptr_u *)&local_134[20];
                        v88 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_114[12]));
                        v104 = *(uint32_u *)(((char *)(v21)) + v28);
                        *(ptr_u *)(v6 - 8) = v88;
                        *(ptr_u *)(v6 - 16) = ((char *)((void *)v88)) + 12;
                        sub_1450c0980(((struct s_140004220_32 *)((v26 << 5) + v45)), v2, v104, v35, __unset(stack_28), __unset(stack_30));
                        v22 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_114[20]));
                        v23 = *(ptr_u *)&local_114[28];
                    }
                    v88->f0x8_32 = v2;
                    v18 = (v45 & 0xffffffffffffff00) | 1;
                }
            } else {
                *(uint8_t *)(((char *)(v23)) + v26 * 20 + 16) = 1;
            }
        continue_b64:
            v26 = v26 + 1;
            v27 = v27 + 20;
        } while (v26 < *(uint16_u *)&local_114[42]);
    }
    v105 = as_f32((uint32_t)v2) - as_f32((uint32_t)v16);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v105), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v105)) {
        v106 = as_f32((uint32_t)v2);
    } else {
        v107 = *(uint32_u *)&local_134[8];
        *(uint8_t *)(v6 - 16) = v17;
        ((__regs_t (*)(FD_ANYARGS))sub_1455a04f0)(self, v107, v16, v2, __unset(stack_28),   &v108);
        v106 = as_f32((uint32_t)v108);
    }
    v109 = ((struct s_140067360_1 *)(*(ptr_u *)&local_1e8[112]));
    v109->f0x0_f32 = v106;
    v109->f0x4_8 = v18;
    return;
}

void class_14667eb80::vf26()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = this->f0x68_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x60_64 + v2);
        if (v5 != NULL) {
            VCALL(v5, 7)(v5);
            v4 = this->f0x68_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}

void class_14667eb80::vf27(uint32_t a2, uint32_t a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = this->f0x68_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x60_64 + v2);
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)VCALL(v5, 8)(v5, a2, a3)   != 0) {
            return;
        }
        v4 = this->f0x68_16;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}

void class_14667eb80::vf28(fn_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5;

    if (this->f0x68_16 != 0) {
        v1 = 16;
        v2 = 0;
        v3 = 0;
        do {
            v4 = this->f0x70_64 + v1;
            v5 = *(ptr_u *)(v4 - 8);
            v6 = (uint32_t)*(uint16_u *)v4 - 1;
            if ((uint8_t)a2(*(uint64_u *)(this->f0x60_64 + v2), v6, *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + (v6 << 3)), a3)   == 0) {
                return;
            }
            v3 = v3 + 1;
            v1 = v1 + 40;
            v2 = v2 + 16;
        } while (v3 < this->f0x68_16);
    }
    return;
}

void class_14667eec0::vf32(uint64_t a2, struct s_14001b020_1 *a3)
{
    struct s_1448119e0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1448119e0_0 *)this->f0x138_64;
    if (v1 != NULL) {
        sub_1448119e0(v1, a2, a3); return;
    }
    v2 = a3->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    return;
}

void class_14667eb80::vf35(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5;
    uint8_t local_38[12];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = this->f0x98_16;
    v2 = a5;
    __chkstk();
    v3 = (uint64_t)local_38 - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
    *(uint64_u *)local_38 = v3;
    *(uint32_u *)&local_38[8] = v1;
    this->vt->vf46__purecall(this, a3, local_38, a4);
    v4 = *(ptr_u *)local_38;
    v5 = *(uint32_u *)&local_38[8];
    *(uint64_u *)(v3 - 16) = v2;
    sub_144811950(((struct s_144811950_0 *)(((char *)((void *)this)) + 224)), a2, v4, v5, __unset(stack_28));
    return;
}

int32_t class_14667eec0::vf40()
{
    struct s_1440aeb70_0 *v1;
    void *v2, *v3;
    uint32_t local_10;
    uint32_t local_c;

    local_10 = (uint32_t)((struct class_14667eb80 *)((struct class_14667eb80 *)this))->vf40();
    v1 = (struct s_1440aeb70_0 *)this->f0x120_64;
    if (v1 != NULL) {
        local_c = (uint32_t)sub_1440aeb70(v1);
        sub_144809190(&local_10, ((struct s_1453de3f0_1 *)(&local_c)), 4);
    }
    v2 = (void *)this->f0x130_64;
    if (v2 != NULL) {
        local_c = (uint32_t)VCALL(v2, 12)(v2);
        sub_144809190(&local_10, ((struct s_1453de3f0_1 *)(&local_c)), 4);
    }
    v3 = (void *)this->f0x138_64;
    if (v3 != NULL) {
        local_c = (uint32_t)VCALL(v3, 7)(v3);
        sub_144809190(&local_10, ((struct s_1453de3f0_1 *)(&local_c)), 4);
    }
    return local_10;
}

void class_14667eec0::vf43()
{
    struct class_14667eec0 *v1;

    v1 = (struct class_14667eec0 *)sub_144f97130(328);
    if (v1 != NULL) {
        ((struct class_14667eec0 *)(v1))->ctor_2(this);
    }
    return;
}

uint64_t class_14667eec0__vf44(void)
{
    return (uint64_t)&g_149e4f6a0;
}

uint64_t class_14667eec0::vf46()
{
    void *v1;

    v1 = (void *)this->f0x138_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 5)(v1);
}

struct class_14667eec0 *class_14667eec0::ctor_2(struct class_14667eec0 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor(((struct class_14667eb80 *)(a2)));
    this->vt = ((struct class_14667eec0_vtbl *)((void *)&g_14667eec0));
    sub_144f9fc30(((char *)((void *)this)) + 288);
    sub_145108fa0(((char *)((void *)this)) + 304);
    sub_14518c500(((char *)((void *)this)) + 312);
    this->f0x120_64 = ((uint64_t)(sub_1440ae9f0(((struct class_1465a3000 *)(a2->f0x120_64)))));
    v1 = (void *)a2->f0x130_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 13)(v1);
    }
    this->f0x130_64 = v2;
    v3 = (void *)a2->f0x138_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 11)(v3);
    }
    this->f0x138_64 = v4;
    this->f0x140_32 = a2->f0x140_32;
    return this;
}

struct class_14667eb80 *class_14667eb80::ctor(struct class_14667eb80 *a2)
{
    ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->ctor_2(a2);
    this->vt = ((struct class_14667eb80_vtbl *)((void *)&g_14667eb80));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 144)));
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    sub_144810310(this, a2);
    return this;
}

struct class_14667e7c0 *class_14667e7c0::ctor_2(struct class_14667eb80 *a2)
{
    void *v1;

    this->f0x8_64 = a2->f0x8_64;
    this->vt = ((struct class_14667e7c0_vtbl *)((void *)&g_1466807f0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    this->vt = ((struct class_14667e7c0_vtbl *)((void *)&g_14667e7c0));
    sub_144e774f0(((char *)((void *)this)) + 32);
    v1 = ((char *)((void *)this)) + 48;
    if ((int8_t)a2->f0x3f_8 < 0) {
        *(uint128_u *)v1 = *(uint128_u *)&a2->f0x30_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), ((void *)(a2->f0x30_64)), a2->f0x38_16);
    }
    this->f0x50_64 = a2->f0x50_64;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x5c_8 = a2->f0x5c_8;
    sub_1440a5590(((struct class_1465a28b0 *)(this->f0x20_64)), ((struct class_1465a28b0 *)(a2->f0x20_64)));
    this->f0x28_64 = a2->f0x28_64;
    return this;
}

void sub_144810310(struct class_14667eb80 *a1, struct class_14667eb80 *a2)
{
    uint16_t v1, v2, v11, v12, v21, v26, v27, v28, v39, v41, v46, v57, v59, v60, v61, v67, v69, v70, v71,
        v80, v83, v84, v89, v94, v97, v98, v99, v100, v107, v108, v109, v110, v115, v116, v117, v118,
        v123, v124, v125, v126, v131, v132, v133, v134, v139, v140, v142, v147, v153, v154, v155, v156;
    void *v3, *v7, *v9, *v23, *v33, *v34, *v35, *v42, *v44, *v56, *v58, *v64, *v66, *v68, *v74, *v76,
        *v78, *v79, *v81, *v82, *v85, *v87, *v93, *v103, *v113, *v121, *v129, *v137, *v145, *v150, *v159,
        *v161, *v162;
    uint64_t v4, v5, v6, v8, v10, v17, v18, v20, v22, v24, v25, v30, v32, v36, v38, v43, v45, v47, v48,
        v51, v52, v53, v54, v55, v62, v63, v65, v72, v73, v75, v86, v88, v90, v92, v101, v102, v104, v111,
        v112, v114, v119, v120, v122, v127, v128, v130, v135, v136, v138, v144, v146, v148, v149, v157,
        v158, v160;
    struct s_1448110a0_0 *v13, *v14, *v15, *v16;
    struct s_14180fe00_0 *v19;
    struct s_144810310_32 *v29, *v31, *v40, *v77;
    struct s_144810310_33 *v37;
    struct s_144810310_34 *v49;
    struct s_144810310_35 *v50;
    struct s_144810310_36 *v91;
    struct s_144810310_37 *v95, *v96, *v105;
    bool v106;
    struct s_144810310_38 *v141, *v143;
    struct s_144810310_39 *v151, *v152;
    uint8_t local_50[8];
    uint64_t local_48;

    sub_144810e50(a1);
    v1 = a2->f0x68_16;
    local_48 = (uint64_t)a2;
    if (a1->f0x6a_16 < v1) {
        v2 = a1->f0x68_16;
        v3 = (void *)a1->f0x60_64;
        v4 = (uint32_t)v1 << 4;
        v5 = sub_144d9c140(8, v4);
        if (v2 != 0) {
            v6 = 0;
            do {
                v7 = (void *)(v5 + v6);
                if (v7 != NULL) {
                    *(uint128_u *)v7 = *(uint128_u *)(((char *)(v3)) + v6);
                }
                v6 = v6 + 16;
            } while ((uint32_t)v2 << 4 != v6);
        }
        if (v2 != v1) {
            v8 = (uint32_t)v2 << 4;
            v9 = (void *)(v5 + v8);
            v10 = v4 - v8;
            do {
                if (v9 != NULL) {
                    sub_144db8cb0(v9);
                    *(uint64_u *)(((char *)(v9)) + 8) = 0;
                }
                v9 = ((char *)(v9)) + 16;
                v10 = v10 - 16;
            } while (v10 != 0);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x6a_16 = v1;
        a1->f0x60_64 = v5;
    }
    a1->f0x68_16 = v1;
    v11 = a2->f0x78_16;
    if (a1->f0x7a_16 < v11) {
        v12 = a1->f0x78_16;
        v13 = (struct s_1448110a0_0 *)a1->f0x70_64;
        *(uint64_u *)local_50 = v11;
        v14 = (struct s_1448110a0_0 *)sub_144d9c140(8, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5));
        if (v12 != 0) {
            v15 = v14;
            v16 = v13;
            v17 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
            do {
                if (v15 != NULL) {
                    sub_1448110a0(v15, v16);
                }
                v15 = ((struct s_1448110a0_0 *)(((char *)((void *)v15)) + 40));
                v16 = ((struct s_1448110a0_0 *)(((char *)((void *)v16)) + 40));
                v17 = v17 - 40;
            } while (v17 != 0);
        }
        if (v12 != v11) {
            v18 = (uint64_t)((uint32_t)v12 << 3) * 5;
            v19 = ((struct s_14168bc30_0 *)(((char *)((void *)v14)) + v18));
            v20 = (uint64_t)((uint32_t)*(uint64_u *)local_50 << 3) * 5 - v18;
            do {
                if (v19 != NULL) {
                    sub_14180fe00(v19);
                }
                v19 = ((struct s_14168bc30_0 *)(((char *)((void *)v19)) + 40));
                v20 = v20 - 40;
            } while (v20 != 0);
        }
        v21 = a1->f0x7a_16;
        if (v21 != 0) {
            v22 = 0;
            do {
                v23 = ((char *)((void *)v13)) + v22;
                if (*(uint16_u *)(((char *)(v23)) + 34) != 0) {
                    v24 = *(uint64_u *)(((char *)(v23)) + 24);
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
                if (*(uint16_u *)(((char *)(v23)) + 18) == 0) goto continue_b33;
                v25 = *(uint64_u *)(((char *)(v23)) + 8);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            continue_b33:
                v22 = v22 + 40;
            } while ((uint64_t)((uint32_t)v21 << 3) * 5 != v22);
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x7a_16 = v11;
        a1->f0x70_64 = (uint64_t)v14;
    }
    a1->f0x78_16 = v11;
    v26 = a2->f0x88_16;
    if (a1->f0x8a_16 >= v26) {
        v27 = v26;
    } else {
        v28 = a1->f0x88_16;
        v29 = (struct s_144810310_32 *)a1->f0x80_64;
        v30 = (uint32_t)v26 << 4;
        v31 = (struct s_144810310_32 *)sub_144d9c140(8, v30);
        if (v28 != 0) {
            v32 = 0;
            do {
                v33 = ((char *)((void *)v31)) + v32;
                if (v33 != NULL) {
                    v34 = ((char *)((void *)v29)) + v32;
                    *(uint64_u *)v33 = *(uint64_u *)v34;
                    v35 = ((char *)(v34)) + 8;
                    *(uint32_u *)(((char *)(v33)) + 8) = *(uint32_u *)v35;
                    *(uint64_u *)v34 = 0;
                    *(uint32_u *)v35 = 0;
                }
                v32 = v32 + 16;
            } while ((uint32_t)v28 << 4 != v32);
        }
        if (v28 != v26) {
            v36 = (uint32_t)v28 << 4;
            v37 = ((struct s_14001b020_1 *)(((char *)((void *)v31)) + v36));
            v38 = v30 - v36;
            do {
                if (v37 != NULL) {
                    v37->f0x0_64 = 0;
                    v37->f0x8_32 = 0;
                }
                v37 = ((struct s_14001b020_1 *)(((char *)((void *)v37)) + 16));
                v38 = v38 - 16;
            } while (v38 != 0);
        }
        v39 = a1->f0x8a_16;
        *(uint16_u *)local_50 = v26;
        if (v39 != 0) {
            v40 = v29;
            do {
                v41 = v40->f0xa_16;
                if (v41 == 0) goto continue_b58;
                v42 = (void *)v40->f0x0_64;
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (*(uint16_u *)(((char *)(v44)) + 10) == 0) goto continue_b55;
                    v45 = *(uint64_u *)v44;
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                continue_b55:
                    v43 = v43 + 32;
                } while ((uint32_t)v41 << 5 != v43);
                if (v42 != NULL) {
                    sub_144d9c130(((uint64_t)(v42)));
                }
            continue_b58:
                v40 = ((struct s_140145b90_0 *)(((char *)((void *)v40)) + 16));
            } while ((uint64_t)v40 != ((uint32_t)v39 << 4) + (uint64_t)v29);
        }
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        v46 = *(uint16_u *)local_50;
        a1->f0x8a_16 = v46;
        a1->f0x80_64 = (uint64_t)v31;
        v27 = v46;
    }
    a1->f0x88_16 = v27;
    if (a1->f0x68_16 != 0) {
        v47 = 0;
        do {
            v48 = v47 << 4;
            *(uint128_u *)(a1->f0x60_64 + v48) = *(uint128_u *)(a2->f0x60_64 + v48);
            v49 = ((struct s_144810310_34 *)(*(ptr_u *)(a1->f0x60_64 + v48)));
            if (v49 != NULL) {
                v49->f0x10_32 = v49->f0x10_32 + 1;
                v50 = (struct s_144810310_35 *)v49->f0x18_64;
                if (v50 != NULL) {
                    v50->f0x10_32 = v50->f0x10_32 + 1;
                }
            }
            v51 = a2->f0x70_64;
            v52 = a1->f0x70_64;
            v53 = (v47 << 3) + (v47 << 5);
            v54 = v51 + v53;
            v55 = v52 + v53;
            *(uint64_u *)v55 = *(uint64_u *)v54;
            if (v52 != v51) {
                v56 = (void *)(v55 + 16);
                v57 = *(uint16_u *)v56;
                v58 = (void *)(v54 + 16);
                v59 = *(uint16_u *)v58;
                if (v57 == v59 || *(uint16_u *)(v55 + 18) == 0) {
                    v60 = v57;
                    v61 = v59;
                } else {
                    v62 = *(uint64_u *)(v55 + 8);
                    if (v62 == 0) {
                        v60 = v57;
                        v61 = v59;
                    } else {
                        sub_144d9c130(v62);
                        v60 = *(uint16_u *)v56;
                        v61 = *(uint16_u *)v58;
                    }
                }
                if (v60 != v61) {
                    *(uint16_u *)v56 = v61;
                    *(uint16_u *)(v55 + 18) = v61;
                    if (v61 == 0) {
                        *(uint64_u *)(v55 + 8) = 0;
                        goto L_b81;
                    }
                    v63 = sub_144d9c140(4, (uint32_t)v61 << 3);
                    *(uint64_u *)(v55 + 8) = v63;
                    v61 = *(uint16_u *)v56;
                } else {
                    v63 = *(uint64_u *)(v55 + 8);
                }
                if (v61 != 0) {
                    v64 = *(ptr_u *)(v54 + 8);
                    v65 = 0;
                    do {
                        *(uint64_u *)(v63 + v65) = *(uint64_u *)(((char *)(v64)) + v65);
                        v65 = v65 + 8;
                    } while ((uint32_t)v61 << 3 != v65);
                }
            L_b81:
                v66 = (void *)(v55 + 32);
                v67 = *(uint16_u *)v66;
                v68 = (void *)(v54 + 32);
                v69 = *(uint16_u *)v68;
                if (v67 == v69 || *(uint16_u *)(v55 + 34) == 0) {
                    v70 = v67;
                    v71 = v69;
                } else {
                    v72 = *(uint64_u *)(v55 + 24);
                    if (v72 == 0) {
                        v70 = v67;
                        v71 = v69;
                    } else {
                        sub_144d9c130(v72);
                        v70 = *(uint16_u *)v66;
                        v71 = *(uint16_u *)v68;
                    }
                }
                if (v70 != v71) {
                    *(uint16_u *)v66 = v71;
                    *(uint16_u *)(v55 + 34) = v71;
                    if (v71 == 0) {
                        *(uint64_u *)(v55 + 24) = 0;
                        goto L_b94;
                    }
                    v73 = sub_144d9c140(4, (uint32_t)v71 << 3);
                    *(uint64_u *)(v55 + 24) = v73;
                    v71 = *(uint16_u *)v66;
                } else {
                    v73 = *(uint64_u *)(v55 + 24);
                }
                if (v71 != 0) {
                    v74 = *(ptr_u *)(v54 + 24);
                    v75 = 0;
                    do {
                        *(uint64_u *)(v73 + v75) = *(uint64_u *)(((char *)(v74)) + v75);
                        v75 = v75 + 8;
                    } while ((uint32_t)v71 << 3 != v75);
                }
            }
        L_b94:
            if (a2->f0x88_16 == 0) goto continue_b133;
            v76 = (void *)a2->f0x80_64;
            v77 = (struct s_144810310_32 *)a1->f0x80_64;
            if (v77 == v76) goto continue_b133;
            v78 = ((char *)(v76)) + v48;
            v79 = ((char *)(v78)) + 8;
            v80 = *(uint16_u *)v79;
            v81 = ((char *)((void *)v77)) + v48;
            v82 = ((char *)(v81)) + 8;
            if (*(uint16_u *)v82 == v80) {
                v83 = v80;
            } else {
                v84 = *(uint16_u *)(((char *)(v81)) + 10);
                if (v84 != 0) {
                    v85 = *(ptr_u *)v81;
                    v86 = 0;
                    do {
                        v87 = ((char *)(v85)) + v86;
                        if (*(uint16_u *)(((char *)(v87)) + 10) == 0) goto continue_b102;
                        v88 = *(uint64_u *)v87;
                        if (v88 != 0) {
                            sub_144d9c130(v88);
                        }
                    continue_b102:
                        v86 = v86 + 32;
                    } while ((uint32_t)v84 << 5 != v86);
                    if (v85 != NULL) {
                        sub_144d9c130(((uint64_t)(v85)));
                    }
                }
                v83 = *(uint16_u *)v79;
            }
            v89 = *(uint16_u *)v82;
            if (v89 != v83) {
                *(uint16_u *)v82 = v83;
                *(uint16_u *)(((char *)(v81)) + 10) = v83;
                if (v83 == 0) {
                    *(uint64_u *)v81 = 0;
                    goto continue_b133;
                }
                v90 = (uint32_t)v83 << 5;
                v91 = (struct s_144810310_36 *)sub_144d9c140(8, v90);
                v92 = 0;
                do {
                    v93 = ((char *)((void *)v91)) + v92;
                    if (v93 != NULL) {
                        sub_144811080(((struct s_14001b020_1 *)(v93)));
                    }
                    v92 = v92 + 32;
                } while (v90 != v92);
                *(ptr_u *)v81 = v91;
                v94 = *(uint16_u *)v82;
            } else {
                v94 = v89;
                v91 = ((struct s_140123730_33 *)(*(ptr_u *)v81));
            }
            if (v94 == 0) goto continue_b133;
            v95 = ((struct s_140040120_33 *)(*(ptr_u *)v78));
            v96 = v95;
            do {
                if ((void *)v91 == v96) goto continue_b130;
                v97 = v91->f0x8_16;
                v98 = v96->f0x8_16;
                if (v97 == v98 || v91->f0xa_16 == 0) {
                    v99 = v97;
                    v100 = v98;
                } else {
                    v101 = v91->f0x0_64;
                    if (v101 == 0) {
                        v99 = v97;
                        v100 = v98;
                    } else {
                        sub_144d9c130(v101);
                        v99 = v91->f0x8_16;
                        v100 = v96->f0x8_16;
                    }
                }
                if (v99 != v100) {
                    v91->f0x8_16 = v100;
                    v91->f0xa_16 = v100;
                    if (v100 == 0) {
                        v91->f0x0_64 = 0;
                        goto continue_b130;
                    }
                    v102 = sub_144d9c140(4, (uint32_t)v100 << 3);
                    v91->f0x0_64 = v102;
                    v100 = v91->f0x8_16;
                } else {
                    v102 = v91->f0x0_64;
                }
                if (v100 == 0) goto continue_b130;
                v103 = (void *)v96->f0x0_64;
                v104 = 0;
                do {
                    *(uint64_u *)(v102 + v104) = *(uint64_u *)(((char *)(v103)) + v104);
                    v104 = v104 + 8;
                } while ((uint32_t)v100 << 3 != v104);
            continue_b130:
                v105 = ((struct s_140040120_33 *)(((char *)((void *)v96)) + 32));
                *(uint128_u *)(((char *)((void *)v91)) + 16) = *(uint128_u *)(((char *)((void *)v96)) + 16);
                v91 = ((struct s_140123730_33 *)(((char *)((void *)v91)) + 32));
                v96 = v105;
            } while ((uint64_t)v96 != ((uint32_t)v94 << 5) + (uint64_t)v95);
        continue_b133:
            v47 = v47 + 1;
        } while (v47 < a1->f0x68_16);
    }
    v106 = (void *)a1 == a2;
    if (v106) {
        return;
    }
    v107 = a1->f0xa8_16;
    v108 = a2->f0xa8_16;
    if (v107 == v108 || a1->f0xaa_16 == 0) {
        v109 = v107;
        v110 = v108;
    } else {
        v111 = a1->f0xa0_64;
        if (v111 == 0) {
            v109 = v107;
            v110 = v108;
        } else {
            sub_144d9c130(v111);
            v109 = a1->f0xa8_16;
            v110 = a2->f0xa8_16;
        }
    }
    if (v109 != v110) {
        a1->f0xa8_16 = v110;
        a1->f0xaa_16 = v110;
        if (v110 == 0) {
            a1->f0xa0_64 = 0;
            goto L_b148;
        }
        v112 = sub_144d9c140(4, (uint32_t)v110 << 3);
        a1->f0xa0_64 = v112;
        v110 = a1->f0xa8_16;
    } else {
        v112 = a1->f0xa0_64;
    }
    if (v110 != 0) {
        v113 = (void *)a2->f0xa0_64;
        v114 = 0;
        do {
            *(uint64_u *)(v112 + v114) = *(uint64_u *)(((char *)(v113)) + v114);
            v114 = v114 + 8;
        } while ((uint32_t)v110 << 3 != v114);
    }
L_b148:
    v115 = a1->f0xb8_16;
    v116 = a2->f0xb8_16;
    if (v115 == v116 || a1->f0xba_16 == 0) {
        v117 = v115;
        v118 = v116;
    } else {
        v119 = a1->f0xb0_64;
        if (v119 == 0) {
            v117 = v115;
            v118 = v116;
        } else {
            sub_144d9c130(v119);
            v117 = a1->f0xb8_16;
            v118 = a2->f0xb8_16;
        }
    }
    if (v117 != v118) {
        a1->f0xb8_16 = v118;
        a1->f0xba_16 = v118;
        if (v118 == 0) {
            a1->f0xb0_64 = 0;
            goto L_b161;
        }
        v120 = sub_144d9c140(4, (uint32_t)v118 << 2);
        a1->f0xb0_64 = v120;
        v118 = a1->f0xb8_16;
    } else {
        v120 = a1->f0xb0_64;
    }
    if (v118 != 0) {
        v121 = (void *)a2->f0xb0_64;
        v122 = 0;
        do {
            *(uint32_u *)(v120 + v122) = *(uint32_u *)(((char *)(v121)) + v122);
            v122 = v122 + 4;
        } while ((uint32_t)v118 << 2 != v122);
    }
L_b161:
    v123 = a1->f0xc8_16;
    v124 = a2->f0xc8_16;
    if (v123 == v124 || a1->f0xca_16 == 0) {
        v125 = v123;
        v126 = v124;
    } else {
        v127 = a1->f0xc0_64;
        if (v127 == 0) {
            v125 = v123;
            v126 = v124;
        } else {
            sub_144d9c130(v127);
            v125 = a1->f0xc8_16;
            v126 = a2->f0xc8_16;
        }
    }
    if (v125 != v126) {
        a1->f0xc8_16 = v126;
        a1->f0xca_16 = v126;
        if (v126 == 0) {
            a1->f0xc0_64 = 0;
            goto L_b168;
        }
        v128 = sub_144d9c140(4, (uint32_t)v126 << 2);
        a1->f0xc0_64 = v128;
        v126 = a1->f0xc8_16;
    } else {
        v128 = a1->f0xc0_64;
    }
    if (v126 != 0) {
        v129 = (void *)a2->f0xc0_64;
        v130 = 0;
        do {
            *(uint32_u *)(v128 + v130) = *(uint32_u *)(((char *)(v129)) + v130);
            v130 = v130 + 4;
        } while ((uint32_t)v126 << 2 != v130);
    }
L_b168:
    v131 = a1->f0xd8_16;
    v132 = a2->f0xd8_16;
    if (v131 == v132 || a1->f0xda_16 == 0) {
        v133 = v131;
        v134 = v132;
    } else {
        v135 = a1->f0xd0_64;
        if (v135 == 0) {
            v133 = v131;
            v134 = v132;
        } else {
            sub_144d9c130(v135);
            v133 = a1->f0xd8_16;
            v134 = a2->f0xd8_16;
        }
    }
    if (v133 != v134) {
        a1->f0xd8_16 = v134;
        a1->f0xda_16 = v134;
        if (v134 == 0) {
            a1->f0xd0_64 = 0;
            goto L_b175;
        }
        v136 = sub_144d9c140(4, (uint32_t)v134 << 2);
        a1->f0xd0_64 = v136;
        v134 = a1->f0xd8_16;
    } else {
        v136 = a1->f0xd0_64;
    }
    if (v134 != 0) {
        v137 = (void *)a2->f0xd0_64;
        v138 = 0;
        do {
            *(uint32_u *)(v136 + v138) = *(uint32_u *)(((char *)(v137)) + v138);
            v138 = v138 + 4;
        } while ((uint32_t)v134 << 2 != v138);
    }
L_b175:
    if (v106) {
        return;
    }
    v139 = a1->f0x98_16;
    if (v139 == a2->f0x98_16) {
        v140 = v139;
        v141 = (struct s_144810310_38 *)a1->f0x90_64;
    } else {
        v142 = a1->f0x9a_16;
        if (v142 != 0) {
            v143 = (struct s_144810310_38 *)a1->f0x90_64;
            v144 = 0;
            do {
                v145 = ((char *)((void *)v143)) + v144;
                if (*(uint16_u *)(((char *)(v145)) + 10) == 0) goto continue_b182;
                v146 = *(uint64_u *)v145;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
            continue_b182:
                v144 = v144 + 16;
            } while ((uint32_t)v142 << 4 != v144);
            if (v143 != NULL) {
                sub_144d9c130(((uint64_t)(v143)));
            }
        }
        v147 = a2->f0x98_16;
        if (a1->f0x98_16 != v147) {
            a1->f0x98_16 = v147;
            a1->f0x9a_16 = v147;
            if (v147 == 0) {
                a1->f0x90_64 = 0;
                return;
            }
            v148 = (uint32_t)v147 << 4;
            v141 = (struct s_144810310_38 *)sub_144d9c140(8, v148);
            v149 = 0;
            do {
                v150 = ((char *)((void *)v141)) + v149;
                if (v150 != NULL) {
                    *(uint64_u *)v150 = 0;
                    *(uint32_u *)(((char *)(v150)) + 8) = 0;
                }
                v149 = v149 + 16;
            } while (v148 != v149);
            a1->f0x90_64 = (uint64_t)v141;
            v140 = a1->f0x98_16;
        } else {
            v140 = v147;
            v141 = (struct s_144810310_38 *)a1->f0x90_64;
        }
    }
    if (v140 == 0) {
        return;
    }
    v151 = (struct s_144810310_39 *)a2->f0x90_64;
    v152 = v151;
    do {
        if ((void *)v141 == v152) goto continue_b203;
        v153 = v141->f0x8_16;
        v154 = v152->f0x8_16;
        if (v153 == v154 || v141->f0xa_16 == 0) {
            v155 = v153;
            v156 = v154;
        } else {
            v157 = v141->f0x0_64;
            if (v157 == 0) {
                v155 = v153;
                v156 = v154;
            } else {
                sub_144d9c130(v157);
                v155 = v141->f0x8_16;
                v156 = v152->f0x8_16;
            }
        }
        if (v155 != v156) {
            v141->f0x8_16 = v156;
            v141->f0xa_16 = v156;
            if (v156 == 0) {
                v141->f0x0_64 = 0;
                goto continue_b203;
            }
            v158 = sub_144d9c140(4, (uint64_t)((uint32_t)v156 << 2) * 3);
            v141->f0x0_64 = v158;
            v156 = v141->f0x8_16;
        } else {
            v158 = v141->f0x0_64;
        }
        if (v156 == 0) goto continue_b203;
        v159 = (void *)v152->f0x0_64;
        v160 = 0;
        do {
            v161 = ((char *)(v159)) + v160;
            v162 = (void *)(v158 + v160);
            *(uint32_u *)(((char *)(v162)) + 8) = *(uint32_u *)(((char *)(v161)) + 8);
            *(uint64_u *)v162 = *(uint64_u *)v161;
            v160 = v160 + 12;
        } while ((uint64_t)((uint32_t)v156 << 2) * 3 != v160);
    continue_b203:
        v152 = ((struct s_140123730_33 *)(((char *)((void *)v152)) + 16));
        v141 = ((struct s_140123730_33 *)(((char *)((void *)v141)) + 16));
    } while ((uint64_t)v152 != ((uint32_t)v140 << 4) + (uint64_t)v151);
    return;
}

void sub_144810e50(struct class_14667eb80 *a1)
{
    uint64_t v1, v2, v7, v10, v12, v13, v19, v21, v22, v23, v24, v25;
    struct s_144810e50_32 *v3;
    struct s_144810e50_33 *v4;
    uint32_t v5, v6;
    uint16_t v8, v14, v17;
    void *v9, *v11, *v18, *v20;
    struct s_144810e50_34 *v15, *v16;

    if (a1->f0x68_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = ((struct s_144810e50_32 *)(*(ptr_u *)(a1->f0x60_64 + v1)));
            if (v3 == NULL) goto continue_b8;
            v4 = (struct s_144810e50_33 *)v3->f0x18_64;
            v5 = v3->f0x10_32;
            v3->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
            if (v4 == NULL) goto continue_b8;
            v6 = v4->f0x10_32;
            v4->f0x10_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b8:
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x68_16);
    }
    v7 = a1->f0x60_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v8 = a1->f0x7a_16;
    v9 = (void *)a1->f0x70_64;
    if (v8 != 0) {
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            if (*(uint16_u *)(((char *)(v11)) + 34) != 0) {
                v12 = *(uint64_u *)(((char *)(v11)) + 24);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            if (*(uint16_u *)(((char *)(v11)) + 18) == 0) goto continue_b19;
            v13 = *(uint64_u *)(((char *)(v11)) + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b19:
            v10 = v10 + 40;
        } while ((uint64_t)((uint32_t)v8 << 3) * 5 != v10);
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v14 = a1->f0x8a_16;
    v15 = (struct s_144810e50_34 *)a1->f0x80_64;
    if (v14 != 0) {
        v16 = v15;
        do {
            v17 = v16->f0xa_16;
            if (v17 == 0) goto continue_b32;
            v18 = (void *)v16->f0x0_64;
            v19 = 0;
            do {
                v20 = ((char *)(v18)) + v19;
                if (*(uint16_u *)(((char *)(v20)) + 10) == 0) goto continue_b29;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            continue_b29:
                v19 = v19 + 32;
            } while ((uint32_t)v17 << 5 != v19);
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
        continue_b32:
            v16 = ((struct s_140145b90_0 *)(((char *)((void *)v16)) + 16));
        } while ((uint64_t)v16 != ((uint32_t)v14 << 4) + (uint64_t)v15);
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    sub_144811170(((struct s_141cc0aa0_0 *)(((char *)((void *)a1)) + 144)));
    v22 = a1->f0xa0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v23 = a1->f0xb0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    v24 = a1->f0xc0_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    v25 = a1->f0xd0_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    return;
}

struct s_144811080_0 *sub_144811080(struct s_144811080_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    return a1;
}

struct s_1448110a0_0 *sub_1448110a0(struct s_1448110a0_0 *a1, struct s_1448110a0_1 *a2)
{
    uint16_t v1, v3, v6, v8;
    uint64_t v2, v5, v7, v10;
    void *v4, *v9;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v1 = a2->f0x10_16;
    if (v1 != 0) {
        a1->f0x10_16 = v1;
        a1->f0x12_16 = v1;
        v2 = sub_144d9c140(4, (uint32_t)v1 << 3);
        a1->f0x8_64 = v2;
        v3 = a1->f0x10_16;
        if (v3 != 0) {
            v4 = (void *)a2->f0x8_64;
            v5 = 0;
            do {
                *(uint64_u *)(v2 + v5) = *(uint64_u *)(((char *)(v4)) + v5);
                v5 = v5 + 8;
            } while ((uint32_t)v3 << 3 != v5);
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v6 = a2->f0x20_16;
    if (v6 != 0) {
        a1->f0x20_16 = v6;
        a1->f0x22_16 = v6;
        v7 = sub_144d9c140(4, (uint32_t)v6 << 3);
        a1->f0x18_64 = v7;
        v8 = a1->f0x20_16;
        if (v8 != 0) {
            v9 = (void *)a2->f0x18_64;
            v10 = 0;
            do {
                *(uint64_u *)(v7 + v10) = *(uint64_u *)(((char *)(v9)) + v10);
                v10 = v10 + 8;
            } while ((uint32_t)v8 << 3 != v10);
        }
    }
    return a1;
}

void sub_144811170(struct s_144811170_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void class_14667eb80::vf2()
{
    sub_144810e50(this);
    ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->vf2(); return;
}

int32_t class_14667eb80::vf40()
{
    uint16_t v1, v14;
    void *v2, *v15;
    uint64_t v3, v4, v9, v10, v12, v16, v17, v19;
    int64_t v5, v7, v11, v13, v18, v20;
    int32_t v6, v8;
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;

    local_54 = (uint32_t)((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->vf40();
    v1 = this->f0x68_16;
    *(uint32_u *)local_50 = v1;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = 0;
        do {
            *(uint64_u *)local_50 = *(uint64_u *)(((char *)(v2)) + v3 + 8);
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 8);
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
    }
    local_48 = this->f0x78_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(&local_48)), 4);
    if ((int32_t)local_48 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            *(uint32_u *)local_50 = (uint32_t)sub_144811630(((struct s_144811630_0 *)(this->f0x70_64 + v4)));
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
            v5 = v5 + 1;
            v4 = v4 + 40;
        } while (v5 < (int32_t)local_48);
    }
    local_44 = this->f0x88_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(&local_44)), 4);
    v6 = local_44;
    if (v6 >= 1) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = this->f0x80_64 + (v7 << 4);
            local_48 = *(uint16_u *)(v9 + 8);
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(&local_48)), 4);
            if ((int32_t)local_48 < 1) goto continue_b12;
            v10 = 0;
            v11 = 0;
            do {
                *(uint32_u *)local_50 = (uint32_t)sub_144811700(((struct s_144811700_0 *)(*(uint64_u *)v9 + v10)));
                sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
                v11 = v11 + 1;
                v10 = v10 + 32;
            } while (v11 < (int32_t)local_48);
            v8 = local_44;
        continue_b12:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    *(uint32_u *)local_50 = (uint32_t)sub_1448117b0(((struct s_140040120_33 *)(((char *)((void *)this)) + 144)));
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
    local_48 = this->f0xa8_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(&local_48)), 4);
    if ((int32_t)local_48 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            *(uint32_u *)local_50 = (uint32_t)sub_1448091b0(((struct s_1453de3f0_1 *)(this->f0xa0_64 + v12)));
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
            v13 = v13 + 1;
            v12 = v12 + 8;
        } while (v13 < (int32_t)local_48);
    }
    v14 = this->f0xb8_16;
    if (v14 != 0) {
        v15 = (void *)this->f0xb0_64;
        v16 = 0;
        do {
            *(uint32_u *)local_50 = *(uint32_u *)(((char *)(v15)) + v16);
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
            v16 = v16 + 4;
        } while ((uint32_t)v14 << 2 != v16);
    }
    *(uint32_u *)local_50 = this->f0xc8_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
    if (*(int32_u *)local_50 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(this->f0xc0_64 + v17)), 4);
            v18 = v18 + 1;
            v17 = v17 + 4;
        } while (v18 < *(int32_u *)local_50);
    }
    *(uint32_u *)local_50 = this->f0xd8_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
    if (*(int32_u *)local_50 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(this->f0xd0_64 + v19)), 4);
            v20 = v20 + 1;
            v19 = v19 + 4;
        } while (v20 < *(int32_u *)local_50);
    }
    return local_54;
}

int32_t class_14667e7c0::vf40()
{
    struct class_14667e7c0 *self = this;
    int8_t v1;
    uint16_t v2;
    uint32_t v3;
    bool v4;
    struct s_1453de3f0_1 *v5;
    struct s_1440ae8d0_0 *v6;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = 0;
    local_3c = self->f0x58_32;
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(&local_3c)), 4);
    v1 = self->f0x3f_8;
    v2 = self->f0x38_16;
    v3 = (uint32_t)(uint8_t)v1 & 0x7f;
    v4 = v1 < 0;
    local_3c = v4 ? v3 : (uint32_t)v2;
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(&local_3c)), 4);
    v5 = (struct s_1453de3f0_1 *)self->f0x30_64;
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(v4 ? (uint64_t)&self->f0x30_64 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb))), v4 ? (uint64_t)v3 : (uint64_t)v2);
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(((char *)((void *)self)) + 92)), 1);
    v6 = (struct s_1440ae8d0_0 *)self->f0x20_64;
    if (v6 != NULL) {
        local_3c = (uint32_t)sub_1440ae8d0(((struct class_1465a28b0 *)(v6)));
        sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(&local_3c)), 4);
    }
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(((char *)((void *)self)) + 84)), 4);
    return local_40;
}

int32_t sub_144811630(struct s_144811630_0 *a1)
{
    uint16_t v1, v4;
    struct s_1453de3f0_1 *v2, *v3;
    struct s_1453de3f0_1 *v5, *v6;
    uint32_t local_24;

    local_24 = 0;
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(a1)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 4)), 4);
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (struct s_1453de3f0_1 *)a1->f0x8_64;
        v3 = v2;
        do {
            sub_144809190(&local_24, v3, 4);
            sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)v3)) + 4)), 4);
            v3 = ((struct s_1453de3f0_1 *)(((char *)((void *)v3)) + 8));
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    v4 = a1->f0x20_16;
    if (v4 != 0) {
        v5 = (struct s_1453de3f0_1 *)a1->f0x18_64;
        v6 = v5;
        do {
            sub_144809190(&local_24, v6, 4);
            sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)v6)) + 4)), 4);
            v6 = ((struct s_1453de3f0_1 *)(((char *)((void *)v6)) + 8));
        } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 3));
    }
    return local_24;
}

int32_t sub_144811700(struct s_144811700_0 *a1)
{
    uint16_t v1;
    struct s_1453de3f0_1 *v2, *v3;
    uint32_t local_24;

    local_24 = 0;
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (struct s_1453de3f0_1 *)a1->f0x0_64;
        v3 = v2;
        do {
            sub_144809190(&local_24, v3, 4);
            sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)v3)) + 4)), 4);
            v3 = ((struct s_1453de3f0_1 *)(((char *)((void *)v3)) + 8));
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 16)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 20)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 24)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 28)), 4);
    return local_24;
}

int32_t sub_1448117b0(struct s_1448117b0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2, v6;
    uint64_t v4, v5;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_4c = 0;
    local_48 = a1->f0x8_16;
    sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_48)), 4);
    v1 = local_48;
    if (v1 < 1) {
        return local_4c;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x0_64 + (v2 << 4);
        local_50 = *(uint16_u *)(v4 + 8);
        sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_50)), 4);
        if ((int32_t)local_50 < 1) goto continue_b6;
        v5 = 0;
        v6 = 0;
        do {
            local_44 = (uint32_t)sub_144811890(((struct s_1453de3f0_1 *)(*(uint64_u *)v4 + v5)));
            sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_44)), 4);
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v6 < (int32_t)local_50);
        v3 = local_48;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return local_4c;
}

int32_t sub_144811890(struct s_1453de3f0_1 *a1)
{
    uint32_t local_14;

    local_14 = 0;
    sub_144809190(&local_14, a1, 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 4)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 8)), 4);
    return local_14;
}

void class_14667e7c0::vf2()
{
    bool v1;
    void *v2, *v3;

    sub_1440a5780(((struct class_1465a28b0 *)(this->f0x20_64)));
    v1 = (int8_t)this->f0x3f_8 < 0;
    if (v1 || this->f0x3a_16 != 0) {
        if (v1) {
            this->f0x3f_8 = 128;
            v2 = ((char *)((void *)this)) + 48;
            *(uint8_t *)v2 = 0;
        } else {
            this->f0x38_16 = 0;
            v3 = (void *)this->f0x30_64;
            if (v3 != NULL) {
                *(uint8_t *)v3 = 0;
            }
        }
    }
    this->f0x50_64 = 0;
    this->f0x5c_8 = 0;
    return;
}

int8_t sub_144811950(struct s_144811950_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v7;
    uint32_t v2;
    struct s_144811950_32 *v3;
    uint64_t v4, v5, v8, v10;
    uint8_t v6;
    float v9, v11;

    v1 = (void *)a5;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144811950_32 *)a1->f0x8_64;
    if (v3->f0x4_16 != a2) {
        v4 = 0;
        for (;;) {
            if ((uint64_t)v2 - 1 == v4) {
                return 0;
            }
            v5 = v4 + 1;
            if (*(uint16_u *)(((char *)((void *)v3)) + (v4 << 3) + 12) != a2) {
                v4 = v5;
            } else {
                break;
            }
        }
        v6 = v5 < v2;
    } else {
        v5 = 0;
        v6 = 1;
    }
    *(uint32_u *)v1 = 0;
    if (a4 == 0) {
        return v6;
    }
    v7 = *(ptr_u *)(a1->f0x18_64 + (v5 << 4) + 8);
    v8 = 0;
    v9 = 0.0f;
    do {
        v10 = v8 << 2;
        v11 = f32_fma(*(float_u *)(((char *)(v7)) + v10), *(float_u *)(((char *)(a3)) + v10), v9);
        v8 = v8 + 1;
        *(float_u *)v1 = v11;
        v9 = v11;
    } while (a4 != v8);
    return v6;
}

void sub_1448119e0(struct s_1448119e0_0 *a1, uint32_t a2, struct s_1448119e0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (uint32_t)VCALL(a1, 2)(a1);
    if (v1 != 0) {
        if (a1->f0x18_16 == 0) {
            if (v1 - 1 >= a2) {
                VCALL(a1, 9)(a1, a2, a3); return;
            }
        } else {
            v2 = (void *)a1->f0x10_64;
            v3 = 0;
            do {
                if (*(uint16_u *)(((char *)(v2)) + (v3 << 3) + 4) == a2) {
                    VCALL(a1, 9)(a1, (uint32_t)v3, a3); return;
                }
                v3 = v3 + 1;
            } while (v1 != v3);
        }
    }
    v4 = a3->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    return;
}

void sub_144811a70(struct class_14667eb80 *a1, struct s_144811a70_1 *a2, void *a3, int32_t a4)
{
    struct s_144811a70_32 *v1;
    uint64_t v2, v3, v10, v11, v14, v24, v27, v33;
    uint32_t v4, v5, v6, v7, v13, v16, v17, v18, v20, v28, v36;
    uint8_t v8;
    struct s_144811a70_33 *v9;
    struct s_140092760_0 *v12;
    struct s_144811a70_34 *v15;
    struct s_140092760_0 *v19;
    struct s_144811a70_38 *v21;
    int32_t v22, v23, v30, v31, v32, v37, v38;
    int64_t v25, v26;
    struct s_144811a70_36 *v29;
    void *v34;
    struct s_140014c20_0 *v35;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[12];
    uint8_t local_a0[40];
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_144811a70_32 *)a1->f0x20_64;
    v2 = v1->f0x20_64;
    v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0x3f800000;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (struct s_144811a70_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
        v10 = (v3 << 3) + (v3 << 6);
        for (;;) {
            if (v9->f0x40_32 == 0x3d60e870) break;
            if (v10 == 72) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0;
                v7 = 0;
                v8 = 0;
                goto L_b31;
            }
            v9 = ((struct s_1400525e0_35 *)(((char *)((void *)v9)) + 72));
            v10 = v10 - 72;
        }
        *(ptr_u *)&local_c8[8] = a1;
        *(ptr_u *)&local_ac[4] = a3;
        local_d0 = 0x3f800000;
        *(uint32_u *)local_ac = 0;
        local_b0 = 0;
        local_d1 = 0;
        sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v9, 0xf40abdb1))));
        sub_144debee0(((struct s_140014c20_0 *)(local_60)), local_ac);
        sub_1400f2130(&local_60, ((void *)(sub_144d9e2f0(v9, 0x51114bfd))));
        sub_144debee0(((struct s_140014c20_0 *)(local_60)), &local_b0);
        sub_144debac0(&local_68, ((void *)(sub_144d9e2f0(v9, 0x32e3da94))));
        sub_1453d3ca0(((struct s_140003a10_33 *)(local_68)), &local_d1);
        sub_1400f2130(&local_60, ((void *)(sub_144d9e2f0(v9, 0x49ba799a))));
        v11 = sub_144debee0(((struct s_140014c20_0 *)(local_60)), &local_d0);
        if (a4 < 0 || (uint8_t)v11 != 0) {
            v4 = 0;
        } else {
            local_cc = 0;
            sub_140092750(&local_70, sub_144d9e2f0(v9, 0x6097f63c));
            v12 = (struct s_140092760_0 *)local_70;
            if ((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v12))) != 0) {
                *(uint32_u *)local_a0 = 0;
                sub_140092760(v12, local_a0);
                v13 = *(uint32_u *)local_a0;
                if (v13 != 0) {
                    v14 = sub_144f99480(((struct s_140a310b0_32 *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 32))), v13, local_c8, 12);
                    v15 = ((struct s_144811a70_34 *)(*(ptr_u *)&local_ac[4]));
                    if ((uint8_t)v14 != 0) {
                        v16 = *(uint32_u *)local_c8;
                        if ((*(uint32_u *)(((char *)((void *)v15)) + ((uint64_t)(v16 >> 5) << 2) + 16) >> (v16 & 0x1f)) & 1) {
                            v17 = *(uint32_u *)(v15->f0x8_64 + ((uint64_t)v16 << 4));
                            local_cc = v17;
                            if (v17 != 0) {
                                v18 = v17;
                                goto L_b14;
                            }
                        }
                    }
                }
            }
            sub_140092750(local_a0, sub_144d9e2f0(v9, 0x6d16f623));
            v19 = ((struct s_140014c20_0 *)(*(ptr_u *)local_a0));
            if ((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v19))) != 0) {
                sub_140092760(v19, &local_cc);
                v20 = local_cc;
                if (v20 != 0) {
                    v18 = v20;
                    goto L_b14;
                }
            }
            v11 = sub_144d9e2f0(v9, 0x10ae3d54);
            if (v11 == 0) {
                v4 = 0;
                goto L_b30;
            }
            sub_140092750(local_c8, v11);
            sub_140014c20(((struct s_140014c20_0 *)(*(uint64_u *)local_c8)), &local_78, 0);
            *(uint64_u *)local_a0 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 96) + ((uint64_t)(uint32_t)a4 << 4)) + 64);
            *(uint64_u *)&local_a0[8] = 0xffffffff;
            *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_a0[24] = 0;
            *(uint64_u *)&local_a0[32] = 0xbf800000bf800000;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a0)));
            v21 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
            v22 = *(uint32_u *)&local_a0[8];
            v23 = v21->f0x1c_32 & 0x7fffffff;
            if (((v22 >= v23) | (v22 < *(int32_u *)&local_a0[16])) != 0) {
                v11 = (uint32_t)v22;
                v4 = 0;
                goto L_b30;
            }
            v24 = v21->f0x20_64;
            if (((v24 == 0xffffffffffffffe0 - (uint64_t)v21) | (v24 == 1)) != 0) {
                v11 = (uint32_t)v22;
                v4 = 0;
                goto L_b30;
            }
            v25 = (int32_t)(v22 + *(uint32_u *)&local_a0[12]);
            v26 = v25 / (uint32_t)v23;
            if ((int32_t)v26 != v26) __trap("de");
            v11 = (uint64_t)(uint32_t)(v25 % (uint32_t)v23) * 80;
            v27 = v11 + (v24 + (uint64_t)&v21->f0x20_64);
            v28 = *(uint32_u *)(v27 + 76);
            v4 = *(uint32_u *)(v27 + 72);
            local_d0 = v28;
            goto L_b30;
        L_b14:
            *(uint64_u *)local_a0 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 96) + ((uint64_t)(uint32_t)a4 << 4)) + 64);
            *(uint64_u *)&local_a0[8] = 0xffffffff;
            *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_a0[24] = 0;
            *(uint64_u *)&local_a0[32] = 0xbf800000bf800000;
            local_78 = 0x886aa4e;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a0)));
            v29 = ((struct s_144811a70_36 *)(*(ptr_u *)local_a0));
            v30 = *(uint32_u *)&local_a0[8];
            v31 = v29->f0x1c_32 & 0x7fffffff;
            if (((v30 >= v31) | (v30 < *(int32_u *)&local_a0[16])) != 0) {
                v11 = (uint32_t)v30;
                v4 = 0;
            } else {
                v11 = (uint32_t)v30;
                v32 = v31;
                for (;;) {
                    v33 = v29->f0x20_64;
                    if (v33 == 1 || v33 == 0xffffffffffffffe0 - (uint64_t)v29) {
                        v4 = 0;
                        break;
                    }
                    v34 = ((char *)((void *)v29)) + 32 + v33 + (uint64_t)(uint32_t)((int32_t)((uint32_t)v11 + *(uint32_u *)&local_a0[12]) % v32) * 80;
                    sub_140092750(local_c8, sub_144d9e2f0(((struct s_1400525e0_35 *)(v34)), 0x41d95d7f));
                    v35 = ((struct s_140014c20_0 *)(*(ptr_u *)local_c8));
                    if ((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v35))) != 0) {
                        ((int8_t (*)(FD_ANYARGS))sub_140014c20)(v35, &local_b4, 0,   &v11);
                        if (v18 == local_b4) {
                            v36 = *(uint32_u *)(((char *)(v34)) + 76);
                            v4 = *(uint32_u *)(((char *)(v34)) + 72);
                            local_d0 = v36;
                            break;
                        }
                    }
                    sub_14549f490(((struct s_14549f490_0 *)(local_a0)));
                    v37 = *(uint32_u *)&local_a0[8];
                    if (v37 < *(int32_u *)&local_a0[16]) {
                        v11 = (uint32_t)v37;
                        v4 = 0;
                        break;
                    }
                    v29 = ((struct s_144811a70_36 *)(*(ptr_u *)local_a0));
                    v38 = v29->f0x1c_32 & 0x7fffffff;
                    if (v37 >= v38) {
                        v11 = (uint32_t)v37;
                        v4 = 0;
                        break;
                    }
                    v11 = (uint32_t)v37;
                    v32 = v38;
                }
            }
        }
    L_b30:
        v5 = local_d0;
        v6 = *(uint32_u *)local_ac;
        v7 = local_b0;
        v8 = local_d1;
    }
L_b31:
    a2->f0x0_32 = v4;
    a2->f0x4_32 = v5;
    a2->f0x8_32 = v6;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v8;
    return;
}

void *sub_144811f50(void *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0;
    return a1;
}

uint64_t sub_144811f70(struct s_144811f70_0 *a1, uint64_t a2, float a3, uint128_t a4)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v7;
    int32_t v5, v6;
    int64_t v8;
    uint32_t v9;

    v1 = a2;
    if (!(a3 >= 0.0f)) {
        v2 = 0;
    } else if ((uint16_t)a2 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v2 = (uint16_t)a2;
        v3 = 0;
        while (a3 > *(float_u *)(((char *)((void *)a1)) + (v3 << 3) + 4)) {
            v3 = v3 + 1;
            if (v2 == v3) goto L_b8;
        }
        v2 = (uint32_t)v3;
    }
L_b8:
    v4 = v1;
    v5 = v4 - 1;
    v6 = (int32_t)v2 < v5 ? (uint32_t)v2 : (uint32_t)v5;
    if (!(*(float_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v6 << 3)) > as_f32((uint32_t)a4))) {
        v7 = (uint32_t)v6;
        v8 = (uint32_t)(v6 + 1);
        for (;;) {
            if ((int32_t)v7 < 1) {
                return v7;
            }
            v8 = (uint32_t)v8 - 1;
            if (*(float_u *)(((char *)((void *)a1)) + (v7 << 3) - 8) - as_f32((uint32_t)a4) >= 0.0f) {
                return sub_14082c250(a1, (uint16_t)a2, a4, v8);
            }
            v7 = v7 - 1;
        }
    }
    v7 = (uint32_t)v6;
    for (;;) {
        if (0.0f >= *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v7 << 3)) - as_f32((uint32_t)a4)) break;
        v9 = (uint32_t)v7 + 1;
        if (v9 >= v1) {
            v7 = v4;
            break;
        }
        v7 = v9;
    }
    if ((int32_t)v7 <= 0) {
        return v7;
    }
    return sub_14082c250(a1, (uint16_t)a2, a4, (uint32_t)v7);
}

uint64_t sub_144812030(uint64_t a1, struct s_144812030_1 *a2, float a3, uint128_t a4)
{
    uint64_t v1, v2;
    int32_t v3;
    int64_t v4, v5, v6, v7;

    if ((((int32_t)a1 > 0) & (a3 >= 0.0f)) != 1) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a1;
        v1 = 0;
        while (a3 > *(float_u *)(((char *)((void *)a2)) + (v1 << 3) + 4)) {
            v1 = v1 + 1;
            if (v2 == v1) {
                v1 = v2;
                break;
            }
        }
    }
    v3 = a1 - 1;
    v4 = (int32_t)v1;
    v5 = (int32_t)a1;
    v6 = v5 - 1;
    v7 = v6 < v4 ? v6 : v4;
    if (!(as_f32((uint32_t)a4) > *(float_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)((int32_t)v1 < v3 ? (uint32_t)v1 : (uint32_t)v3) << 3)))) {
        for (;;) {
            if (v7 < 1) {
                return v1;
            }
            if (!(0.0f >= *(float_u *)(((char *)((void *)a2)) + (v7 << 3) - 8) - as_f32((uint32_t)a4))) {
                v1 = v7;
                v7 = v7 - 1;
            } else {
                break;
            }
        }
        v7 = (uint32_t)v7;
    } else {
        while (!(*(float_u *)(((char *)((void *)a2)) + (v7 << 3)) - as_f32((uint32_t)a4) >= 0.0f)) {
            v7 = v7 + 1;
            if (v7 >= v5) {
                v7 = (uint32_t)a1;
                break;
            }
        }
        if ((int32_t)v7 <= 0) {
            return v1;
        }
    }
    return sub_140cfac00((uint32_t)a1, a2, a4, v7);
}

void sub_1448120e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v60, v62, v68, v69, v78, v95, v106, v169, v174;
    void *v2, *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v22, *v24, *v32, *v33, *v34, *v35,
        *v36, *v39, *v41, *v42, *v43, *v44, *v50, *v52, *v54, *v56, *v58, *v59, *v65, *v67, *v70, *v72,
        *v74, *v76, *v81, *v82, *v84, *v85, *v87, *v89, *v90, *v92, *v93, *v98, *v99, *v101, *v103, *v105,
        *v108, *v109, *v115, *v117, *v120, *v122, *v123, *v125, *v126, *v127, *v128, *v129, *v133, *v135,
        *v136, *v139, *v141, *v143, *v145, *v147, *v149, *v151, *v153, *v154, *v156, *v157, *v158, *v160,
        *v162, *v164, *v166, *v167, *v168, *v173, *v175, *v176;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    uint32_t v8, v9, v19, v23, v25, v40, v46, v47, v48, v49, v51, v53, v55, v57, v61, v63, v64, v66, v71,
        v73, v75, v77, v79, v80, v83, v86, v88, v91, v94, v96, v97, v100, v102, v104, v107, v110, v111,
        v113, v114, v116, v118, v119, v121, v124, v130, v131, v132, v134, v137, v138, v140, v142, v144,
        v146, v148, v150, v152, v155, v159, v161, v163, v165, v170, v171, v172;
    bool v112;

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
                    v7 = ((char *)(a1)) + (v3 << 3);
                    v8 = *(uint32_u *)(((char *)(v7)) - 4);
                    v9 = *(uint32_u *)(((char *)(v7)) - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)(a1)) + (v11 << 4);
                            if (*(uint32_u *)(((char *)(v12)) + 16) < *(uint32_u *)(((char *)(v12)) + 8)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)(a1)) + (v10 << 3);
                            v14 = ((char *)(a1)) + (v11 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v13;
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)(a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)(a1)) + (v5 << 3);
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v15)) - 8);
                        *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v15)) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)(a1)) + (v17 << 3);
                            v19 = *(uint32_u *)v18;
                            if (v19 >= v9) break;
                            v20 = ((char *)(a1)) + (v10 << 3);
                            *(uint32_u *)v20 = v19;
                            *(uint32_u *)(((char *)(v20)) + 4) = *(uint32_u *)(((char *)(v18)) + 4);
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)(a1)) + (v10 << 3);
                    *(uint32_u *)v21 = v9;
                    *(uint32_u *)(((char *)(v21)) + 4) = v8;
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
                    v22 = ((char *)(a2)) - 8;
                    v23 = *(uint32_u *)v22;
                    v24 = ((char *)(a2)) - 4;
                    v25 = *(uint32_u *)v24;
                    *(uint32_u *)v22 = *(uint32_u *)a1;
                    *(uint32_u *)v24 = *(uint32_u *)(((char *)(a1)) + 4);
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)(a1)) + (v31 << 4);
                            if (*(uint32_u *)(((char *)(v32)) + 16) < *(uint32_u *)(((char *)(v32)) + 8)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)(a1)) + (v30 << 3);
                            v34 = ((char *)(a1)) + (v31 << 3);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)(a1)) + (v27 << 3);
                        v36 = ((char *)(a1)) + (v29 << 3);
                        *(uint32_u *)v36 = *(uint32_u *)(((char *)(v35)) - 8);
                        *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(((char *)(v35)) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b127;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)(a1)) + (v38 << 3);
                        v40 = *(uint32_u *)v39;
                        if (v40 >= v23) break;
                        v41 = ((char *)(a1)) + (v30 << 3);
                        *(uint32_u *)v41 = v40;
                        *(uint32_u *)(((char *)(v41)) + 4) = *(uint32_u *)(((char *)(v39)) + 4);
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b127:
                    v42 = ((char *)(a1)) + (v30 << 3);
                    *(uint32_u *)v42 = v23;
                    *(uint32_u *)(((char *)(v42)) + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)(a2)) - 8;
            v44 = ((char *)(a1)) + (v3 << 3);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = *(uint32_u *)v44;
                v47 = *(uint32_u *)a1;
                if (v46 >= v47) {
                    v48 = v46;
                    v49 = v47;
                } else {
                    *(uint32_u *)v44 = v47;
                    *(uint32_u *)a1 = v46;
                    v50 = ((char *)(v44)) + 4;
                    v51 = *(uint32_u *)v50;
                    v52 = ((char *)(a1)) + 4;
                    *(uint32_u *)v50 = *(uint32_u *)v52;
                    *(uint32_u *)v52 = v51;
                    v48 = *(uint32_u *)v44;
                    v49 = v46;
                }
                v53 = *(uint32_u *)v43;
                if (v53 >= v48) {
                    v54 = v44;
                    goto L_b38;
                }
                if (v43 == v44) {
                    v55 = v48;
                } else {
                    *(uint32_u *)v43 = v48;
                    *(uint32_u *)v44 = v53;
                    v56 = ((char *)(a2)) - 4;
                    v57 = *(uint32_u *)v56;
                    v58 = ((char *)(v44)) + 4;
                    *(uint32_u *)v56 = *(uint32_u *)v58;
                    *(uint32_u *)v58 = v57;
                    v55 = v53;
                    v49 = *(uint32_u *)a1;
                }
                if (v55 >= v49) {
                    v54 = v44;
                    goto L_b38;
                }
                *(uint32_u *)v44 = v49;
                *(uint32_u *)a1 = v55;
                v59 = a1;
            } else {
                v60 = v45 + 1;
                v61 = *(uint32_u *)a1;
                v62 = v60 & 0xfffffffffffffff8;
                v59 = ((char *)(a1)) + v62;
                v63 = *(uint32_u *)v59;
                if (v63 >= v61) {
                    v64 = v63;
                } else {
                    *(uint32_u *)v59 = v61;
                    *(uint32_u *)a1 = v63;
                    v65 = ((char *)(v59)) + 4;
                    v66 = *(uint32_u *)v65;
                    v67 = ((char *)(a1)) + 4;
                    *(uint32_u *)v65 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = v66;
                    v64 = *(uint32_u *)v59;
                }
                v68 = v60 >> 3;
                v69 = v68 << 4;
                v70 = ((char *)(a1)) + v69;
                v71 = *(uint32_u *)v70;
                if (v71 < v64) {
                    *(uint32_u *)v70 = v64;
                    *(uint32_u *)v59 = v71;
                    v72 = ((char *)(v70)) + 4;
                    v73 = *(uint32_u *)v72;
                    v74 = ((char *)(v59)) + 4;
                    *(uint32_u *)v72 = *(uint32_u *)v74;
                    *(uint32_u *)v74 = v73;
                    v75 = *(uint32_u *)a1;
                    if (v71 < v75) {
                        *(uint32_u *)v59 = v75;
                        *(uint32_u *)a1 = v71;
                        v76 = ((char *)(a1)) + 4;
                        *(uint32_u *)v74 = *(uint32_u *)v76;
                        *(uint32_u *)v76 = v73;
                    }
                }
                v77 = *(uint32_u *)v44;
                v78 = -v68;
                v79 = *(uint32_u *)(((char *)(v44)) - v62);
                if (v77 >= v79) {
                    v80 = v77;
                } else {
                    *(uint32_u *)v44 = v79;
                    v81 = ((char *)(v44)) + (v78 << 3);
                    *(uint32_u *)v81 = v77;
                    v82 = ((char *)(v44)) + 4;
                    v83 = *(uint32_u *)v82;
                    v84 = ((char *)(v81)) + 4;
                    *(uint32_u *)v82 = *(uint32_u *)v84;
                    *(uint32_u *)v84 = v83;
                    v80 = *(uint32_u *)v44;
                }
                v85 = ((char *)(v44)) + v62;
                v86 = *(uint32_u *)v85;
                if (v86 < v80) {
                    *(uint32_u *)v85 = v80;
                    *(uint32_u *)v44 = v86;
                    v87 = ((char *)(v85)) + 4;
                    v88 = *(uint32_u *)v87;
                    v89 = ((char *)(v44)) + 4;
                    *(uint32_u *)v87 = *(uint32_u *)v89;
                    *(uint32_u *)v89 = v88;
                    v90 = ((char *)(v44)) + (v78 << 3);
                    v91 = *(uint32_u *)v90;
                    if (v86 < v91) {
                        *(uint32_u *)v44 = v91;
                        *(uint32_u *)v90 = v86;
                        v92 = ((char *)(v90)) + 4;
                        *(uint32_u *)v89 = *(uint32_u *)v92;
                        *(uint32_u *)v92 = v88;
                    }
                }
                v93 = ((char *)(v43)) + (v78 << 3);
                v94 = *(uint32_u *)v93;
                v95 = -(v68 << 1);
                v96 = *(uint32_u *)(((char *)(v43)) - v69);
                if (v94 >= v96) {
                    v97 = v94;
                } else {
                    *(uint32_u *)v93 = v96;
                    v98 = ((char *)(v43)) + (v95 << 3);
                    *(uint32_u *)v98 = v94;
                    v99 = ((char *)(v93)) + 4;
                    v100 = *(uint32_u *)v99;
                    v101 = ((char *)(v98)) + 4;
                    *(uint32_u *)v99 = *(uint32_u *)v101;
                    *(uint32_u *)v101 = v100;
                    v97 = *(uint32_u *)v93;
                }
                v102 = *(uint32_u *)v43;
                if (v102 < v97) {
                    *(uint32_u *)v43 = v97;
                    *(uint32_u *)v93 = v102;
                    v103 = ((char *)(a2)) - 4;
                    v104 = *(uint32_u *)v103;
                    v105 = ((char *)(v93)) + 4;
                    *(uint32_u *)v103 = *(uint32_u *)v105;
                    *(uint32_u *)v105 = v104;
                    v106 = v95 << 3;
                    v107 = *(uint32_u *)(((char *)(a2)) + v106 - 8);
                    if (v102 < v107) {
                        *(uint32_u *)v93 = v107;
                        v108 = ((char *)(v43)) + v106;
                        *(uint32_u *)v108 = v102;
                        v109 = ((char *)(v108)) + 4;
                        *(uint32_u *)v105 = *(uint32_u *)v109;
                        *(uint32_u *)v109 = v104;
                    }
                }
                v110 = *(uint32_u *)v44;
                v111 = *(uint32_u *)v59;
                v112 = v68 == (uint64_t)v3;
                if (v112 || v110 >= v111) {
                    v113 = v110;
                    v114 = v111;
                } else {
                    *(uint32_u *)v44 = v111;
                    *(uint32_u *)v59 = v110;
                    v115 = ((char *)(v44)) + 4;
                    v116 = *(uint32_u *)v115;
                    v117 = ((char *)(v59)) + 4;
                    *(uint32_u *)v115 = *(uint32_u *)v117;
                    *(uint32_u *)v117 = v116;
                    v113 = *(uint32_u *)v44;
                    v114 = v110;
                }
                v118 = *(uint32_u *)v93;
                if (v118 >= v113) {
                    v54 = v44;
                    goto L_b38;
                }
                if (v93 == v44) {
                    v119 = v113;
                } else {
                    *(uint32_u *)v93 = v113;
                    *(uint32_u *)v44 = v118;
                    v120 = ((char *)(v93)) + 4;
                    v121 = *(uint32_u *)v120;
                    v122 = ((char *)(v44)) + 4;
                    *(uint32_u *)v120 = *(uint32_u *)v122;
                    *(uint32_u *)v122 = v121;
                    v119 = v118;
                    v114 = *(uint32_u *)v59;
                }
                if (v112) {
                    v54 = v44;
                    goto L_b38;
                }
                if (v119 >= v114) {
                    v54 = v44;
                    goto L_b38;
                }
                *(uint32_u *)v44 = v114;
                *(uint32_u *)v59 = v119;
            }
            v123 = ((char *)(v44)) + 4;
            v124 = *(uint32_u *)v123;
            v125 = ((char *)(v59)) + 4;
            *(uint32_u *)v123 = *(uint32_u *)v125;
            *(uint32_u *)v125 = v124;
            v54 = v44;
        L_b38:
            while ((uint64_t)v54 > (uint64_t)a1) {
                v126 = ((char *)(v54)) - 8;
                if (*(uint32_u *)v54 != *(uint32_u *)v126) break;
                v54 = v126;
            }
            v127 = ((char *)(v44)) + 8;
            while ((uint64_t)v127 < (uint64_t)a2) {
                if (*(uint32_u *)v54 != *(uint32_u *)v127) break;
                v127 = ((char *)(v127)) + 8;
            }
            v128 = v127;
            v129 = v54;
            for (;;) {
                for (; (uint64_t)v128 < (uint64_t)a2; v128 = ((void *)((uint64_t)v128 + 8))) {
                    v130 = *(uint32_u *)v54;
                    v131 = *(uint32_u *)v128;
                    if (v130 < v131) continue;
                    if (v130 > v131) break;
                    if (v128 != v127) {
                        v132 = *(uint32_u *)v127;
                        *(uint32_u *)v127 = v131;
                        *(uint32_u *)v128 = v132;
                        v133 = ((char *)(v127)) + 4;
                        v134 = *(uint32_u *)v133;
                        v135 = ((char *)(v128)) + 4;
                        *(uint32_u *)v133 = *(uint32_u *)v135;
                        *(uint32_u *)v135 = v134;
                    }
                    v127 = ((char *)(v127)) + 8;
                }
                if ((uint64_t)v129 <= (uint64_t)a1) {
                    v136 = v129;
                } else {
                    do {
                        v136 = ((char *)(v129)) - 8;
                        v137 = *(uint32_u *)v136;
                        v138 = *(uint32_u *)v54;
                        if (v137 >= v138) {
                            if (v137 > v138) {
                                v136 = v129;
                                goto L_b63;
                            }
                            v139 = ((char *)(v54)) - 8;
                            if (v129 == v54) {
                                v54 = v139;
                            } else {
                                v140 = *(uint32_u *)v139;
                                *(uint32_u *)v139 = v137;
                                *(uint32_u *)v136 = v140;
                                v141 = ((char *)(v54)) - 4;
                                v142 = *(uint32_u *)v141;
                                v143 = ((char *)(v129)) - 4;
                                *(uint32_u *)v141 = *(uint32_u *)v143;
                                *(uint32_u *)v143 = v142;
                                v54 = v139;
                            }
                        }
                        v129 = v136;
                    } while ((uint64_t)v129 > (uint64_t)a1);
                }
            L_b63:
                if (v128 == a2 && v136 == a1) break;
                if (v136 == a1) {
                    if (v127 != v128 && v54 != v127) {
                        v144 = *(uint32_u *)v54;
                        *(uint32_u *)v54 = *(uint32_u *)v127;
                        *(uint32_u *)v127 = v144;
                        v145 = ((char *)(v54)) + 4;
                        v146 = *(uint32_u *)v145;
                        v147 = ((char *)(v127)) + 4;
                        *(uint32_u *)v145 = *(uint32_u *)v147;
                        *(uint32_u *)v147 = v146;
                    }
                    if (v54 != v128) {
                        v148 = *(uint32_u *)v54;
                        *(uint32_u *)v54 = *(uint32_u *)v128;
                        *(uint32_u *)v128 = v148;
                        v149 = ((char *)(v54)) + 4;
                        v150 = *(uint32_u *)v149;
                        v151 = ((char *)(v128)) + 4;
                        *(uint32_u *)v149 = *(uint32_u *)v151;
                        *(uint32_u *)v151 = v150;
                    }
                    v127 = ((char *)(v127)) + 8;
                    v128 = ((char *)(v128)) + 8;
                    v54 = ((char *)(v54)) + 8;
                    v129 = v136;
                } else {
                    v129 = ((char *)(v136)) - 8;
                    if (v128 == a2) {
                        if (v136 != v54) {
                            v152 = *(uint32_u *)v129;
                            v153 = ((char *)(v54)) - 8;
                            *(uint32_u *)v129 = *(uint32_u *)v153;
                            *(uint32_u *)v153 = v152;
                            v154 = ((char *)(v136)) - 4;
                            v155 = *(uint32_u *)v154;
                            v156 = ((char *)(v54)) - 4;
                            *(uint32_u *)v154 = *(uint32_u *)v156;
                            *(uint32_u *)v156 = v155;
                        }
                        v157 = ((char *)(v54)) - 8;
                        v158 = ((char *)(v127)) - 8;
                        if (v54 == v127) {
                            v127 = v158;
                            v54 = v157;
                        } else {
                            v159 = *(uint32_u *)v157;
                            *(uint32_u *)v157 = *(uint32_u *)v158;
                            *(uint32_u *)v158 = v159;
                            v160 = ((char *)(v54)) - 4;
                            v161 = *(uint32_u *)v160;
                            v162 = ((char *)(v127)) - 4;
                            *(uint32_u *)v160 = *(uint32_u *)v162;
                            *(uint32_u *)v162 = v161;
                            v127 = v158;
                            v54 = v157;
                        }
                    } else {
                        if (v128 != v129) {
                            v163 = *(uint32_u *)v128;
                            *(uint32_u *)v128 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = v163;
                            v164 = ((char *)(v128)) + 4;
                            v165 = *(uint32_u *)v164;
                            v166 = ((char *)(v136)) - 4;
                            *(uint32_u *)v164 = *(uint32_u *)v166;
                            *(uint32_u *)v166 = v165;
                        }
                        v128 = ((char *)(v128)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v54 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v127)) {
                sub_1448120e0(v127, a2, a3);
                v2 = v54;
                a2 = v54;
                v127 = a1;
            } else {
                sub_1448120e0(a1, v54, a3);
                v2 = a2;
                a1 = v127;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v127;
    }
    if (a1 == a2) {
        return;
    }
    v167 = ((char *)(a1)) + 8;
    if (v167 == a2) {
        return;
    }
    v168 = a1;
    v169 = 8;
    do {
        v170 = *(uint32_u *)(((char *)(v168)) + 12);
        v171 = *(uint32_u *)(((char *)(v168)) + 8);
        if (v171 >= *(uint32_u *)a1) {
            v172 = *(uint32_u *)(((char *)(v167)) - 8);
            v173 = v167;
            for (;;) {
                if (v171 >= v172) break;
                *(uint32_u *)v173 = v172;
                *(uint32_u *)(((char *)(v173)) + 4) = *(uint32_u *)(((char *)(v173)) - 4);
                v172 = *(uint32_u *)(((char *)(v173)) - 16);
                v173 = ((char *)(v173)) - 8;
            }
        } else {
            v174 = v169;
            do {
                v175 = ((char *)(a1)) + v174;
                *(uint32_u *)v175 = *(uint32_u *)(((char *)(v175)) - 8);
                *(uint32_u *)(((char *)(v175)) + 4) = *(uint32_u *)(((char *)(v175)) - 4);
                v174 = v174 - 8;
            } while (v174 != 0);
            v173 = a1;
        }
        *(uint32_u *)v173 = v171;
        *(uint32_u *)(((char *)(v173)) + 4) = v170;
        v176 = ((char *)(v167)) + 8;
        v168 = v167;
        v167 = v176;
        v169 = v169 + 8;
    } while (v167 != a2);
    return;
}

void class_14667eec0::dtor()
{
    struct class_1465a3000 *v1;

    this->vt = ((struct class_14667eec0_vtbl *)((void *)&g_14667eec0));
    this->vf2();
    v1 = (struct class_1465a3000 *)this->f0x120_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->f0x120_64 = 0;
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_2(); return;
}

void class_14667eb80::ctor_2()
{
    uint64_t v1, v2, v5, v8, v9, v10, v11, v12, v13, v19, v21, v24, v26, v27, v28;
    void *v3, *v6, *v7, *v18, *v20, *v23, *v25;
    uint32_t v4;
    uint16_t v14, v17, v22;
    struct s_1448128e0_32 *v15, *v16;

    this->vt = ((struct class_14667eb80_vtbl *)((void *)&g_14667eb80));
    this->vf2();
    this->f0x114_32 = 0;
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x104_32 = 0;
    v2 = this->f0x108_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    v3 = (void *)this->f0xf8_64;
    v4 = this->f0xf4_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint32_u *)(((char *)(v6)) + 4) = 0;
            v7 = ((char *)(v6)) + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 16;
        } while ((uint64_t)v4 << 4 != v5);
        v3 = (void *)this->f0xf8_64;
    }
    this->f0xf4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xe4_32 = 0;
    v9 = this->f0xe8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    if (this->f0xda_16 != 0) {
        v10 = this->f0xd0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0xca_16 != 0) {
        v11 = this->f0xc0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0xba_16 != 0) {
        v12 = this->f0xb0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0xaa_16 != 0) {
        v13 = this->f0xa0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    sub_144812b80(((void *)(this->f0x90_64)), this->f0x9a_16);
    v14 = this->f0x8a_16;
    if (v14 != 0) {
        v15 = (struct s_1448128e0_32 *)this->f0x80_64;
        v16 = v15;
        do {
            v17 = v16->f0xa_16;
            if (v17 == 0) goto continue_b36;
            v18 = (void *)v16->f0x0_64;
            v19 = 0;
            do {
                v20 = ((char *)(v18)) + v19;
                if (*(uint16_u *)(((char *)(v20)) + 10) == 0) goto continue_b33;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            continue_b33:
                v19 = v19 + 32;
            } while ((uint32_t)v17 << 5 != v19);
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
        continue_b36:
            v16 = ((struct s_140145b90_0 *)(((char *)((void *)v16)) + 16));
        } while ((uint64_t)v16 != ((uint32_t)v14 << 4) + (uint64_t)v15);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v22 = this->f0x7a_16;
    if (v22 != 0) {
        v23 = (void *)this->f0x70_64;
        v24 = 0;
        do {
            v25 = ((char *)(v23)) + v24;
            if (*(uint16_u *)(((char *)(v25)) + 34) != 0) {
                v26 = *(uint64_u *)(((char *)(v25)) + 24);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
            if (*(uint16_u *)(((char *)(v25)) + 18) == 0) goto continue_b47;
            v27 = *(uint64_u *)(((char *)(v25)) + 8);
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        continue_b47:
            v24 = v24 + 40;
        } while ((uint64_t)((uint32_t)v22 << 3) * 5 != v24);
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
    }
    if (this->f0x6a_16 != 0) {
        v28 = this->f0x60_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_13(); return;
}

void sub_144812b80(void *a1, uint16_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a1)) + v1;
        if (*(uint16_u *)(((char *)(v2)) + 10) == 0) goto continue_b5;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b5:
        v1 = v1 + 16;
    } while ((uint32_t)a2 << 4 != v1);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void class_146209118::ctor_13()
{
    void *v1;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_14667e7c0));
    ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->vf2();
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)));
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

struct class_14667eec0 *class_14667eec0::ctor_3()
{
    uint64_t v1, v3, v4, v7, v8, v11, v12;
    struct class_1465a3000 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_3(1);
    this->vt = ((struct class_14667eec0_vtbl *)((void *)&g_14667eec0));
    this->f0x120_64 = 0;
    sub_145108fa0(((char *)((void *)this)) + 304);
    sub_14518c500(((char *)((void *)this)) + 312);
    this->f0x140_32 = 0;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        if (v4 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a3000 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 48;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    if (v2 != NULL) {
        ((struct class_1465a3000 *)(v2))->ctor_2();
    }
    this->f0x120_64 = (uint64_t)v2;
    return this;
}

struct class_14667eb80 *class_14667eb80::ctor_3(uint32_t a2)
{
    ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->ctor_3(a2);
    this->vt = ((struct class_14667eb80_vtbl *)((void *)&g_14667eb80));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 144)));
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    return this;
}

struct class_14667e7c0 *class_14667e7c0::ctor_3(uint32_t a2)
{
    struct class_14667e7c0 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12;
    struct class_1465a28b0 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x10_32 = 1;
    self->f0x18_64 = 0;
    self->vt = ((struct class_14667e7c0_vtbl *)((void *)&g_14667e7c0));
    *(uint128_u *)&self->f0x20_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 48)), 0, 0);
    self->f0x50_64 = 0;
    self->f0x58_32 = a2;
    self->f0x5c_8 = 0;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a28b0 *)sub_144d9c140(8, 40);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        if (v4 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a28b0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 40;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    if (v2 != NULL) {
        ((struct class_1465a28b0 *)(v2))->ctor();
    }
    self->f0x20_64 = (uint64_t)v2;
    return self;
}

struct class_14667ed10 *class_14667ed10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14667ed10::vf2()
{
    uint16_t v1, v3, v6;
    uint64_t v2, v5, v9;
    void *v4;
    struct s_144814c00_0 *v7, *v8;

    v1 = this->f0x138_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x130_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x138_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x130_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    v6 = this->f0x12a_16;
    v7 = (struct s_144814c00_0 *)this->f0x120_64;
    if (v6 != 0) {
        v8 = v7;
        v9 = (uint64_t)v6 * 56;
        do {
            sub_144814c00(v8);
            v8 = ((struct s_144814810_0 *)(((char *)((void *)v8)) + 56));
            v9 = v9 - 56;
        } while (v9 != 0);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->vf2(); return;
}

void class_14667ed10::vf3(struct s_140014c20_0 *a2)
{
    return;
}

void class_14667ed10::vf6()
{
    if (this->f0x128_16 == 0) {
        return;
    }
    return;
}

void class_14667ed10::vf8(struct s_140003ab0_36 *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    struct s_144813180_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    uint64_t v5;

    v1 = (struct s_144813180_32 *)a5;
    if (v1 != NULL) {
        v2 = this->f0x54_32;
        if ((uint8_t)sub_14516e860(v2) == 0) {
            v3 = v1->f0x8_32;
            if (v3 != -1) {
                sub_144814b70(((struct s_14006b090_0 *)((uint64_t)v3 * 56 + this->f0x120_64)), ((void *)(a2->f0x8_64)), this->f0x70_64, __noarg, a4, (uint8_t)v2 & 1);
                return;
            }
        }
    }
    v4 = this->f0x128_16;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        sub_144814b70(((struct s_14006b090_0 *)(this->f0x120_64 + v5)), ((void *)(a2->f0x8_64)), this->f0x70_64, __noarg, a4, this->f0x54_8 & 1);
        v5 = v5 + 56;
        if ((uint64_t)v4 * 56 == v5) {
            return;
        }
    }
}

void class_14667ed10::vf15(struct s_140007210_32 *a2, struct s_140007210_32 *a3, struct s_140007210_32 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v6;
    uint16_t v5;

    v1 = a7;
    v2 = a5;
    v3 = this->f0x54_32;
    v4 = *(uint32_u *)(a6 + 8);
    if ((uint8_t)sub_14516e860(v3) == 0) {
        sub_144814ab0(((struct s_14006b090_0 *)(v4 * 56 + this->f0x120_64)), a2->f0x8_64, a4->f0x8_64, this->f0x70_64, a3->f0x8_64, v2, (uint8_t)v3 & 1, v1);
    } else {
        v5 = this->f0x128_16;
        if (v5 != 0) {
            v6 = 0;
            do {
                sub_144814ab0(((struct s_14006b090_0 *)(this->f0x120_64 + v6)), a2->f0x8_64, a4->f0x8_64, this->f0x70_64, a3->f0x8_64, v2, this->f0x54_8 & 1, v1);
                v6 = v6 + 56;
            } while ((uint64_t)v5 * 56 != v6);
        }
    }
    return;
}

void class_14667ed10__vf25(uint64_t a1, struct s_144813370_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    return;
}

void class_14667ed10::vf29(uint64_t a2, struct s_14001b020_1 *a3, struct s_140014c20_0 *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v2 = a4->f0x8_32;
    if (v2 == -1) {
        return;
    }
    sub_1448149d0(((struct s_1448149d0_0 *)((uint64_t)v2 * 56 + this->f0x120_64)), a2, a3); return;
}

void class_14667ed10::vf31(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1448133f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1448133f0_32 *)a5;
    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    v2 = v1->f0x8_32;
    if (v2 == -1) {
        return;
    }
    sub_14124c100(((struct s_1401d4770_37 *)(*(uint64_u *)(this->f0x120_64 + (uint64_t)v2 * 56 + 24))), a2, a3, a4); return;
}

void class_14667ed10::vf32(uint32_t a2, struct s_140a9d040_1 *a3)
{
    uint64_t v1, v10, v13, v15, v16, v18, v20, v22, v27, v30, v32, v33, v35;
    struct s_144813430_32 *v2;
    uint16_t v3, v6, v19, v23;
    struct s_1448149d0_0 *v4;
    uint32_t v5, v12, v17, v29, v34;
    void *v7, *v8, *v9, *v11, *v24, *v25, *v26, *v28;
    bool v14, v31;
    struct s_144814a20_0 *v21;
    uint8_t local_70[48];

    *(ptr_u *)&local_70[24] = this;
    v1 = a3->f0x0_64;
    *(uint32_u *)&local_70[20] = a2;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = ((struct s_140470d40_0 *)(*(ptr_u *)&local_70[24]));
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v3 = v2->f0x128_16;
    if (v3 != 0) {
        v4 = ((struct s_1448149d0_0 *)(*(ptr_u *)(*(uint64_u *)&local_70[24] + 288)));
        *(ptr_u *)&local_70[32] = ((char *)((void *)v4)) + (uint64_t)v3 * 56;
        do {
            v5 = *(uint32_u *)&local_70[20];
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = 0;
            *(ptr_u *)&local_70[40] = v4;
            sub_1448149d0(v4, v5, ((struct s_14001b020_1 *)(local_70)));
            v6 = *(uint16_u *)&local_70[8];
            if (v6 != 0) {
                v7 = *(ptr_u *)local_70;
                v8 = (void *)a3->f0x0_64;
                v9 = v7;
                v10 = a3->f0x8_16;
                v11 = v8;
                do {
                    v12 = *(uint32_u *)v9;
                    v13 = (uint16_t)v10;
                    v14 = (uint16_t)v10 == 0;
                    if (!v14) {
                        v15 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v8)) + v15) == v12) goto continue_b17;
                            v15 = v15 + 4;
                        } while (v13 << 2 != v15);
                    }
                    if ((uint16_t)v10 == a3->f0xa_16) {
                        v16 = v13 << 2;
                        v11 = (void *)sub_144d9c140(4, v16 + 64);
                        if (!v14) {
                            memcpy(v11, v8, v16);
                        }
                        if (v8 != NULL) {
                            sub_144d9c130(((uint64_t)(v8)));
                        }
                        a3->f0xa_16 = (uint16_t)v10 + 16;
                        a3->f0x0_64 = (uint64_t)v11;
                        v10 = a3->f0x8_16;
                        v13 = v10;
                    }
                    v17 = (uint32_t)v10 + 1;
                    a3->f0x8_16 = v17;
                    *(uint32_u *)(((char *)(v11)) + (v13 << 2)) = v12;
                    v10 = v17;
                    v8 = v11;
                continue_b17:
                    v9 = ((char *)(v9)) + 4;
                } while ((uint64_t)v9 != (uint64_t)v7 + ((uint64_t)v6 << 2));
            }
            if (*(uint16_u *)&local_70[10] == 0) goto continue_b21;
            v18 = *(uint64_u *)local_70;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b21:
            v4 = (struct s_1448149d0_0 *)(*(uint64_u *)&local_70[40] + 56);
        } while ((uint64_t)v4 != *(uint64_u *)&local_70[32]);
    }
    v19 = *(uint16_u *)(*(uint64_u *)&local_70[24] + 312);
    *(uint64_u *)&local_70[32] = v19;
    if (v19 == 0) {
        return;
    }
    v20 = 0;
    do {
        v21 = ((struct s_1401d4770_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_70[24] + 304) + (v20 << 3))));
        if (v21 == NULL) goto continue_b43;
        *(uint64_u *)&local_70[40] = v20;
        v22 = *(uint32_u *)&local_70[20];
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 0;
        sub_144814a20(v21, v22, ((struct s_14001b020_1 *)(local_70)));
        v23 = *(uint16_u *)&local_70[8];
        if (v23 != 0) {
            v24 = *(ptr_u *)local_70;
            v25 = (void *)a3->f0x0_64;
            v26 = v24;
            v27 = a3->f0x8_16;
            v28 = v25;
            do {
                v29 = *(uint32_u *)v26;
                v30 = (uint16_t)v27;
                v31 = (uint16_t)v27 == 0;
                if (!v31) {
                    v32 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v25)) + v32) == v29) goto continue_b38;
                        v32 = v32 + 4;
                    } while (v30 << 2 != v32);
                }
                if ((uint16_t)v27 == a3->f0xa_16) {
                    v33 = v30 << 2;
                    v28 = (void *)sub_144d9c140(4, v33 + 64);
                    if (!v31) {
                        memcpy(v28, v25, v33);
                    }
                    if (v25 != NULL) {
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                    a3->f0xa_16 = (uint16_t)v27 + 16;
                    a3->f0x0_64 = (uint64_t)v28;
                    v27 = a3->f0x8_16;
                    v30 = v27;
                }
                v34 = (uint32_t)v27 + 1;
                a3->f0x8_16 = v34;
                *(uint32_u *)(((char *)(v28)) + (v30 << 2)) = v29;
                v27 = v34;
                v25 = v28;
            continue_b38:
                v26 = ((char *)(v26)) + 4;
            } while ((uint64_t)v26 != (uint64_t)v24 + ((uint64_t)v23 << 2));
        }
        if (*(uint16_u *)&local_70[10] != 0) {
            v35 = *(uint64_u *)local_70;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        }
        v20 = *(uint64_u *)&local_70[40];
    continue_b43:
        v20 = v20 + 1;
    } while (v20 != *(uint64_u *)&local_70[32]);
    return;
}

int32_t class_14667ed10::vf40()
{
    uint64_t v1, v5, v7;
    int64_t v2;
    uint16_t v3;
    void *v4, *v6;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = (uint32_t)((struct class_14667eb80 *)((struct class_14667eb80 *)this))->vf40();
    local_2c = this->f0x128_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
    if ((int32_t)local_2c >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_30 = (uint32_t)sub_1448148f0(((struct s_1448148f0_0 *)(this->f0x120_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
            v2 = v2 + 1;
            v1 = v1 + 56;
        } while (v2 < (int32_t)local_2c);
    }
    v3 = this->f0x138_16;
    if (v3 == 0) {
        return local_34;
    }
    v4 = (void *)this->f0x130_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v4)) + v5);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = VCALL(v6, 2)(v6);
        }
        local_30 = v7;
        sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
        v5 = v5 + 8;
    } while ((uint32_t)v3 << 3 != v5);
    return local_34;
}

int32_t class_14667ed10::vf42()
{
    if (this->f0x128_16 == 0) {
        return 0;
    }
    return *(uint32_u *)(*(uint64_u *)(this->f0x120_64 + 16) + 8);
}

void class_14667ed10::vf43()
{
    struct class_14667ed10 *v1;

    v1 = (struct class_14667ed10 *)sub_144f97130(320);
    if (v1 != NULL) {
        ((struct class_14667ed10 *)(v1))->ctor(this);
    }
    return;
}

uint64_t class_14667ed10__vf44(void)
{
    return (uint64_t)&g_149e4f5f8;
}

uint64_t class_14667ed10::vf46(struct s_1400095e0_32 *a2, struct s_140004ce0_1 *a3, struct s_140014c20_0 *a4)
{
    uint64_t v1;

    sub_144813880(this, a2, a4);
    v1 = a4->f0x8_32;
    sub_14522d970(((void *)(a3->f0x0_64)), a3->f0x8_32);
    return sub_1453fef20(((struct s_1453fef20_0 *)(v1 * 56 + this->f0x120_64)), a2, ((void *)(a3->f0x0_64)));
}

void sub_144813880(struct class_14667ed10 *a1, void *a2, struct s_144813880_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v30, v31, v35, v37, v45, v57, v62, v63, v64, v65, v67, v68, v70, v72, v81, v85, v105,
        v116, v127, v140;
    uint16_t v2, v6, v87;
    uint64_t v3, v4, v5, v15, v27, v28, v32, v33, v34, v36, v38, v39, v40, v42, v43, v44, v49, v50, v52,
        v53, v54, v55, v56, v58, v59, v60, v66, v71, v76, v77, v79, v80, v83, v84, v88, v89, v90, v91,
        v92, v99, v100, v111, v112, v122, v123, v133, v135;
    uint128_t v7, v11, v12, v13, v14, v16, v17, v24, v47, v69, v74, v101, v104, v113, v124, v136, v139;
    v256_t v8, v9, v10, v18, v19, v20, v21, v22, v23, v25, v26;
    void *v29, *v41, *v46, *v73, *v96, *v97, *v108, *v109, *v119, *v120, *v130, *v131;
    struct s_144813880_32 *v48;
    struct s_144813880_33 *v51;
    struct s_144debee0_0 *v61;
    float v75, v78, v82, v93, v94, v95, v98, v102, v103, v106, v107, v110, v114, v115, v117, v118, v121,
        v125, v126, v128, v129, v132, v134, v137, v138;
    struct s_144813880_36 *v86;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[17];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[40];
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint8_t local_c8[24];
    uint8_t local_b0[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x54_32;
    *(ptr_u *)&local_c8[16] = a2;
    if ((uint8_t)sub_14516e860(v1) == 0 && a3->f0x8_32 != -1) {
        return;
    }
    v2 = a1->f0x128_16;
    v3 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_168 - v3;
    __chkstk();
    v5 = v4 - v3;
    v6 = a1->f0x138_16;
    *(ptr_u *)&local_e8[16] = a3;
    if (v6 == 0) {
        v7 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
        if (v2 != 0) {
            v8 = concat256_128(ymm5h, xmm5);
            v9 = zext256_64((uint64_t)v2 - 1);
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v11 = u128(0x1, 0x0);
            v12 = u128(0x3, 0x2);
            v13 = u128(0x5, 0x4);
            v14 = u128(0x7, 0x6);
            v15 = 0;
            v16 = u128(0x300000002, 0x100000000);
            v17 = u128(0x700000006, 0x500000004);
            do {
                v18 = concat256_128(v12, v11);
                v19 = concat256_128(v14, v13);
                v20 = v_add64x4(v18, v256(0x8, 0x8, 0x8, 0x8));
                v21 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
                v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v_eq32x8(v8, v8));
                v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
                v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v4,   v16,   trunc128_256(v25),   v17,   extract128_256(v25, 128));
                v26 = v_add32x8(concat256_128(v17, v16), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v15 = v15 + 32;
                v11 = trunc128_256(v20);
                v12 = extract128_256(v20, 128);
                v13 = trunc128_256(v21);
                v14 = extract128_256(v21, 128);
                v16 = trunc128_256(v26);
                v17 = extract128_256(v26, 128);
            } while ((uint32_t)((uint64_t)v2 + 7) >> 3 << 5 != v15);
        }
    } else {
        *(uint32_u *)v4 = 0;
        *(uint64_u *)&local_b0[8] = v5;
        *(uint32_u *)local_b0 = v2;
        v7 = v_shuffle32x4((uint128_t)v2, 0x100000000, 0, 5, 6, 7);
        v27 = 0;
        do {
            v28 = (uint32_t)(v7 >> 32);
            v29 = *(ptr_u *)(a1->f0x130_64 + (v27 << 3));
            *(uint64_u *)local_158 = v4;
            *(uint32_u *)&local_b0[4] = 0;
            *(uint32_u *)&local_158[8] = (uint32_t)(v7 >> 32);
            sub_140e110d0(v29, *(uint64_u *)&local_c8[16], ((struct s_140004ce0_1 *)(local_158)), ((struct s_140003fc0_0 *)(local_b0)));
            v30 = *(uint32_u *)&local_b0[4];
            if ((((uint32_t)(v7 >> 32) != 0) & ((uint32_t)v7 == 0)) == 0) {
                v31 = *(uint32_u *)local_b0;
                if (((v30 != 0) & (v31 == 0)) == 0) {
                    *(uint32_u *)local_b0 = v7;
                    *(uint32_u *)&local_b0[4] = (uint32_t)(v7 >> 32);
                    v32 = *(uint64_u *)&local_b0[8];
                    *(uint64_u *)&local_b0[8] = v4;
                    v7 = insert128((uint128_t)v31, v30, 32, 32);
                    v4 = v32;
                    goto continue_b7;
                }
            }
            if ((uint32_t)(v7 >> 32) <= v30) {
                if ((uint32_t)(v7 >> 32) >= v30) {
                    v33 = v7;
                } else {
                    if ((uint32_t)v7 >= v30) {
                        v33 = v7;
                    } else {
                        if ((uint32_t)(v7 >> 32) != 0) {
                            memcpy(0, ((void *)(v4)), v28 << 2);
                        }
                        v33 = insert128(v7, v30, 0, 32);
                    }
                    v34 = *(uint64_u *)&local_b0[8];
                    *(uint64_u *)&local_e8[24] = v4;
                    v35 = v30;
                    v28 = (uint32_t)v28;
                    v36 = v28 << 2;
                    memcpy(((void *)(*(uint64_u *)&local_e8[24] + v36)), ((void *)(v34 + v36)), (v35 - v28) << 2);
                }
            } else {
                if (*(uint32_u *)local_b0 >= (uint32_t)(v7 >> 32)) {
                    *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_b0[8];
                } else {
                    *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_b0[8];
                    if (v30 != 0) {
                        memcpy(0, ((void *)(*(uint64_u *)&local_e8[24])), (uint64_t)v30 << 2);
                    }
                    *(uint32_u *)local_b0 = (uint32_t)(v7 >> 32);
                }
                v37 = v30;
                v38 = v4;
                v33 = v7;
                v39 = v37;
                v40 = v39 << 2;
                memcpy(((void *)(*(uint64_u *)&local_e8[24] + v40)), ((void *)(v38 + v40)), ((uint32_t)v28 - v39) << 2);
                v28 = v39;
            }
            if ((uint32_t)v28 != 0) {
                v41 = *(ptr_u *)&local_b0[8];
                v42 = 0;
                do {
                    v43 = v42 << 2;
                    v44 = v4 + v43;
                    v45 = *(uint32_u *)v44;
                    v46 = ((char *)(v41)) + v43;
                    *(uint32_u *)v44 = *(uint32_u *)v46;
                    *(uint32_u *)v46 = v45;
                    v42 = v42 + 1;
                } while ((uint32_t)v28 != v42);
            }
            v7 = *(uint64_u *)local_b0;
            *(uint64_u *)local_b0 = v33;
        continue_b7:
            v27 = v27 + 1;
        } while (v27 < a1->f0x138_16);
        a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
    }
    ((struct s_140a31310_0 * (*)(FD_ANYARGS))sub_140a31310)(local_b0,   &v47);
    v48 = (struct s_144813880_32 *)a1->f0x20_64;
    v49 = v48->f0x20_64;
    v50 = (uint64_t)v48->f0x1c_32 & 0x7fffffff;
    if (v50 != 0) {
        v51 = (struct s_144813880_33 *)(v49 != 1 ? v49 + (uint64_t)v48 + 32 : 0);
        v52 = (v50 << 3) + (v50 << 6);
        while (v51->f0x40_32 != 0x32b4a037) {
            if (v52 == 72) goto L_b52;
            v51 = ((struct s_1400525e0_35 *)(((char *)((void *)v51)) + 72));
            v52 = v52 - 72;
        }
        sub_144debac0(local_138, ((void *)(sub_144d9e2f0(v51, 0x32b4a037))));
        v53 = ((uint64_t)(sub_144f99560(((struct s_140014c60_34 *)(*(uint64_u *)local_138)))));
        *(uint64_u *)&local_e8[24] = v53;
        if (v53 == 0) {
            a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
        } else {
            v54 = *(uint64_u *)&local_c8[16] + 4;
            ((void (*)(FD_ANYARGS))sub_140f5bb20)(local_b0, *(uint32_u *)v54,   &v47);
            if (*(uint32_u *)v54 == 0) {
                a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
            } else {
                v55 = 0;
                v56 = 0;
                do {
                    *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 4) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 8) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 12) = 0x3f800000;
                    v57 = (uint32_t)1 << ((uint8_t)v55 & 0x1f);
                    v58 = (uint64_t)local_e8 + (v55 >> 5 << 2) + 72;
                    *(uint32_u *)v58 = *(uint32_u *)v58 | v57;
                    v59 = sub_1451a2c30(((struct s_140014650_34 *)(a1->f0x20_64)), (uint32_t)v55);
                    v60 = sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_e8[24])), (uint32_t)v59);
                    if (v60 == 0) goto continue_b47;
                    sub_144debac0(local_128, ((void *)(v60)));
                    v61 = ((struct s_140014c20_0 *)(*(ptr_u *)local_128));
                    local_ec = 0;
                    if ((uint8_t)sub_144debee0(v61, &local_ec) == 0) {
                        sub_144debac0(local_118, ((void *)(v60)));
                        if ((uint8_t)sub_145075d60(((struct s_140088f00_0 *)(*(uint64_u *)local_118)), local_158) == 0) {
                            sub_140092750(&local_168, v60);
                            if ((uint8_t)sub_14089b710(((struct s_140088f00_0 *)(local_168)), local_e8) != 0) {
                                v62 = *(uint32_u *)local_e8;
                                v63 = *(uint32_u *)&local_e8[4];
                                v64 = *(uint32_u *)&local_e8[8];
                                v65 = *(uint32_u *)&local_e8[12];
                                *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56) = v62;
                                *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 4) = v63;
                                *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 8) = v64;
                                *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 12) = v65;
                                v47 = v62;
                                *(uint32_u *)v58 = *(uint32_u *)v58 | v57;
                                goto continue_b47;
                            }
                            sub_144debac0(&local_160, ((void *)(v60)));
                            v66 = ((int8_t (*)(FD_ANYARGS))sub_145075dc0)(local_160, local_c8,   &v47);
                            if ((uint8_t)v66 == 0) goto continue_b47;
                            v47 = *(uint128_t *)local_c8;
                        } else {
                            v47 = *(uint128_t *)local_158;
                        }
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56) = v47;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 4) = (uint32_t)(v47 >> 32);
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 8) = (uint32_t)(v47 >> 64);
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 12) = (uint32_t)(v47 >> 96);
                        *(uint32_u *)v58 = *(uint32_u *)v58 | v57;
                    } else {
                        v67 = local_ec;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56) = v67;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 4) = v67;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 8) = v67;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v56 + 12) = v67;
                        v47 = v67;
                        *(uint32_u *)v58 = *(uint32_u *)v58 | v57;
                    }
                continue_b47:
                    v55 = v55 + 1;
                    v56 = v56 + 16;
                } while (v55 < *(uint32_u *)(*(uint64_u *)&local_c8[16] + 4));
                a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
            }
        }
    }
L_b52:
    v68 = a3->f0x8_32;
    *(uint128_t *)local_e8 = v_eq32x4(v47, v47);
    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    if ((uint32_t)(v7 >> 32) == 0) {
        v69 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v70 = 0xffffffff;
    } else {
        v71 = 0;
        do {
            v72 = *(uint32_u *)(v4 + (v71 << 2));
            v73 = *(ptr_u *)(a1->f0x120_64 + (uint64_t)v72 * 56 + 24);
            v74 = VCALL(v73, 6)(v73, *(uint64_u *)&local_c8[16], *(uint32_u *)&local_b0[4] == 0 ? 0 : (uint64_t)local_b0);
            v75 = *(float_u *)local_c8;
            if (v72 != v68) {
                if (!(v75 > as_f32((uint32_t)v74))) {
                    if (*(float_u *)&local_c8[4] > as_f32((uint32_t)v74)) {
                        v76 = 1;
                        v77 = (uint64_t)&local_c8[4];
                    } else {
                        if (!(*(float_u *)&local_c8[8] > as_f32((uint32_t)v74))) {
                            v78 = *(float_u *)&local_c8[12];
                            if (v78 > as_f32((uint32_t)v74)) {
                                v77 = (uint64_t)&local_c8[12];
                                v76 = 3;
                                v69 = (uint128_t)as_u32(v78);
                                goto L_b70;
                            }
                            v69 = (uint128_t)as_u32(v78);
                            goto continue_b71;
                        }
                        v76 = 2;
                        v77 = (uint64_t)&local_c8[8];
                    }
                } else {
                    v76 = 0;
                    v77 = (uint64_t)local_c8;
                }
                v79 = 3;
                do {
                    v80 = (uint64_t)local_e8 + (v79 << 2);
                    v81 = *(uint32_u *)(v80 + 28);
                    *(uint32_u *)v80 = *(uint32_u *)(v80 - 4);
                    v79 = v79 - 1;
                    *(uint32_u *)(v80 + 32) = v81;
                } while (v79 > v76);
                v69 = v81;
            } else {
                if (v75 >= as_f32((uint32_t)v74)) {
                    v76 = 0;
                    v77 = (uint64_t)local_c8;
                } else if (*(float_u *)&local_c8[4] >= as_f32((uint32_t)v74)) {
                    v76 = 1;
                    v77 = (uint64_t)&local_c8[4];
                } else {
                    if (!(*(float_u *)&local_c8[8] >= as_f32((uint32_t)v74))) {
                        v82 = *(float_u *)&local_c8[12];
                        if (v82 >= as_f32((uint32_t)v74)) {
                            v77 = (uint64_t)&local_c8[12];
                            v76 = 3;
                            v69 = (uint128_t)as_u32(v82);
                            goto L_b70;
                        }
                        v69 = (uint128_t)as_u32(v82);
                        goto continue_b71;
                    }
                    v76 = 2;
                    v77 = (uint64_t)&local_c8[8];
                }
                v83 = 3;
                do {
                    v84 = (uint64_t)local_e8 + (v83 << 2);
                    v85 = *(uint32_u *)(v84 + 28);
                    *(uint32_u *)v84 = *(uint32_u *)(v84 - 4);
                    v83 = v83 - 1;
                    *(uint32_u *)(v84 + 32) = v85;
                } while (v83 > v76);
                v69 = v85;
            }
        L_b70:
            *(uint32_u *)v77 = v74;
            *(uint32_u *)(local_e8 + (v76 << 2)) = v72;
        continue_b71:
            v71 = v71 + 1;
        } while (v71 != (uint32_t)(v7 >> 32));
        v70 = *(uint32_u *)local_e8;
    }
    if (a1->f0x88_16 == 0) {
        v86 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
    } else {
        v87 = a1->f0x98_16;
        v88 = a1->vt->vf36__purecall(a1, v69);
        __chkstk();
        v89 = v5 - ((uint32_t)(((uint64_t)v87 << 2) + 15) & 0xfffffff0);
        v90 = (uint32_t)v88;
        v91 = ((v90 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v92 = v89 - v91;
        __chkstk();
        *(uint64_u *)local_138 = v89;
        *(uint64_u *)local_128 = v92;
        *(uint32_u *)local_118 = v88;
        *(uint64_u *)&local_118[24] = v89;
        *(uint64_u *)&local_118[16] = v87;
        *(uint32_u *)&local_138[8] = v87;
        *(uint32_u *)&local_128[8] = v88;
        *(uint64_u *)&local_118[8] = v92 - v91;
        sub_144811a70(((struct class_14667eb80 *)(a1)), ((struct s_1405b6780_0 *)(local_158)), ((void *)(*(uint64_u *)&local_c8[16])), 0xffffffff);
        v93 = *(float_u *)local_c8;
        *(ptr_u *)&local_118[32] = ((char *)((void *)a1)) + 144;
        *(uint8_t *)&local_e8[24] = *(uint8_t *)&local_158[16];
        if (v70 == -1) {
            v94 = 3.4028235e38f;
        } else {
            v95 = v93 - v93;
            if (!(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v95) ^ u128(0x8000000080000000, 0x8000000080000000))), v95))) {
                v94 = 3.4028235e38f;
            } else {
                v96 = (void *)((uint64_t)v70 * 56 + a1->f0x120_64);
                v97 = *(ptr_u *)&local_118[24];
                sub_14522d970(v97, *(uint64_u *)&local_118[16]);
                sub_1453fef20(((struct s_1453fef20_0 *)(v96)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_c8[16])), v97);
                sub_14522d750(((struct s_140040120_33 *)(*(uint64_u *)&local_118[32])), local_138, ((struct s_140004ce0_1 *)(local_128)), ((struct s_1400262f0_0 *)(local_118)));
                if ((uint32_t)v88 == 0) {
                    v98 = 0.0f;
                } else {
                    v99 = 0;
                    v98 = 0.0f;
                    do {
                        v100 = v92 + (v99 << 2);
                        if (*(float_u *)v100 > 0.0f) {
                            v101 = ((struct class_14667eb80 *)((struct class_14667eb80 *)a1))->vf21(((struct s_140003ab0_36 *)(*(uint64_u *)&local_c8[16])), __noarg, (uint32_t)v99);
                            v102 = *(float_u *)v100;
                            v103 = v102 * as_f32((uint32_t)v101);
                            v104 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v103 < 0.0f), insert128(v101, as_u32(f32_fma(-v102, as_f32((uint32_t)v101), -0.0f)), 0, 32), (uint128_t)as_u32(v103));
                            v98 = as_f32((uint32_t)v104) + v98;
                        }
                        v99 = v99 + 1;
                    } while (v90 != v99);
                }
                if ((*(uint8_t *)&local_e8[24] & 1) != 0) {
                    v98 = v98 + v93;
                }
                v94 = f32_min_x86(v98, 3.4028235e38f);
            }
        }
        v105 = *(uint32_u *)&local_e8[4];
        if (v105 != -1) {
            v106 = *(float_u *)&local_c8[4];
            v107 = v106 - v93;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v107) ^ u128(0x8000000080000000, 0x8000000080000000))), v107)) {
                v108 = (void *)((uint64_t)v105 * 56 + a1->f0x120_64);
                v109 = *(ptr_u *)&local_118[24];
                sub_14522d970(v109, *(uint64_u *)&local_118[16]);
                sub_1453fef20(((struct s_1453fef20_0 *)(v108)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_c8[16])), v109);
                sub_14522d750(((struct s_140040120_33 *)(*(uint64_u *)&local_118[32])), local_138, ((struct s_140004ce0_1 *)(local_128)), ((struct s_1400262f0_0 *)(local_118)));
                if ((uint32_t)v88 == 0) {
                    v110 = 0.0f;
                } else {
                    v111 = 0;
                    v110 = 0.0f;
                    do {
                        v112 = v92 + (v111 << 2);
                        if (*(float_u *)v112 > 0.0f) {
                            v113 = ((struct class_14667eb80 *)((struct class_14667eb80 *)a1))->vf21(((struct s_140003ab0_36 *)(*(uint64_u *)&local_c8[16])), __noarg, (uint32_t)v111);
                            v114 = *(float_u *)v112;
                            v115 = v114 * as_f32((uint32_t)v113);
                            v110 = v110 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v115 < 0.0f), insert128(v113, as_u32(f32_fma(-v114, as_f32((uint32_t)v113), -0.0f)), 0, 32), (uint128_t)as_u32(v115)));
                        }
                        v111 = v111 + 1;
                    } while (v90 != v111);
                }
                if ((*(uint8_t *)&local_e8[24] & 1) != 0) {
                    v110 = v110 + v106;
                }
                v70 = v94 > v110 ? v105 : v70;
                v94 = f32_min_x86(v110, v94);
            }
        }
        v116 = *(uint32_u *)&local_e8[8];
        if (v116 != -1) {
            v117 = *(float_u *)&local_c8[8];
            v118 = v117 - v93;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v118) ^ u128(0x8000000080000000, 0x8000000080000000))), v118)) {
                v119 = (void *)((uint64_t)v116 * 56 + a1->f0x120_64);
                v120 = *(ptr_u *)&local_118[24];
                sub_14522d970(v120, *(uint64_u *)&local_118[16]);
                sub_1453fef20(((struct s_1453fef20_0 *)(v119)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_c8[16])), v120);
                sub_14522d750(((struct s_140040120_33 *)(*(uint64_u *)&local_118[32])), local_138, ((struct s_140004ce0_1 *)(local_128)), ((struct s_1400262f0_0 *)(local_118)));
                if ((uint32_t)v88 == 0) {
                    v121 = 0.0f;
                } else {
                    v122 = 0;
                    v121 = 0.0f;
                    do {
                        v123 = v92 + (v122 << 2);
                        if (*(float_u *)v123 > 0.0f) {
                            v124 = ((struct class_14667eb80 *)((struct class_14667eb80 *)a1))->vf21(((struct s_140003ab0_36 *)(*(uint64_u *)&local_c8[16])), __noarg, (uint32_t)v122);
                            v125 = *(float_u *)v123;
                            v126 = v125 * as_f32((uint32_t)v124);
                            v121 = v121 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v126 < 0.0f), insert128(v124, as_u32(f32_fma(-v125, as_f32((uint32_t)v124), -0.0f)), 0, 32), (uint128_t)as_u32(v126)));
                        }
                        v122 = v122 + 1;
                    } while (v90 != v122);
                }
                if ((*(uint8_t *)&local_e8[24] & 1) != 0) {
                    v121 = v121 + v117;
                }
                v70 = v94 > v121 ? v116 : v70;
                v94 = f32_min_x86(v121, v94);
            }
        }
        v127 = *(uint32_u *)&local_e8[12];
        if (v127 == -1) {
            v86 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
        } else {
            v128 = *(float_u *)&local_c8[12];
            v129 = v128 - v93;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v129) ^ u128(0x8000000080000000, 0x8000000080000000))), v129)) {
                v130 = (void *)((uint64_t)v127 * 56 + a1->f0x120_64);
                v131 = *(ptr_u *)&local_118[24];
                sub_14522d970(v131, *(uint64_u *)&local_118[16]);
                sub_1453fef20(((struct s_1453fef20_0 *)(v130)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_c8[16])), v131);
                sub_14522d750(((struct s_140040120_33 *)(*(uint64_u *)&local_118[32])), local_138, ((struct s_140004ce0_1 *)(local_128)), ((struct s_1400262f0_0 *)(local_118)));
                if ((uint32_t)v88 == 0) {
                    v132 = 0.0f;
                } else {
                    v133 = 0;
                    v134 = 0.0f;
                    do {
                        v135 = v92 + (v133 << 2);
                        if (*(float_u *)v135 > 0.0f) {
                            v136 = ((struct class_14667eb80 *)((struct class_14667eb80 *)a1))->vf21(((struct s_140003ab0_36 *)(*(uint64_u *)&local_c8[16])), __noarg, (uint32_t)v133);
                            v137 = *(float_u *)v135;
                            v138 = v137 * as_f32((uint32_t)v136);
                            v139 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v138 < 0.0f), insert128(v136, as_u32(f32_fma(-v137, as_f32((uint32_t)v136), -0.0f)), 0, 32), (uint128_t)as_u32(v138));
                            v134 = as_f32((uint32_t)v139) + v134;
                        }
                        v133 = v133 + 1;
                    } while (v90 != v133);
                    v132 = v134;
                }
                if ((*(uint8_t *)&local_e8[24] & 1) != 0) {
                    v132 = v128 + v132;
                }
                v70 = v94 > v132 ? v127 : v70;
                v86 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
            } else {
                v86 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
            }
        }
    }
    if (v70 == -1) {
        if (v86->f0x8_32 == -1) {
            v140 = 0;
            v86->f0x8_32 = v140;
        }
    } else {
        v86->f0x8_32 = v70;
    }
    *(uint32_u *)&local_b0[4] = 0;
    sub_144f5d9a0(((void *)(*(uint64_u *)&local_b0[8])));
    *(uint64_u *)&local_b0[8] = 0;
    *(uint32_u *)local_b0 = 0;
    sub_144f5d9a0(0);
    return;
}

struct class_14667ed10 *class_14667ed10::ctor(struct class_14667ed10 *a2)
{
    uint16_t v1, v6, v9;
    uint64_t v2, v4, v8, v10, v11, v12, v14, v15, v17;
    struct s_144814810_0 *v3;
    void *v5, *v13, *v16;
    struct s_144814870_1 *v7;

    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor(((struct class_14667eb80 *)(a2)));
    this->vt = ((struct class_14667ed10_vtbl *)((void *)&g_14667ed10));
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    v1 = a2->f0x128_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 56;
        this->f0x128_16 = v1;
        this->f0x12a_16 = v1;
        v3 = (struct s_144814810_0 *)sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = ((char *)((void *)v3)) + v4;
            if (v5 != NULL) {
                sub_144814640(((struct s_144814640_0 *)(v5)));
            }
            v4 = v4 + 56;
        } while (v2 != v4);
        this->f0x120_64 = (uint64_t)v3;
        v6 = this->f0x128_16;
        if (v6 != 0) {
            v7 = (struct s_144814870_1 *)a2->f0x120_64;
            v8 = (uint64_t)v6 * 56;
            do {
                sub_1448147e0(v3, v7);
                v3 = ((struct s_144814810_0 *)(((char *)((void *)v3)) + 56));
                v7 = ((struct s_1404e5f70_0 *)(((char *)((void *)v7)) + 56));
                v8 = v8 - 56;
            } while (v8 != 0);
        }
    }
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    v9 = a2->f0x138_16;
    if (v9 == 0) {
        return this;
    }
    v10 = (uint32_t)v9 << 3;
    v11 = sub_144d9c140(8, v10);
    v12 = 0;
    do {
        v13 = (void *)(v11 + v12);
        if (v13 != NULL) {
            sub_14037c890(v13);
        }
        v12 = v12 + 8;
    } while (v10 != v12);
    this->f0x13a_16 = v9;
    this->f0x130_64 = v11;
    this->f0x138_16 = v9;
    v14 = 0;
    do {
        v15 = v14 << 3;
        v16 = *(ptr_u *)(a2->f0x130_64 + v15);
        v17 = VCALL(v16, 8)(v16);
        *(uint64_u *)(this->f0x130_64 + v15) = v17;
        v14 = v14 + 1;
    } while (v14 < this->f0x138_16);
    return this;
}

struct s_144814640_0 *sub_144814640(struct s_144814640_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v11, v12;
    struct class_1465a3000 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    a1->f0x0_64 = 0;
    sub_145108fa0(((char *)((void *)a1)) + 16);
    sub_14518c500(((char *)((void *)a1)) + 24);
    a1->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        if (v4 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a3000 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 48;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    if (v2 != NULL) {
        ((struct class_1465a3000 *)(v2))->ctor_2();
    }
    a1->f0x0_64 = (uint64_t)v2;
    return a1;
}

struct s_144814810_0 *sub_1448147e0(struct s_144814810_0 *a1, struct s_144814870_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_144814810(a1);
        sub_144814870(a1, a2);
    }
    return a1;
}

void sub_144814810(struct s_144814810_0 *a1)
{
    void *v1, *v2;

    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x18_64 = 0;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x10_64 = 0;
    }
    sub_1410e79d0(((struct class_1465a3000 *)(a1->f0x0_64)));
    a1->f0x30_32 = 0;
    return;
}

struct s_144814870_0 *sub_144814870(struct s_144814870_0 *a1, struct s_144814870_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    sub_144f9fc30(a1);
    sub_145108fa0(((char *)((void *)a1)) + 16);
    sub_14518c500(((char *)((void *)a1)) + 24);
    a1->f0x0_64 = ((uint64_t)(sub_1440ae9f0(((struct class_1465a3000 *)(a2->f0x0_64)))));
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 13)(v1);
    }
    a1->f0x10_64 = v2;
    v3 = (void *)a2->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 11)(v3);
    }
    a1->f0x18_64 = v4;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    a1->f0x30_32 = a2->f0x30_32;
    return a1;
}

int32_t sub_1448148f0(struct s_1448148f0_0 *a1)
{
    struct s_1440aeb70_0 *v1;
    void *v2, *v3;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0;
    v1 = (struct s_1440aeb70_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        local_14 = (uint32_t)sub_1440aeb70(v1);
        sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        local_14 = (uint32_t)VCALL(v2, 12)(v2);
        sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        local_14 = (uint32_t)VCALL(v3, 7)(v3);
        sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 32)), 4);
    sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 36)), 4);
    sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 40)), 4);
    sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 44)), 4);
    return local_18;
}

void sub_1448149d0(struct s_1448149d0_0 *a1, uint32_t a2, struct s_1448149d0_2 *a3)
{
    uint64_t v1;
    struct s_1448119e0_0 *v2;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v2 = (struct s_1448119e0_0 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    sub_1448119e0(v2, a2, a3); return;
}

void sub_144814a20(struct s_144814a20_0 *a1, uint32_t a2, struct s_144814a20_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (uint32_t)VCALL(a1, 3)(a1);
    if (v1 != 0) {
        if (a1->f0x18_16 == 0) {
            if (v1 - 1 >= a2) {
                VCALL(a1, 5)(a1, a2, a3); return;
            }
        } else {
            v2 = (void *)a1->f0x10_64;
            v3 = 0;
            do {
                if (*(uint16_u *)(((char *)(v2)) + (v3 << 3) + 4) == a2) {
                    VCALL(a1, 5)(a1, (uint32_t)v3, a3); return;
                }
                v3 = v3 + 1;
            } while (v1 != v3);
        }
    }
    v4 = a3->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    return;
}

uint64_t sub_144814ab0(struct s_144814ab0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    void *v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v5;
    uint8_t v6, v7;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[12];
    uint8_t local_30[16];

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a1->f0x20_32;
        v3 = a5;
        v4 = a1->f0x24_32;
        v5 = a6;
        v6 = a8;
        v7 = a7;
        v8 = v2 << 2;
        *(uint32_u *)local_30 = v4;
        *(uint64_u *)&local_30[8] = a2 + v8;
        *(uint64_u *)local_40 = v3 + v8;
        *(uint32_u *)&local_40[8] = v4;
        *(uint32_u *)local_60 = v4;
        *(uint64_u *)&local_60[8] = a3 + v8;
        *(uint32_u *)local_50 = v4;
        *(uint64_u *)&local_50[8] = a4 + v2 * 40;
        a1 = (struct s_144814ab0_0 *)VCALL(v1, 9)(v1, local_30, local_60, local_50, local_40, v5, v7, v6);
    }
    return (uint64_t)a1;
}

uint64_t sub_144814b70(struct s_144814b70_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4;
    void *v5, *v6, *v7;
    uint8_t local_38;
    uint8_t local_30;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    v3 = a6;
    v4 = a5;
    v5 = ((char *)(a2)) + (v1 << 2);
    *(uint32_u *)local_28 = v2;
    *(ptr_u *)&local_28[8] = v5;
    v6 = (void *)a1->f0x10_64;
    if (v6 == NULL) {
        if (v2 != 0) {
            return ((uint64_t)(memset(v5, 0, (uint64_t)v2 << 2)));
        }
    } else {
        *(uint32_u *)local_18 = v2;
        *(uint64_u *)&local_18[8] = a3 + v1 * 40;
        v7 = *(ptr_u *)v6;
        local_30 = v3;
        local_38 = v4;
        a3 = VTCALL(v7, 4)(v6, local_28, local_18);
    }
    return a3;
}

void sub_144814c00(struct s_144814c00_0 *a1)
{
    void *v1;

    sub_144814810(a1);
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x0_64 = 0;
    return;
}

void class_14667ed10::dtor()
{
    uint64_t v1, v3, v4;
    uint16_t v2;

    this->vt = ((struct class_14667ed10_vtbl *)((void *)&g_14667ed10));
    this->vf2();
    if (this->f0x13a_16 != 0) {
        v1 = this->f0x130_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12a_16;
    if (v2 == 0) {
        ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_2(); return;
    }
    v3 = this->f0x120_64;
    v4 = 0;
    do {
        sub_144814c00(((struct s_144814810_0 *)(v3 + v4)));
        v4 = v4 + 56;
    } while ((uint64_t)v2 * 56 != v4);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_2(); return;
}

struct class_14667ed10 *class_14667ed10::ctor_2()
{
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_3(2);
    this->vt = ((struct class_14667ed10_vtbl *)((void *)&g_14667ed10));
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    return this;
}
