#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431ead70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f5540.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402648b0.h"
#include "unsorted/140265270.h"
#include "unsorted/1402653d0.h"
#include "unsorted/14026b140.h"
#include "unsorted/14026bbe0.h"
#include "unsorted/140341340.h"
#include "unsorted/1403cb700.h"
#include "unsorted/14046ac80.h"
#include "unsorted/140610990.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1406f7060.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140aef580.h"
#include "unsorted/140e063e0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/141141270.h"
#include "unsorted/1411cef10.h"
#include "unsorted/141221ec0.h"
#include "unsorted/1414f60f0.h"
#include "unsorted/141fb4190.h"
#include "unsorted/1431e02b0.h"
#include "unsorted/1431e8710.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eadd50.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144fb8210.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145126410.h"
#include "unsorted/14512f280.h"
#include "unsorted/145243d50.h"
#include "unsorted/145243df0.h"
#include "unsorted/14526ac00.h"
#include "unsorted/1453453d0.h"
#include "unsorted/1453454b0.h"
#include "unsorted/1453457a0.h"
#include "unsorted/145345e70.h"
#include "unsorted/14535e590.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456d2510.h"

void class_1463d7ac0::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_14018f440_32 *a4)
{
    struct s_145243df0_0 *v1;
    struct s_1431ead70_32 *v2;
    void *v3, *v9;
    uint128_t v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v5;
    float v7, v8;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_145243df0_0 *)sub_144d9f7c0(a3->f0x9c_32);
    v2 = (struct s_1431ead70_32 *)sub_1403ccb30(this->f0x1c_32, this->f0x20_32, v1);
    v3 = (void *)(this->f0x30_64 + 0x439c);
    *(uint64_u *)local_68 = v2->f0x0_64;
    *(uint64_u *)&local_68[8] = v2->f0x8_64;
    sub_1403cd040(((struct s_1403cd040_0 *)(local_58)), a3, ((struct s_140341340_1 *)(local_68)), ((struct s_1403cd040_3 *)(v3)), 0);
    v4 = sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), a3, local_7c, 2, 0);
    v5 = this->f0x20_32 - 1;
    v6 = sub_1456d2510(v1, v5 < 5 ? v5 : 5, v4, a4->f0x14c_32);
    v7 = this->f0x48_f32;
    v8 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)!(as_f32((uint32_t)v6) <= 0.0f), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) * 6.0f), 0, 32), a2));
    this->f0x48_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v8), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v7 - v8));
    v9 = (void *)this->f0x10_64;
    if (*(uint32_u *)(((char *)(v9)) + 8) != 0xe94d9038) {
        v10 = 0;
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(a3->f0x9c_32) + 1600)), &local_78);
        v11 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), local_78);
        v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a3)) + 96)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
        v9 = (void *)this->f0x10_64;
    }
    *(uint128_t *)(((char *)((void *)this)) + 96) = v10;
    this->f0x4c_f32 = 1.0f / *(float_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
    if (this->f0x20_32 == 1 || v2->f0xc_32 == 0) {
        this->sub_1431eb290(a2, a3, a4);
    } else {
        this->sub_1431eb150(a2, a3, ((struct s_140e06560_0 *)(a4)));
    }
    return;
}

void class_1463d7ac0::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_14018f440_32 *a4)
{
    this->vf0(a2, a3, a4); return;
}

void class_1463d7ac0::vf4(struct s_1431e98a0_1 *a2)
{
    uint128_t v1;
    uint32_t v2;

    if (*(uint32_u *)(this->f0x10_64 + 8) != 0xe94d9038) {
        v1 = 0;
        v2 = 0xc0a00000;
    } else {
        v1 = *(uint128_t *)(((char *)((void *)this)) + 96);
        a2->f0x2c_32 = 1;
        a2->f0x34_32 = 0x40a00000;
        v2 = 0x41200000;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v1;
    a2->f0x24_32 = v2;
    return;
}

int8_t class_1463d7ac0::vf9()
{
    return (this->f0x51_8 | this->f0x50_8) & 1;
}

int8_t class_1463d7ac0::vf11()
{
    return 0.0f >= this->f0x48_f32;
}

int8_t class_1463d7ac0::vf15()
{
    return this->f0x51_8 ^ 1;
}

void class_1463d7ac0::vf18()
{
    struct s_1431eaff0_33 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint128_t v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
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
            *(ptr_u *)v8 = (void *)&g_1463d6590;
            v9 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v8)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v8)) + 8) = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 40) = this->f0x28_32;
            *(uint128_t *)(((char *)(v8)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v8)) + 64) = this->f0x40_8;
            *(ptr_u *)v8 = (void *)&g_1463d7ac0;
            *(v256_u *)(((char *)(v8)) + 72) = *(v256_u *)(((char *)((void *)this)) + 72);
            *(uint64_u *)(((char *)(v8)) + 104) = this->f0x68_64;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1463d7ac0::sub_1431eb150(uint128_t a2, struct s_1400016d0_33 *a3, struct s_140e06560_0 *a4)
{
    struct s_1431f06d0_1 *v1;
    uint32_t v2, v5;
    struct s_1431eb150_32 *v3;
    struct s_1431f06d0_2 *v4;
    struct s_1431eeb50_2 *v6;
    struct s_1431eeb50_3 *v7;

    v1 = (struct s_1431f06d0_1 *)this->f0x10_64;
    if (this->f0x18_32 != 1) {
        v2 = this->f0x1c_32;
        v3 = (struct s_1431eb150_32 *)sub_1431e02b0(v1, v2);
        if ((*(uint8_t *)(((char *)(sub_144d9f7c0(a3->f0x9c_32))) + 371) & 0x20) != 0 || this->f0x52_8 != 0) {
            this->sub_1431f2360(a2, a3, ((struct s_1400f5540_0 *)(a4)));
        } else {
            v4 = (struct s_1431f06d0_2 *)sub_145243f40(v1, v2);
            this->sub_1431f06d0(v1, v4, ((struct s_1431f06d0_3 *)(v3)), ((uint64_t)(a4)), ((uint64_t)(a3)), (uint32_t)a2, this->f0x4c_32, this->f0x20_32, this->f0x30_64);
        }
        if (this->f0x3d_8 == 1) {
            this->f0x48_32 = (uint32_t)sub_14503ff50(v3->f0x5c_32, v3->f0x60_32);
        }
    } else {
        v5 = this->f0x20_32;
        v6 = (struct s_1431eeb50_2 *)sub_145243f40(v1, v5);
        v7 = (struct s_1431eeb50_3 *)sub_1431e02b0(v1, v5);
        this->sub_1431eeb50(v1, v6, v7, ((uint64_t)(a4)), ((uint64_t)(a3)), (uint32_t)a2, this->f0x4c_32, v5, this->f0x30_64);
    }
    this->f0x50_8 = 0;
    a4->f0x144_8 = 0;
    return 0;
}

int8_t class_1463d7ac0::sub_1431eb290(float a2, struct s_1400016d0_33 *a3, struct s_14018f440_32 *a4)
{
    uint32_t v1, v4, v8, v13, v14, v24, v53, v59, v61, v78;
    struct s_1431eb290_32 *v2;
    uint64_t v3, v5, v7, v9, v11, v21;
    void *v6, *v16, *v18, *v70;
    uint16_t v10;
    uint128_t v12, v15, v19, v20, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v49, v51, v60, v62, v65, v68, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103;
    struct s_1431eb290_34 *v17;
    uint8_t v22, v52, v57, v69, v75, v76, v106;
    struct s_1431eb290_35 *v23;
    float v47, v48, v50, v56, v63, v64, v66, v73, v74, v101, v102, v104, v105;
    struct s_1431eb290_39 *v54;
    struct s_1431eb290_40 *v55;
    struct s_1431eb290_41 *v58;
    struct s_1431eb290_42 *v67;
    struct s_1431eb290_36 *v71;
    struct s_1431eb290_37 *v72;
    struct s_1431eb290_38 *v77;
    uint8_t local_1b1;
    uint32_t local_1b0;
    uint8_t local_1ac[36];
    uint8_t local_188[20];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = a3->f0x9c_32;
    *(ptr_u *)&local_1ac[20] = a3;
    v2 = (struct s_1431eb290_32 *)sub_144d9f7c0(v1);
    v3 = this->f0x10_64;
    v4 = this->f0x1c_32;
    *(uint64_u *)&local_1ac[12] = ((uint64_u)(sub_145243f40(((void *)(v3)), v4)));
    v5 = ((uint64_t)(sub_1431e02b0(((void *)(v3)), v4)));
    v6 = ((char *)((void *)v2)) + 5296;
    *(uint64_u *)&local_1ac[4] = v5;
    v7 = sub_144e2caf0(((struct s_140030d60_0 *)(v6)));
    v8 = v2->f0x170_32 & 0x800;
    v9 = sub_145128170(((struct s_140030d60_0 *)(v6)));
    v10 = v2->f0x170_32;
    v11 = sub_144def740(*(uint32_u *)(this->f0x30_64 + 0x42f8), 4);
    v12 = a4->f0x14c_32;
    local_1b1 = v11;
    v13 = this->f0x1c_32;
    *(ptr_u *)&local_1ac[28] = a4;
    v14 = v13 - 1;
    v15 = sub_145243f60(v2, v14 < 5 ? v14 : 5, v12);
    if ((uint8_t)v7 != 0) {
        if (v8 == 0) {
            v16 = ((char *)((void *)v2)) + 5520;
            sub_140066dc0(((struct s_140066dc0_0 *)(v16)));
            v17 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_1ac[28]));
            local_e8 = *(uint128_t *)v16;
            sub_1431ebcb0(v17, &local_e8);
            v18 = ((char *)((void *)v2)) + 5584;
            sub_1402653d0(((struct s_140030e40_0 *)(v18)));
            sub_144fb8210(((struct s_140030e40_0 *)(v18)), local_f8, 1);
            sub_1431ebd80(v17, local_f8);
            sub_1431ebe50(v17, v2->f0x1610_64);
            sub_1431ebed0(((struct s_1431ebed0_0 *)(*(uint64_u *)&local_1ac[12])), ((struct s_1431ebed0_1 *)(*(uint64_u *)&local_1ac[4])), v17, ((struct s_140001440_32 *)(*(uint64_u *)&local_1ac[20])), a2, this->f0x4c_32, this->f0x1c_32);
            *(uint32_u *)local_188 = 0;
            local_1b0 = 0;
            *(uint32_u *)local_1ac = 0;
            if ((uint8_t)sub_140af11b0(((struct s_140030170_0 *)(this->f0x30_64)), local_188) == 0) {
                v19 = 0x3e4ccccd;
            } else {
                v19 = (uint128_t)as_u32(f32_max_x86(*(float_u *)local_188, 0.2f));
            }
            v20 = sub_140705220(v6);
            v21 = sub_1431ed6c0(((struct s_1431ed6c0_0 *)(this->f0x30_64)), &local_1b0, local_1ac);
            if ((uint8_t)v21 == 0) {
                v22 = as_f32((uint32_t)v19) > as_f32((uint32_t)v20);
            } else {
                v23 = (struct s_1431eb290_35 *)sub_144ecfea0(v2);
                v24 = v23->f0x10_32;
                local_168 = *(uint128_t *)v23;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v24, 1,   &v25);
                sub_1414f69c0(v17, &local_108);
                v26 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_108);
                v27 = v_fmul32x4(v26, v26);
                v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
                v29 = v_fmuladd32x4(v26, v28, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 0, 4, 4), v_shuffle32x4(v26, v26, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v30 = (uint32_t)v26;
                v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v29, v29)));
                v32 = rsqrtps(v31);
                v33 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v29, v29, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v34 = v_shuffle32x4(0, v33, 4, 1, 2, 3);
                v35 = v_select32x4(v34, v28, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, v_shuffle32x4(v27, v27, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31), 0, 5, 2, 3));
                v36 = v_select32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29);
                v37 = rcpps(v35);
                v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
                v40 = rcpps(v39);
                v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
                v43 = v_fmul32x4(v42, v42);
                v44 = v_fmul32x4(v43, v43);
                v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v41, v42)));
                v46 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v35, v38), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v38), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45)), ~v33 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v47 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2)) - as_f32((uint32_t)v25);
                v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v49 = fmodf(v48 + v47, 6.2831855f);
                v50 = as_f32((uint32_t)v49) - v48;
                v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
                v52 = *(float_u *)local_1ac > as_f32((uint32_t)v51);
                v53 = v_fcmp_olt32x4(v20, v19) & v_fcmp_olt32x4((uint128_t)local_1b0, v51);
                v22 = (uint8_t)v53 & v52;
                v21 = (__clobbered_rax & 0xffffffffffffff00) | v52;
            }
            this->f0x50_8 = v22;
            v17->f0x144_8 = 1;
            return v21;
        }
    }
    if (((uint8_t)v9 & !((v10 >> 11) & 1)) != 1) {
        v54 = ((struct s_140e257d0_0 *)(*(ptr_u *)&local_1ac[12]));
        v55 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_1ac[28]));
        sub_1431ed7f0(((struct s_1431ed7f0_0 *)(v54)), ((struct s_1431ed7f0_1 *)(*(uint64_u *)&local_1ac[4])), v55, ((struct s_140001440_32 *)(*(uint64_u *)&local_1ac[20])), a2, this->f0x4c_32, this->f0x1c_32);
        v56 = v54->f0xf4_f32;
        if (this->f0x53_8 != 0) {
            v56 = f32_max_x86(v56, as_f32((uint32_t)v15));
        }
        v57 = local_1b1 | (v56 > v55->f0xb0_f32);
        v58 = (struct s_1431eb290_41 *)sub_144ecfea0(v2);
        v59 = v58->f0x10_32;
        local_138 = *(uint128_t *)v58;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v59, 1,   &v60);
        sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_188)), v2, v55, a2, 0, 0);
        v61 = *(uint32_u *)&local_188[16];
        local_148 = *(uint128_t *)local_188;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v61, 1,   &v62);
        v63 = as_f32((uint32_t)v62) - as_f32((uint32_t)v60);
        v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v63), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v65 = fmodf(v64 + v63, 6.2831855f);
        v66 = as_f32((uint32_t)v65) - v64;
        v67 = (struct s_1431eb290_42 *)this->f0x10_64;
        v68 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v65, as_u32(v66), 0, 32));
        v69 = (v67->f0x50_f32 > f32_max_x86(as_f32((uint32_t)(v68 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v68))) & v57;
        this->f0x50_8 = v69;
        v55->f0x144_8 = 0;
        return ((uint64_t)v67 & 0xffffffffffffff00) | v69;
    }
    v70 = ((char *)((void *)v2)) + 5584;
    sub_1402653d0(((struct s_140030e40_0 *)(v70)));
    sub_144fb8210(((struct s_140030e40_0 *)(v70)), local_118, 1);
    v71 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_1ac[28]));
    sub_1431ebd80(v71, local_118);
    v72 = ((struct s_140e257d0_0 *)(*(ptr_u *)&local_1ac[12]));
    sub_1431ed7f0(((struct s_1431ed7f0_0 *)(v72)), ((struct s_1431ed7f0_1 *)(*(uint64_u *)&local_1ac[4])), v71, ((struct s_140001440_32 *)(*(uint64_u *)&local_1ac[20])), a2, this->f0x4c_32, this->f0x1c_32);
    v73 = v72->f0xf4_f32;
    if (this->f0x53_8 == 0) {
        v74 = v73;
    } else {
        v74 = f32_max_x86(v73, as_f32((uint32_t)v15));
    }
    v75 = local_1b1 | (v74 > v71->f0xb0_f32);
    *(uint32_u *)local_188 = 0;
    local_1b0 = 0;
    v21 = sub_1431ed6c0(((struct s_1431ed6c0_0 *)(this->f0x30_64)), local_188, &local_1b0);
    if ((uint8_t)v21 == 0) {
        v76 = v75;
    } else {
        v77 = (struct s_1431eb290_38 *)sub_144ecfea0(v2);
        v78 = v77->f0x10_32;
        local_158 = *(uint128_t *)v77;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v78, 1,   &v79);
        sub_1414f69c0(v71, &local_128);
        v80 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_128);
        v81 = v_fmul32x4(v80, v80);
        v82 = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
        v83 = v_fmuladd32x4(v80, v82, v_fmul32x4(v_shuffle32x4(v80, v80, 1, 0, 4, 4), v_shuffle32x4(v80, v80, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v84 = (uint32_t)v80;
        v85 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v83, v83)));
        v86 = rsqrtps(v85);
        v87 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v83, v83, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v88 = v_shuffle32x4(0, v87, 4, 1, 2, 3);
        v89 = v_select32x4(v88, v82, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v81, v_shuffle32x4(v81, v81, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85), 0, 5, 2, 3));
        v90 = v_select32x4(v88, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v83);
        v91 = rcpps(v89);
        v92 = v89 ^ u128(0x8000000080000000, 0x8000000080000000);
        v93 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), v90);
        v94 = rcpps(v93);
        v95 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v96 = v_select32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v93);
        v97 = v_fmul32x4(v96, v96);
        v98 = v_fmul32x4(v97, v97);
        v99 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v95, v96)));
        v100 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v89, v92), v_select32x4(v_fcmp_olt32x4(0, v90), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v89, v92), v_fadd32x4(v99, v_select32x4(v_fcmp_olt32x4(v90, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v99)), ~v87 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v101 = as_f32((uint32_t)v_shuffle64x2(v100, v100, 1, 2)) - as_f32((uint32_t)v79);
        v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v101), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v103 = fmodf(v102 + v101, 6.2831855f);
        v104 = as_f32((uint32_t)v103) - v102;
        v105 = as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(v104 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v103, as_u32(v104), 0, 32)));
        v106 = v105 > *(float_u *)local_188;
        v76 = v75 & v106 & (as_f32(local_1b0) > v105);
        v21 = (__clobbered_rax & 0xffffffffffffff00) | v106;
    }
    this->f0x50_8 = v76;
    v71->f0x144_8 = 0;
    return v21;
}

void sub_1431ebcb0(struct s_1431ebcb0_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[72];

    sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1232);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1288);
    *(v256_u *)local_68 = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_68[24] = v3;
    *(uint32_u *)&local_68[56] = a1->f0x528_32;
    *(uint64_u *)&local_68[64] = a1->f0x530_64;
    if (a1->f0x4b0_8 == 0) {
        local_b8 = u128(0x3f80000000000000, 0x0);
        sub_1451282b0(((struct s_1406046d0_16 *)(local_68)), &local_b8, 0);
    }
    sub_144eadd50(((struct s_140066dc0_0 *)(&local_a8[16])), a2, 0, 0);
    sub_145127790(a1, 2, ((struct s_140a22ab0_1 *)(local_a8)));
    return;
}

void sub_1431ebd80(struct s_1431ebd80_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[72];

    sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1232);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1288);
    *(v256_u *)local_68 = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_68[24] = v3;
    *(uint32_u *)&local_68[56] = a1->f0x528_32;
    *(uint64_u *)&local_68[64] = a1->f0x530_64;
    if (a1->f0x4b0_8 == 0) {
        local_b8 = 0;
        sub_144eadd50(((struct s_140066dc0_0 *)(&local_a8[16])), &local_b8, 0, 0);
    }
    sub_1451282b0(((struct s_1406046d0_16 *)(local_68)), a2, 0);
    sub_145127790(a1, 2, ((struct s_140a22ab0_1 *)(local_a8)));
    return;
}

void sub_1431ebe50(struct s_1431ebe50_0 *a1, uint64_t a2)
{
    v256_t v1, v2, v3;
    uint8_t local_a8[136];

    sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
    v1 = *(v256_u *)(((char *)((void *)a1)) + 1200);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1232);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1288);
    *(v256_u *)&local_a8[64] = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_a8[88] = v3;
    *(uint32_u *)&local_a8[120] = a1->f0x528_32;
    *(uint64_u *)&local_a8[128] = a2;
    sub_145127790(a1, 2, ((struct s_140a22ab0_1 *)(local_a8)));
    return;
}

float sub_1431ebed0(struct s_1431ebed0_0 *a1, struct s_1431ebed0_1 *a2, struct s_1431ebed0_2 *a3, struct s_1431ebed0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v43, v44, v46, v49, v74, v75, v76, v77, v78, v79, v80, v81, v83, v86, v87, v89, v90, v91,
        v92, v99, v101, v104, v105, v107, v109, v110, v111, v116, v148, v149, v150, v152, v153, v174,
        v175, v176, v177, v178, v180, v181, v182, v183, v184, v185, v203, v204, v205, v207, v209, v210,
        v211, v213, v214, v216, v218, v221, v222, v223, v224, v225, v226, v227, v228, v230, v231, v232,
        v233, v235, v236, v237, v238, v239, v241, v242, v244, v245, v246, v249, v265, v266, v268, v270,
        v272, v273, v282, v283, v284;
    uint32_t v2, v5, v47, v70, v102, v106, v220, v269;
    struct s_1431ebed0_32 *v3;
    struct s_1431ebed0_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v71, v72, v73, v82, v84, v85, v88, v93, v94, v95, v96, v97, v98, v100, v108, v112, v113,
        v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v151, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v206, v208, v212, v215, v217, v219, v229, v234, v243, v247,
        v248, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v267;
    uint64_t v48, v271, v274, v275, v276, v277, v278, v279, v280, v281;
    bool v103, v179;
    void *v130, *v240;
    uint128_t local_218;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = as_f32(a6);
    v2 = a7;
    v3 = (struct s_1431ebed0_32 *)sub_144d9f7c0(a4->f0x9c_32);
    v4 = (struct s_1431ebed0_33 *)sub_144ecfea0(v3);
    v5 = v4->f0x10_32;
    local_138 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v5, 1,   &v6);
    local_200 = v6;
    sub_1414f69c0(a3, &local_f8);
    v7 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_f8);
    local_1b8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_fmul32x4(v7, v7);
    v9 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    v10 = v_fmuladd32x4(v7, v9, v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 4, 4), v_shuffle32x4(v7, v7, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v11 = (uint32_t)v7;
    v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v10, v10)));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v15 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
    v16 = v_select32x4(v15, v9, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v8, v_shuffle32x4(v8, v8, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 5, 2, 3));
    v17 = v_select32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
    v18 = rcpps(v16);
    v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
    v21 = rcpps(v20);
    v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmul32x4(v24, v24);
    v26 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
    v28 = v_fmul32x4(v26, v26);
    local_1c8 = u128(0x3f80000000000000, 0x3f80000000000000);
    v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    local_1d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v31 = rsqrtps(v30);
    v32 = (uint64_t)v26;
    v33 = v_fmul32x4(v_shuffle64x2(v32, v32, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v36 = v_fmul32x4(v34, v34);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v36), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
    v39 = rsqrtps(v38);
    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
    v41 = v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v37), v40, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v37, v40));
    local_1e8 = 0x3f800000;
    local_218 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v19), v_select32x4(v_fcmp_olt32x4(0, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v19), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), ~v14 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), 0x3f800000)));
    v43 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v42, v42, 1, 3), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000))) + as_f32(local_200);
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    v47 = v2 - 1;
    local_1a8 = u128(0x8000000080000000, 0x8000000080000000);
    v48 = v47 < 5 ? v47 : 5;
    local_198 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v49 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32)));
    v50 = (uint128_t)as_u32(v49 * 0.63661975f);
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v_ftosi_rtz32x4(v_fadd32x4(v51, (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v53 = v_sitof32x4(v52);
    v54 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v53, v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0)));
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
    v58 = v52 & u128(0x100000001, 0x100000001);
    v59 = v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0);
    v60 = v_select32x4(v_eq32x4(v58, 0), v57, v56);
    v61 = v_select32x4(v_sub32x4(0, v58), v57, v56);
    v62 = v_select32x4(v_eq32x4(v_sub32x4(v52, v_eq32x4(v59, v59)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    v63 = v_shuffle32x4(v62, (uint128_t)a3->f0xb0_32, -1, 4, -1, -1);
    v64 = v_fmul32x4(v62, v63);
    v65 = v_fmul32x4(v_select32x4(v59, v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), v63);
    v66 = v_shuffle32x4(v64, v64, 1, 0, 7, 7);
    v67 = v_fadd32x4(v65, v66);
    v68 = sub_145243f60(v3, v48, a3->f0x14c_32);
    sub_14046fd00(a3, &local_158);
    local_148 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_148, &local_108);
    v69 = local_158;
    v70 = a3->f0xb0_32;
    local_1f8 = v68;
    local_178 = u128(0x100000001, 0x100000001);
    local_188 = u128(0x200000002, 0x200000002);
    v71 = v_fsub32x4(v69, local_108);
    local_1fc = v70;
    v72 = v_fmul32x4(v71, v71);
    v73 = v_shuffle32x4(v71, 0, 0, 1, 6, 3);
    v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
    v75 = as_f32(rsqrtss(as_u32(v74)));
    v76 = a1->f0x88_f32;
    v77 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74));
    if (!(v77 > v76)) {
        v78 = f32_min_x86(as_f32((uint32_t)v68) * 0.15f, a1->f0xf4_f32);
        if (v76 != 0.0f) {
            if (v77 == 0.0f) {
                v79 = as_f32(a5);
                goto L_b21;
            }
            v80 = v77 / v76;
            v79 = as_f32(a5);
            if (0.0f > v80) goto L_b21;
            v81 = f32_min_x86(1.0f, v80);
            if (!(v81 > 0.0f)) {
                v82 = local_218;
            } else {
                v82 = local_218;
                v83 = f32_fma(as_f32((uint32_t)v68) - v78, v81, v78);
                if (!(as_f32((uint32_t)v68) > v78)) {
                    v78 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v83 < as_f32((uint32_t)v68)), 0, 32), v68, insert128(v68, as_u32(f32_min_x86(v78, v83)), 0, 32)));
                    v84 = 0xbf000000;
                    goto L_b23;
                }
                v78 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v83 < v78), 0, 32), insert128(v68, as_u32(v78), 0, 32), insert128(v68, as_u32(f32_min_x86(as_f32((uint32_t)v68), v83)), 0, 32)));
            }
        } else {
            v79 = as_f32(a5);
            v82 = local_218;
        }
        v84 = 0xbf000000;
        goto L_b23;
    }
    v85 = sub_145243df0(v3, v48, a3->f0x14c_32);
    v86 = a1->f0x88_f32;
    v87 = a1->f0x8c_f32 - v86;
    if (v87 != 0.0f) {
        v88 = local_1f8;
        v89 = v77 - v86;
        if (v89 != 0.0f) {
            v90 = v89 / v87;
            v79 = as_f32(a5);
            if (!(0.0f > v90)) {
                v91 = f32_min_x86(1.0f, v90);
                if (v91 > 0.0f) {
                    v82 = local_218;
                    v92 = f32_fma(v91, as_f32((uint32_t)v85) - as_f32((uint32_t)v88), as_f32((uint32_t)v88));
                    if (!(as_f32((uint32_t)v85) > as_f32((uint32_t)v88))) {
                        v78 = as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v92 < as_f32((uint32_t)v85)), 0, 32), v85, insert128(v88, as_u32(f32_min_x86(as_f32((uint32_t)v88), v92)), 0, 32)));
                        v84 = 0xbf000000;
                        goto L_b23;
                    }
                    v78 = as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v92 < as_f32((uint32_t)v88)), 0, 32), v88, insert128(v85, as_u32(f32_min_x86(as_f32((uint32_t)v85), v92)), 0, 32)));
                    v84 = 0xbf000000;
                    goto L_b23;
                }
            }
        } else {
            v79 = as_f32(a5);
        }
        v82 = local_218;
        v78 = as_f32((uint32_t)v88);
        v84 = 0xbf000000;
        goto L_b23;
    }
    v78 = as_f32((uint32_t)local_1f8);
    v79 = as_f32(a5);
L_b21:
    v82 = local_218;
    v84 = 0xbf000000;
L_b23:
    v93 = v_shuffle64x2(v82, v82, 1, 2);
    v94 = v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 0, 6, 5), v_fsub32x4(v66, v65), 5, 1, -1, 3);
    v95 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = rsqrtps(v97);
    v99 = a1->f0xf0_f32;
    v100 = v_fmul32x4(v_fcmp_olt32x4(0, v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v73), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0));
    v101 = f32_max_x86(v79, 0.0f);
    local_204 = as_u32(v101);
    v102 = f32_to_i64_trunc(f32_round_floor(v101 / v1));
    v103 = v102 == 0;
    if (v103) {
        v104 = 0.0f;
    } else {
        v105 = 0.0f;
        v106 = v102;
        do {
            v104 = v1 + v105;
            v107 = v1 / (v99 - v105);
            v108 = (uint32_t)~(int32_t)-(int32_t)(v107 < 0.0f) & as_u32(f32_min_x86(1.0f, v107));
            v94 = v_fmuladd32x4(v_fsub32x4(v100, v94), v_shuffle32x4(v108, v108, 0, 0, 0, 0), v94);
            v105 = v104;
            v106 = v106 - 1;
        } while (v106 != 0);
    }
    v109 = as_f32(local_204);
    v110 = v109 - v104;
    if (v110 > 0.0f) {
        v111 = v110 / (v99 - v109);
        v112 = (uint32_t)~(int32_t)-(int32_t)(v111 < 0.0f) & as_u32(f32_min_x86(1.0f, v111));
        v94 = v_fmuladd32x4(v_fsub32x4(v100, v94), v_shuffle32x4(v112, v112, 0, 0, 0, 0), v94);
    }
    v113 = v_fmul32x4(v94, v94);
    local_168 = v93;
    v114 = (uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
    if (!(as_f32((uint32_t)v115) > 0.0f)) {
        v116 = as_f32((uint32_t)v93);
    } else {
        v117 = v_fmul32x4(v115, local_1d8);
        v118 = rsqrtps(v117);
        v119 = (uint64_t)v94;
        v120 = v_fmul32x4(v_shuffle64x2(v119, v119, 0, 0), local_1c8);
        v121 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v122 = v121 & local_1b8;
        v123 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v122);
        v124 = v_fmul32x4(v121, v121);
        v125 = v_fmuladd32x4(v_fmul32x4(v124, v124), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v126 = rsqrtps(v123);
        v127 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v123);
        v128 = v_select32x4(v121, v_fmuladd32x4(v_fneg32x4(v125), v127, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v125, v127));
        v129 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v94, v94, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), local_1e8)));
        v116 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v129, v129, 1, 3), v128, v128 ^ local_1a8));
    }
    v130 = ((char *)((void *)a3)) + 48;
    v131 = *(uint128_t *)v130;
    v132 = v_fmul32x4(v131, v131);
    v133 = (uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = v_fmul32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), local_1d8);
    v135 = rsqrtps(v134);
    v136 = (uint64_t)v131;
    v137 = v_fmul32x4(v_shuffle64x2(v136, v136, 0, 0), local_1c8);
    v138 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v139 = v138 & local_1b8;
    v140 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139);
    v141 = v_fmul32x4(v138, v138);
    v142 = v_fmuladd32x4(v_fmul32x4(v141, v141), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v143 = rsqrtps(v140);
    v144 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v140);
    v145 = local_1a8;
    v146 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v131, v131, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), local_1e8)));
    v147 = v_select32x4(v138, v_fmuladd32x4(v_fneg32x4(v142), v144, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v142, v144));
    v148 = as_f32(rsqrtss((uint32_t)v115));
    local_218 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v115)), 0, 32) & insert128(v84, as_u32(f32_fma(f32_fma(v148 * v148 * as_f32((uint32_t)v115), as_f32((uint32_t)v84), 0.5f), v148, v148) * as_f32((uint32_t)v115)), 0, 32);
    v149 = v116 - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v146, v146, 1, 3), v147, v145 ^ v147));
    v150 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v149), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v151 = fmodf(v150 + v149, 6.2831855f);
    v152 = as_f32((uint32_t)v151) - v150;
    v153 = as_f32(a5);
    v154 = (uint128_t)as_u32(v116 * 0.63661975f);
    v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
    v156 = v_ftosi_rtz32x4(v_fadd32x4(v155, (v145 & v155) | local_198));
    v157 = v_sitof32x4(v156);
    v158 = v_fmuladd32x4(v157, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v157, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v116), (uint128_t)as_u32(v116), 0, 0, 0, 0)));
    v159 = v_fmul32x4(v158, v158);
    v160 = v_fmuladd32x4(v_fmul32x4(v159, v158), v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v158);
    v161 = v_select32x4(insert128(v151, (uint32_t)-(int32_t)(v152 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v151, as_u32(v152), 0, 32));
    v162 = local_188;
    v163 = insert128(v161, as_u32(as_f32((uint32_t)v161) / v153), 0, 32);
    v164 = v_shuffle32x4(v163, v163, -1, -1, 4, -1);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = v164;
    v165 = v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v166 = v156 & local_178;
    v167 = v_select32x4(v_eq32x4(v166, 0), v160, v165);
    v168 = v_select32x4(v_sub32x4(0, v166), v160, v165);
    v169 = v_fmul32x4(v_select32x4(v_eq32x4(v156 & v162, 0), v167, v145 ^ v167), 0x3f80000000000000);
    v170 = v_select32x4(v_eq32x4(v_sub32x4(v156, v_eq32x4(v164, v164)) & v162, 0), v168, v145 ^ v168);
    v171 = v_fmul32x4(v_shuffle32x4(v170, v170, 1, 0, 7, 7), 0x3f800000);
    v172 = v_fadd32x4(v169, v171);
    v173 = v_shuffle32x4(v_shuffle32x4(v172, v172, 0, 0, 6, 5), v_fsub32x4(v171, v169), 5, 1, -1, 3);
    *(uint128_t *)v130 = v173;
    a3->f0x130_f32 = f32_max_x86(a3->f0x130_f32 - v153, 0.0f);
    v174 = v153 + a3->f0x128_f32;
    v175 = 1.0f / a2->f0x0_f32;
    a3->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v174 < 0.0f) & as_u32(f32_min_x86(a2->f0x8_f32, v174));
    v176 = a3->f0x12c_f32 - v153;
    a3->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v176 < 0.0f) & as_u32(f32_min_x86(a2->f0xc_f32, v176));
    v177 = a3->f0x11c_f32;
    v178 = a3->f0x120_f32;
    if (!(0.0f > v177)) {
        if (!(v177 > 0.0f)) goto L_b39;
        v177 = f32_fma(-v175, v153, v177);
        v179 = !(0.0f > v177);
    } else {
        v177 = f32_fma(v175, v153, v177);
        v179 = !(v177 > 0.0f);
    }
    if (!v179) {
        v177 = 0.0f;
    }
L_b39:
    if (!(0.0f > v178)) {
        if (v178 > 0.0f) {
            v178 = f32_fma(-v153, v175, v178);
            if (0.0f > v178) {
                v178 = 0.0f;
            }
        }
    } else {
        v178 = f32_fma(v153, v175, v178);
        if (v178 > 0.0f) {
            v178 = 0.0f;
        }
    }
    a3->f0x138_64 = 0;
    a3->f0x11c_f32 = v177;
    v180 = as_f32((uint32_t)local_218);
    a3->f0x120_f32 = v178;
    v181 = v180 + -0.2f;
    if (v181 != 0.0f) {
        v182 = v181 * -10.0f;
        v183 = as_f32((uint32_t)~(int32_t)-(int32_t)(v182 < 0.0f) & as_u32(f32_min_x86(1.0f, v182)));
    } else {
        v183 = 0.0f;
    }
    v184 = a2->f0x34_f32;
    v185 = f32_fma(v183, 3.1415927f - v184, v184);
    v186 = v_fmul32x4(v173, v173);
    v187 = (uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
    v188 = v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), local_1d8);
    v189 = rsqrtps(v188);
    v190 = (uint64_t)v173;
    v191 = v_fmul32x4(v_shuffle64x2(v190, v190, 0, 0), local_1c8);
    v192 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v193 = v192 & local_1b8;
    v194 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v193);
    v195 = v_fmul32x4(v192, v192);
    v196 = v_fmuladd32x4(v_fmul32x4(v195, v195), v_fmuladd32x4(v193, v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v193, v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v197 = rsqrtps(v194);
    v198 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v194) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), v194);
    v199 = local_1a8;
    v200 = v_select32x4(v192, v_fmuladd32x4(v_fneg32x4(v196), v198, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v196, v198));
    v201 = insert128(0x40490fdb, as_u32(v185), 0, 32) ^ v199;
    v202 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v173, v173, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 7), local_1e8)));
    v203 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v202, v202, 1, 3), v200, v199 ^ v200));
    v204 = as_f32((uint32_t)local_168) - v203;
    v205 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v204), 0x40490fdb, 0xc0490fdb));
    v206 = fmodf(v205 + v204, 6.2831855f);
    v207 = as_f32((uint32_t)v206) - v205;
    v208 = v_select32x4(insert128(v206, (uint32_t)-(int32_t)(v207 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v206, as_u32(v207), 0, 32));
    v209 = as_f32(local_200);
    v210 = v203 - v209 + as_f32((uint32_t)v_select32x4(insert128(v208, (uint32_t)-(int32_t)(as_f32((uint32_t)v208) < as_f32((uint32_t)v201)), 0, 32), v201, insert128(0x40490fdb, as_u32(f32_min_x86(v185, as_f32((uint32_t)v208))), 0, 32)));
    v211 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v210), 0x40490fdb, 0xc0490fdb));
    v212 = fmodf(v211 + v210, 6.2831855f);
    v213 = as_f32((uint32_t)v212) - v211;
    v214 = a1->f0x40_f32;
    v215 = v_select32x4(insert128(v212, (uint32_t)-(int32_t)(v213 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v212, as_u32(v213), 0, 32));
    v216 = a1->f0x2c_f32;
    v217 = v199 ^ (uint128_t)as_u32(v216);
    if (v103) {
        v218 = 0.0f;
        v219 = 0;
    } else {
        v218 = 0.0f;
        v219 = 0;
        v220 = v102;
        do {
            v221 = v1 / (v214 - v218);
            if (v221 > 1.0f) {
                v219 = v215;
                goto continue_b54;
            }
            if (f32_max_x86(0.0f, v221) > 0.0f) {
                v222 = 1.0f / f32_fma(v221 * v221, 0.5f, v221 + 1.0f);
                v219 = insert128(v219, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v222 < 0.0f) & as_u32(f32_min_x86(1.0f, v222))), as_f32((uint32_t)v219) - as_f32((uint32_t)v215), as_f32((uint32_t)v215))), 0, 32);
            }
        continue_b54:
            v218 = v1 + v218;
            v220 = v220 - 1;
        } while (v220 != 0);
    }
    v223 = as_f32(local_204);
    v224 = as_f32(a5);
    v225 = v223 - v218;
    if (!(v225 > 0.0f)) {
        v215 = v219;
    } else {
        v226 = v225 / (v214 - v223);
        if (!(v226 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v226) > 0.0f)) {
                v215 = v219;
            } else {
                v227 = 1.0f / f32_fma(v226 * v226, 0.5f, 1.0f + v226);
                v215 = insert128(v215, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v227 < 0.0f) & as_u32(f32_min_x86(1.0f, v227))), as_f32((uint32_t)v219) - as_f32((uint32_t)v215), as_f32((uint32_t)v215))), 0, 32);
            }
        }
    }
    v228 = as_f32((uint32_t)v215) / v224;
    v229 = v_select32x4(insert128(v215, (uint32_t)-(int32_t)(v228 < as_f32((uint32_t)v217)), 0, 32), v217, (uint128_t)as_u32(f32_min_x86(v216, v228)));
    v230 = a3->f0x78_f32;
    v231 = a1->f0x30_f32;
    if (!(as_f32((uint32_t)v229) > v230)) {
        if (!(v230 > as_f32((uint32_t)v229))) {
            v229 = (uint128_t)as_u32(v230);
        } else {
            v232 = f32_fma(-v224, v231, v230);
            if (!(as_f32((uint32_t)v229) > v232)) {
                v229 = (uint128_t)as_u32(v232);
            }
        }
    } else {
        v233 = f32_fma(v224, v231, v230);
        if (!(v233 > as_f32((uint32_t)v229))) {
            v229 = (uint128_t)as_u32(v233);
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 112) = v_shuffle32x4(v229, v229, -1, -1, 4, -1);
    v234 = a3->f0xa8_32;
    v235 = a1->f0xec_f32;
    if (v103) {
        v236 = 0.0f;
    } else {
        v236 = 0.0f;
        do {
            v237 = v1 / (v235 - v236);
            if (v237 > 1.0f) {
                v234 = v229;
                goto continue_b72;
            }
            if (f32_max_x86(0.0f, v237) > 0.0f) {
                v238 = 1.0f / f32_fma(v237 * v237, 0.5f, v237 + 1.0f);
                v234 = insert128(v234, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v238 < 0.0f) & as_u32(f32_min_x86(1.0f, v238))), as_f32((uint32_t)v234) - as_f32((uint32_t)v229), as_f32((uint32_t)v229))), 0, 32);
            }
        continue_b72:
            v236 = v1 + v236;
            v102 = v102 - 1;
        } while (v102 != 0);
    }
    v239 = v223 - v236;
    v240 = ((char *)((void *)a3)) + 160;
    if (v239 > 0.0f) {
        v241 = v239 / (v235 - v223);
        if (!(v241 > 1.0f)) {
            if (f32_max_x86(0.0f, v241) > 0.0f) {
                v242 = 1.0f / f32_fma(v241 * v241, 0.5f, 1.0f + v241);
                v234 = insert128(v234, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v242 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v242)), 0, 32))), as_f32((uint32_t)v234) - as_f32((uint32_t)v229), as_f32((uint32_t)v229))), 0, 32);
            }
        } else {
            v234 = v229;
        }
    }
    v243 = *(uint128_t *)v240;
    local_118 = v243;
    local_128 = v_shuffle32x4(v243, v234, -1, -1, 4, -1);
    sub_1453457a0(((struct s_14001b8c0_0 *)(&local_158)), &local_128, ((struct s_140105560_49 *)(&local_118)), ((struct s_1406e8cd0_34 *)(a1)), v224, ((uint64_t)(a3)));
    *(uint128_t *)v240 = local_158;
    v244 = v224 * a3->f0x78_f32;
    a3->f0x24_f32 = v244;
    v245 = v209 + v244;
    v246 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v245), 0x40490fdb, 0xc0490fdb));
    v247 = fmodf(v246 + v245, 6.2831855f);
    v248 = *(uint128_t *)v130;
    v249 = as_f32((uint32_t)v247) - v246;
    v250 = v_fmul32x4(v248, v248);
    v251 = (uint64_t)v248;
    v252 = v_fmul32x4(v_shuffle64x2(v251, v251, 0, 0), local_1c8);
    v253 = (uint32_t)v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
    v254 = v_fmul32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), local_1d8);
    v255 = rsqrtps(v254);
    v256 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255), v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v257 = v256 & local_1b8;
    v258 = v_fmul32x4(v256, v256);
    v259 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v257);
    v260 = v_fmuladd32x4(v_fmul32x4(v258, v258), v_fmuladd32x4(v257, v_fmuladd32x4(v257, v_fmuladd32x4(v257, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v257, v_fmuladd32x4(v257, v_fmuladd32x4(v257, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v261 = rsqrtps(v259);
    v262 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v259) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v261, v261), v259), u128(0x3f0000003f000000, 0x3f0000003f000000)), v261, v261), v259);
    v263 = v_select32x4(v256, v_fmuladd32x4(v_fneg32x4(v260), v262, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v262, v260));
    v264 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v248, v248, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v248, v248, 2, 0, 5, 7), local_1e8)));
    v265 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v264, v264, 1, 3), v263, v263 ^ local_1a8)) - as_f32((uint32_t)v_select32x4(insert128(v247, (uint32_t)-(int32_t)(v249 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v247, as_u32(v249), 0, 32)));
    v266 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v265), 0x40490fdb, 0xc0490fdb));
    v267 = fmodf(v266 + v265, 6.2831855f);
    v268 = as_f32((uint32_t)v267) - v266;
    sub_1431ea9b0(a3, v_select32x4(insert128(v267, (uint32_t)-(int32_t)(v268 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v267, as_u32(v268), 0, 32)));
    if (v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1) {
        sub_14002fc40(v3);
    }
    v269 = local_1f8;
    if (v47 > 4) {
        if (v3->f0x1475_8 != 1) {
            if (v3->f0x1474_8 != 0) {
                v270 = v3->f0x1424_f32;
            } else {
                v270 = 0.0f;
            }
            v271 = 32;
            v272 = as_f32((uint32_t)local_1f8);
            v273 = *(float_u *)(((char *)((void *)v3)) + v271 + 5156);
            goto L_b98;
        }
        v270 = v3->f0x144c_f32;
    } else {
        switch ((uint64_t)v47) {
        case 0:
            v272 = as_f32(v269);
            v273 = 0.0f;
            v270 = 0.0f;
            goto L_b98;
        case 1:
            if (v3->f0x1475_8 == 1) {
                v274 = 60;
                v272 = as_f32(v269);
                v270 = v3->f0x144c_f32;
                v273 = *(float_u *)(((char *)((void *)v3)) + v274 + 5156);
                goto L_b98;
            }
            if (v3->f0x1474_8 != 0) {
                v270 = v3->f0x1424_f32;
            } else {
                v270 = 0.0f;
            }
            v275 = 20;
            v272 = as_f32((uint32_t)local_1f8);
            v273 = *(float_u *)(((char *)((void *)v3)) + v275 + 5156);
            goto L_b98;
        case 2:
            if (v3->f0x1475_8 != 1) {
                v276 = 24;
                v272 = as_f32(v269);
                v270 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5160);
                v273 = *(float_u *)(((char *)((void *)v3)) + v276 + 5156);
                goto L_b98;
            }
            v277 = 64;
            v272 = as_f32(v269);
            v270 = v3->f0x1450_f32;
            v273 = *(float_u *)(((char *)((void *)v3)) + v277 + 5156);
            goto L_b98;
        case 3:
            if (v3->f0x1475_8 != 1) {
                v278 = 28;
                v272 = as_f32(v269);
                v270 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5164);
                v273 = *(float_u *)(((char *)((void *)v3)) + v278 + 5156);
                goto L_b98;
            }
            v279 = 68;
            v272 = as_f32(v269);
            v270 = v3->f0x1454_f32;
            v273 = *(float_u *)(((char *)((void *)v3)) + v279 + 5156);
            goto L_b98;
        case 4:
            if (v3->f0x1475_8 != 1) {
                v280 = 32;
                v272 = as_f32(v269);
                v270 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5168);
                v273 = *(float_u *)(((char *)((void *)v3)) + v280 + 5156);
                goto L_b98;
            }
            v270 = v3->f0x1458_f32;
            break;
        default:
            __unreachable();
        }
    }
    v281 = 72;
    v272 = as_f32(v269);
    v273 = *(float_u *)(((char *)((void *)v3)) + v281 + 5156);
L_b98:
    v282 = as_f32((uint32_t)local_218);
    a3->f0xf0_f32 = v282;
    v283 = f32_max_x86(f32_min_x86(v282, v273), v270);
    v284 = as_f32(local_1fc);
    a3->f0xb0_f32 = v283;
    a3->f0xec_f32 = v283;
    if (v284 > f32_fma(v272 - v282, 0.1f, v282)) {
        a3->f0x374_8 = a3->f0x374_8 | 0x10;
    }
    a3->f0x17c_64 = 0;
    return v283;
}

int8_t sub_1431ed6c0(struct s_1431ed6c0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1431ed6c0_32 *v4;
    struct s_1431ed6c0_33 *v5;
    uint32_t v6;
    uint8_t v7;

    if (a1->f0x2448_64 != 0 && a1->f0x2450_64 != 0) {
        if (a1->f0x2458_64 != 0) {
            if ((uint8_t)sub_14535e590(a1->f0x2478_16) != 0) {
                v1 = (void *)a1->f0x2480_64;
                if (v1 != NULL) {
                    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1))) == 0) goto L_1431ed7d1;
                }
                v2 = (void *)a1->f0x2488_64;
                if (v2 != NULL) {
                    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v2))) == 0) goto L_1431ed7d1;
                }
                if (a1->f0x251c_32 != 0) {
                    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9496))) == 0) goto L_1431ed7d1;
                }
                if (a1->f0x24dc_32 != 0) {
                    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9432))) == 0) goto L_1431ed7d1;
                }
                v3 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_1411417c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x4329_8))), 0xad432bc2);
                v4 = (struct s_1431ed6c0_32 *)a1->f0x2458_64;
                if ((v4->f0x31_8 & 0xa0) == 0) {
                    v5 = (struct s_1431ed6c0_33 *)sub_14026bbe0(8192);
                } else {
                    v5 = (struct s_1431ed6c0_33 *)sub_14512fe80(((struct s_14026bba0_0 *)(v4)), (uint32_t)v3, a1->f0x2490_32);
                }
                if (v5 != NULL) {
                    *(uint32_u *)a2 = v5->f0x18_32;
                    v6 = v5->f0x28_32;
                    v7 = 1;
                    *(uint32_u *)a3 = v6;
                    return v7;
                }
            }
        }
    }
L_1431ed7d1:
    *(uint32_u *)a2 = 0xba83126f;
    v6 = 0x3a83126f;
    v7 = 0;
    *(uint32_u *)a3 = v6;
    return v7;
}

float sub_1431ed7f0(struct s_1431ed7f0_0 *a1, struct s_1431ed7f0_1 *a2, struct s_1431ed7f0_2 *a3, struct s_1431ed7f0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v11, v12, v14, v15, v16, v35, v36, v38, v39, v43, v44, v47, v65, v66, v68, v71, v74, v75,
        v77, v78, v79, v80, v83, v86, v87, v88, v90, v91, v109, v110, v111, v112, v113, v115, v116, v119,
        v120, v121, v141, v142, v144, v145, v147, v149, v152, v153, v154, v155, v156, v158, v159, v160,
        v161, v163, v165, v166, v169, v170, v171, v173, v174, v176, v177, v178, v180, v181, v182, v185,
        v186, v187, v190, v206, v207, v209, v210, v214, v215, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230;
    uint32_t v2, v5, v41, v69, v73, v114, v151, v175, v184, v211;
    struct s_1431ed7f0_32 *v3;
    struct s_1431ed7f0_33 *v4;
    uint128_t v6, v7, v10, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v37, v42, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v67, v72, v76, v81, v82, v84, v85, v89, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v117, v118, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v143,
        v146, v148, v150, v157, v162, v164, v167, v168, v172, v183, v188, v189, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v208;
    void *v8, *v18, *v108, *v179;
    uint64_t v9, v213, v216, v217, v218, v219;
    struct s_1403cd450_0 *v40;
    bool v70, v212;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[20];

    v1 = as_f32(a6);
    v2 = a5;
    v3 = (struct s_1431ed7f0_32 *)sub_144d9f7c0(a4->f0x9c_32);
    v4 = (struct s_1431ed7f0_33 *)sub_144ecfea0(v3);
    v5 = v4->f0x10_32;
    local_128 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v5, 1,   &v6);
    if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296))) == 0 || (v3->f0x170_32 & 0x800) != 0) {
        sub_145345e70(((struct class_1463d67a0 *)(a3->f0x380_64)), ((struct s_140030e90_1 *)(local_188)), v3, a3, v2, 0, 0);
        v7 = *(uint32_u *)&local_188[16];
    } else {
        v8 = ((char *)((void *)v3)) + 5584;
        sub_1402653d0(((struct s_140030e40_0 *)(v8)));
        *(uint128_t *)local_188 = *(uint128_t *)v8;
        v9 = v3->f0x15e0_64;
        *(uint64_u *)&local_188[16] = v9;
        *(uint8_t *)&local_188[24] = v3->f0x15e8_8;
        v7 = v9;
    }
    local_138 = *(uint128_t *)local_188;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v7, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v6);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = as_f32((uint32_t)v6) + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = ((char *)((void *)a3)) + 80;
    v19 = *(uint128_t *)v18;
    *(uint128_t *)&local_188[32] = insert128(v17, as_u32(as_f32((uint32_t)v17) - v16), 0, 32);
    v20 = v_fmul32x4(v19, v19);
    *(uint64_u *)local_1c8 = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
    local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, u128(0x3f80000000000000, 0x3f80000000000000));
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    local_1a8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v29);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v30));
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), 0x3f800000)));
    v35 = as_f32((uint32_t)v6) + as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = as_f32((uint32_t)v37) - v36;
    v39 = as_f32(a5);
    v40 = (struct s_1403cd450_0 *)a3->f0x380_64;
    local_1b8 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
    sub_1403cd450(v40, ((struct s_140030e90_1 *)(local_f8)), v39, a3, ((uint64_t)(v3)));
    v41 = *(uint32_u *)&local_f8[16];
    local_148 = *(uint128_t *)local_f8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v41, 1,   &v42);
    v43 = as_f32((uint32_t)v42) - as_f32((uint32_t)v6);
    local_1cc = v6;
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, 0xc0490fdb));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = *(uint128_t *)v18;
    v47 = as_f32((uint32_t)v45) - v44;
    *(uint64_u *)&local_188[48] = 0x3f800000;
    *(uint64_u *)&local_188[56] = 0;
    v48 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v47), 0, 32));
    v49 = v_fmul32x4(v46, v46);
    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), local_198);
    v52 = rsqrtps(v51);
    v53 = (uint64_t)v46;
    v54 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), 0x3f800000)));
    v55 = *(uint64_u *)local_1c8;
    *(uint64_u *)local_1c8 = 0x8000000080000000;
    *(uint64_u *)&local_1c8[8] = 0x8000000080000000;
    v56 = v_fmul32x4(v_shuffle64x2(v53, v53, 0, 0), v_shuffle64x2(v55, v55, 0, 0));
    v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v57 & local_1a8;
    v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
    v60 = v_fmul32x4(v57, v57);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v62 = rsqrtps(v59);
    v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v59);
    v64 = v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v61, v63));
    v65 = f32_max_x86(v39, 0.0f);
    v66 = as_f32((uint32_t)v48) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v54, v54, 1, 3), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v67 = insert128(v48, as_u32(v66), 0, 32);
    v68 = a2->f0x2c_f32;
    v69 = f32_to_i64_trunc(f32_round_floor(v65 / v1));
    v70 = v69 == 0;
    if (v70) {
        v71 = 0.0f;
        v72 = 0;
    } else {
        v71 = 0.0f;
        v72 = 0;
        v73 = v69;
        do {
            v74 = v1 / (v68 - v71);
            if (v74 > 1.0f) {
                v72 = v67;
                goto continue_b10;
            }
            if (f32_max_x86(0.0f, v74) > 0.0f) {
                v75 = 1.0f / f32_fma(v74 * v74, 0.5f, v74 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75))), as_f32((uint32_t)v72) - v66, v66)), 0, 32);
            }
        continue_b10:
            v71 = v1 + v71;
            v73 = v73 - 1;
        } while (v73 != 0);
    }
    v76 = *(uint128_t *)&local_188[32];
    v77 = v65 - v71;
    if (!(v77 > 0.0f)) {
        v78 = as_f32(a5);
    } else {
        v79 = v77 / (v68 - v65);
        if (!(v79 > 1.0f)) {
            v78 = as_f32(a5);
            if (f32_max_x86(0.0f, v79) > 0.0f) {
                v80 = 1.0f / f32_fma(v79 * v79, 0.5f, v79 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v80 < 0.0f) & as_u32(f32_min_x86(1.0f, v80))), as_f32((uint32_t)v72) - v66, v66)), 0, 32);
            }
        } else {
            v72 = v67;
            v78 = as_f32(a5);
        }
    }
    v81 = *(uint128_t *)local_1c8;
    v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v78), insert128(v72, as_u32(as_f32((uint32_t)v72) / v78), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) * 1000000.0f), 0, 32));
    v83 = a2->f0x38_f32;
    v84 = v81 ^ (uint128_t)as_u32(v83);
    v85 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < as_f32((uint32_t)v84)), 0, 32), v84, (uint128_t)as_u32(f32_min_x86(v83, as_f32((uint32_t)v82))));
    v86 = as_f32((uint32_t)local_1b8);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = v_shuffle32x4(v85, v85, -1, -1, 4, -1);
    v87 = f32_fma(v78, as_f32((uint32_t)v85), v86);
    v88 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v87), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v89 = fmodf(v88 + v87, 6.2831855f);
    v90 = as_f32((uint32_t)v89) - v88;
    v91 = as_f32((uint32_t)v_select32x4(insert128(v89, (uint32_t)-(int32_t)(v90 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v89, as_u32(v90), 0, 32)));
    v92 = (uint128_t)as_u32(v91 * 0.63661975f);
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = (v81 & v93) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v95 = v_ftosi_rtz32x4(v_fadd32x4(v93, v94));
    v96 = v_sitof32x4(v95);
    v97 = v_fmuladd32x4(v96, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v96, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0)));
    v98 = v_fmul32x4(v97, v97);
    v99 = v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v100 = v_fmuladd32x4(v_fmul32x4(v98, v97), v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v97);
    v101 = v95 & u128(0x100000001, 0x100000001);
    v102 = v_select32x4(v_eq32x4(v101, 0), v100, v99);
    v103 = v_select32x4(v_sub32x4(0, v101), v100, v99);
    v104 = v_fmul32x4(v_select32x4(v_eq32x4(v95 & u128(0x200000002, 0x200000002), 0), v102, v81 ^ v102), 0x3f80000000000000);
    v105 = v_select32x4(v_eq32x4(v_sub32x4(v95, v_eq32x4(v94, v94)) & u128(0x200000002, 0x200000002), 0), v103, v81 ^ v103);
    v106 = v_fmul32x4(v_shuffle32x4(v105, v105, 1, 0, 7, 7), 0x3f800000);
    v107 = v_fadd32x4(v104, v106);
    v108 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v108 = v_shuffle32x4(v_shuffle32x4(v107, v107, 0, 0, 6, 5), v_fsub32x4(v106, v104), 5, 1, -1, 3);
    a3->f0x130_f32 = f32_max_x86(a3->f0x130_f32 - v78, 0.0f);
    v109 = v78 + a3->f0x128_f32;
    v110 = 1.0f / a2->f0x0_f32;
    a3->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v109 < 0.0f) & as_u32(f32_min_x86(a2->f0x8_f32, v109));
    v111 = a3->f0x12c_f32 - v78;
    a3->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v111 < 0.0f) & as_u32(f32_min_x86(a2->f0xc_f32, v111));
    v112 = a3->f0x11c_f32;
    v113 = a3->f0x120_f32;
    if (!(0.0f > v112)) {
        if (v112 > 0.0f) {
            v112 = f32_fma(-v110, v78, v112);
            if (0.0f > v112) {
                v112 = 0.0f;
            }
        }
    } else {
        v112 = f32_fma(v110, v78, v112);
        if (v112 > 0.0f) {
            v112 = 0.0f;
        }
    }
    local_1d0 = as_u32(v65);
    if (!(0.0f > v113)) {
        if (!(v113 > 0.0f)) {
            v114 = as_u32(v113);
        } else {
            v115 = f32_fma(-v78, v110, v113);
            if (!(0.0f > v115)) {
                v114 = as_u32(v115);
            } else {
                v114 = 0;
            }
        }
    } else {
        v116 = f32_fma(v78, v110, v113);
        if (v116 > 0.0f) {
            v114 = 0;
        } else {
            v114 = as_u32(v116);
        }
    }
    a3->f0x138_64 = 0;
    a3->f0x11c_f32 = v112;
    a3->f0x120_32 = v114;
    v117 = sub_1453454b0(((struct s_140030e40_0 *)(local_188)), a4->f0x9c_32, 2, 5);
    v118 = sub_1453453d0(v117, a1->f0x44_32, a1->f0x40_32, a1->f0x48_32);
    v119 = as_f32(local_1cc);
    v120 = as_f32((uint32_t)v_select32x4(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) <= -3.1415927f), 0, 32), 0x40490fdb, v76)) - v119;
    v121 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v120), 0x40490fdb, 0xc0490fdb));
    v122 = fmodf(v121 + v120, 6.2831855f);
    v123 = *(uint128_t *)v108;
    v124 = v_fmul32x4(v123, v123);
    v125 = (uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), local_198);
    v127 = rsqrtps(v126);
    v128 = (uint64_t)v123;
    local_1b8 = u128(0x3f80000000000000, 0x3f80000000000000);
    v129 = v_fmul32x4(v_shuffle64x2(v128, v128, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v130 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v131 = v130 & local_1a8;
    v132 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v131);
    v133 = v_fmul32x4(v130, v130);
    v134 = v_fmuladd32x4(v_fmul32x4(v133, v133), v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v135 = rsqrtps(v132);
    v136 = *(uint128_t *)local_1c8;
    v137 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v132);
    v138 = *(uint128_t *)&local_188[48];
    v139 = v_select32x4(v130, v_fmuladd32x4(v_fneg32x4(v134), v137, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v137, v134));
    v140 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v123, v123, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), v138)));
    v141 = v119 - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v140, v140, 1, 3), v139, v136 ^ v139));
    v142 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v141), 0x40490fdb, 0xc0490fdb));
    v143 = fmodf(v142 + v141, 6.2831855f);
    v144 = as_f32((uint32_t)v122) - v121;
    v145 = as_f32((uint32_t)v143) - v142;
    v146 = v_select32x4(insert128(v122, (uint32_t)-(int32_t)(v144 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v122, as_u32(v144), 0, 32));
    v147 = a2->f0x34_f32;
    v148 = v136 ^ (uint128_t)as_u32(v147);
    if (v70) {
        v149 = 0.0f;
        v150 = 0;
    } else {
        v149 = 0.0f;
        v150 = 0;
        v151 = v69;
        do {
            v152 = v1 / (as_f32((uint32_t)v118) - v149);
            if (v152 > 1.0f) {
                v150 = v146;
                goto continue_b33;
            }
            if (f32_max_x86(0.0f, v152) > 0.0f) {
                v153 = 1.0f / f32_fma(v152 * v152, 0.5f, 1.0f + v152);
                v150 = insert128(v150, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v153 < 0.0f) & as_u32(f32_min_x86(1.0f, v153))), as_f32((uint32_t)v150) - as_f32((uint32_t)v146), as_f32((uint32_t)v146))), 0, 32);
            }
        continue_b33:
            v149 = v1 + v149;
            v151 = v151 - 1;
        } while (v151 != 0);
    }
    v154 = as_f32(local_1d0);
    v155 = v154 - v149;
    if (!(v155 > 0.0f)) {
        v156 = as_f32(a5);
        v157 = local_1b8;
        v146 = v150;
    } else {
        v156 = as_f32(a5);
        v157 = local_1b8;
        v158 = v155 / (as_f32((uint32_t)v118) - v154);
        if (!(v158 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v158) > 0.0f)) {
                v146 = v150;
            } else {
                v159 = 1.0f / f32_fma(v158 * v158, 0.5f, 1.0f + v158);
                v146 = insert128(v146, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v159 < 0.0f) & as_u32(f32_min_x86(1.0f, v159))), as_f32((uint32_t)v150) - as_f32((uint32_t)v146), as_f32((uint32_t)v146))), 0, 32);
            }
        }
    }
    v160 = as_f32((uint32_t)v_select32x4(insert128(v143, (uint32_t)-(int32_t)(v145 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v143, as_u32(v145), 0, 32)));
    v161 = as_f32((uint32_t)v146) + v160;
    v162 = v_select32x4(insert128(v146, (uint32_t)-(int32_t)(v161 < as_f32((uint32_t)v148)), 0, 32), v148, (uint128_t)as_u32(f32_min_x86(v147, v161)));
    v163 = as_f32((uint32_t)v162) - v160;
    v164 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v156), insert128(v162, as_u32(v163 / v156), 0, 32), insert128(v162, as_u32(v163 * 1000000.0f), 0, 32));
    v165 = a1->f0x2c_f32;
    v166 = a1->f0x30_f32;
    v167 = (uint128_t)as_u32(v165) ^ *(uint128_u *)local_1c8;
    v168 = v_select32x4(insert128(v164, (uint32_t)-(int32_t)(as_f32((uint32_t)v164) < as_f32((uint32_t)v167)), 0, 32), v167, (uint128_t)as_u32(f32_min_x86(v165, as_f32((uint32_t)v164))));
    v169 = a3->f0x78_f32;
    if (!(as_f32((uint32_t)v168) > v169)) {
        if (!(v169 > as_f32((uint32_t)v168))) {
            v168 = (uint128_t)as_u32(v169);
        } else {
            v170 = f32_fma(-v156, v166, v169);
            if (!(as_f32((uint32_t)v168) > v170)) {
                v168 = (uint128_t)as_u32(v170);
            }
        }
    } else {
        v171 = f32_fma(v156, v166, v169);
        if (!(v171 > as_f32((uint32_t)v168))) {
            v168 = (uint128_t)as_u32(v171);
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 112) = v_shuffle32x4(v168, v168, -1, -1, 4, -1);
    v172 = a3->f0xa8_32;
    v173 = a1->f0xec_f32;
    if (v70) {
        v174 = 0.0f;
    } else {
        v174 = 0.0f;
        v175 = v69;
        do {
            v176 = v1 / (v173 - v174);
            if (v176 > 1.0f) {
                v172 = v168;
                goto continue_b52;
            }
            if (f32_max_x86(0.0f, v176) > 0.0f) {
                v177 = 1.0f / f32_fma(v176 * v176, 0.5f, v176 + 1.0f);
                v172 = insert128(v172, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v177 < 0.0f) & as_u32(f32_min_x86(1.0f, v177))), as_f32((uint32_t)v172) - as_f32((uint32_t)v168), as_f32((uint32_t)v168))), 0, 32);
            }
        continue_b52:
            v174 = v1 + v174;
            v175 = v175 - 1;
        } while (v175 != 0);
    }
    v178 = v154 - v174;
    v179 = ((char *)((void *)a3)) + 160;
    if (!(v178 > 0.0f)) {
        v168 = v172;
        v180 = as_f32(local_1cc);
    } else {
        v180 = as_f32(local_1cc);
        v181 = v178 / (v173 - v154);
        if (!(v181 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v181) > 0.0f)) {
                v168 = v172;
            } else {
                v182 = 1.0f / f32_fma(v181 * v181, 0.5f, 1.0f + v181);
                v168 = insert128(v172, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v182 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v182)), 0, 32))), as_f32((uint32_t)v172) - as_f32((uint32_t)v168), as_f32((uint32_t)v168))), 0, 32);
            }
        }
    }
    v183 = *(uint128_t *)v179;
    v184 = a7;
    local_108 = v183;
    local_118 = v_shuffle32x4(v183, v168, -1, -1, 4, -1);
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_f8)), &local_118, ((struct s_140105560_49 *)(&local_108)), ((struct s_1406e8cd0_34 *)(a1)), v156, ((uint64_t)(a3)));
    *(uint128_t *)v179 = *(uint128_t *)local_f8;
    v185 = v156 * a3->f0x78_f32;
    a3->f0x24_f32 = v185;
    v186 = v185 + v180;
    v187 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v186), 0x40490fdb, 0xc0490fdb));
    v188 = fmodf(v187 + v186, 6.2831855f);
    v189 = *(uint128_t *)v108;
    v190 = as_f32((uint32_t)v188) - v187;
    v191 = v_fmul32x4(v189, v189);
    v192 = (uint64_t)v189;
    v193 = v_fmul32x4(v157, v_shuffle64x2(v192, v192, 0, 0));
    v194 = (uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
    v195 = v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), local_198);
    v196 = rsqrtps(v195);
    v197 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196), v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v198 = v197 & local_1a8;
    v199 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v198);
    v200 = v_fmul32x4(v197, v197);
    v201 = v_fmuladd32x4(v_fmul32x4(v200, v200), v_fmuladd32x4(v198, v_fmuladd32x4(v198, v_fmuladd32x4(v198, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v198, v_fmuladd32x4(v198, v_fmuladd32x4(v198, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v202 = rsqrtps(v199);
    v203 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), v199);
    v204 = v_select32x4(v197, v_fmuladd32x4(v_fneg32x4(v201), v203, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v201, v203));
    v205 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v189, v189, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v138, v_shuffle32x4(v189, v189, 2, 0, 5, 7))));
    v206 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v205, v205, 1, 3), v204, v204 ^ *(uint128_u *)local_1c8)) - as_f32((uint32_t)v_select32x4(insert128(v188, (uint32_t)-(int32_t)(v190 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v188, as_u32(v190), 0, 32)));
    v207 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v206), 0x40490fdb, 0xc0490fdb));
    v208 = fmodf(v207 + v206, 6.2831855f);
    v209 = as_f32((uint32_t)v208) - v207;
    sub_1431ea9b0(a3, v_select32x4(insert128(v208, (uint32_t)-(int32_t)(v209 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v208, as_u32(v209), 0, 32)));
    v210 = a3->f0xb0_f32;
    if (v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1) {
        sub_14002fc40(v3);
    }
    v211 = v184 - 1;
    v212 = v211 > 4;
    if (v212) {
        v213 = 5196;
        v214 = as_f32(local_1d0);
        v215 = *(float_u *)(((char *)((void *)v3)) + v213);
    } else {
        v214 = as_f32(local_1d0);
        switch ((uint64_t)v211) {
        case 0:
            v215 = 0.0f;
            break;
        case 1:
            v216 = 5196;
            v215 = *(float_u *)(((char *)((void *)v3)) + v216);
            break;
        case 2:
            v217 = 5200;
            v215 = *(float_u *)(((char *)((void *)v3)) + v217);
            break;
        case 3:
            v218 = 5204;
            v215 = *(float_u *)(((char *)((void *)v3)) + v218);
            break;
        case 4:
            v219 = 5208;
            v215 = *(float_u *)(((char *)((void *)v3)) + v219);
            break;
        default:
            __unreachable();
        }
    }
    v220 = a1->f0xec_f32;
    if (v70) {
        v221 = 0.0f;
        v222 = v210;
    } else {
        v221 = 0.0f;
        v222 = v210;
        do {
            v223 = v1 / (v220 - v221);
            if (v223 > 1.0f) {
                v222 = v215;
                goto continue_b79;
            }
            if (f32_max_x86(0.0f, v223) > 0.0f) {
                v224 = 1.0f / f32_fma(v223 * v223, 0.5f, v223 + 1.0f);
                v222 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v224 < 0.0f) & as_u32(f32_min_x86(1.0f, v224))), v222 - v215, v215);
            }
        continue_b79:
            v221 = v1 + v221;
            v69 = v69 - 1;
        } while (v69 != 0);
    }
    v225 = v214 - v221;
    if (!(v225 > 0.0f)) {
        v226 = v222;
    } else {
        v227 = v225 / (v220 - v214);
        if (v227 > 1.0f) {
            v226 = v215;
        } else if (!(f32_max_x86(0.0f, v227) > 0.0f)) {
            v226 = v222;
        } else {
            v228 = 1.0f / f32_fma(v227 * v227, 0.5f, 1.0f + v227);
            v226 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v228 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v228)), 0, 32))), v222 - v215, v215);
        }
    }
    a3->f0xb0_f32 = v226;
    a3->f0xec_f32 = v226;
    if (v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1) {
        sub_14002fc40(v3);
    }
    if (!v212) {
        switch ((uint64_t)v211) {
        case 0:
            v229 = 0.0f;
            goto L_b95;
        case 1:
            break;
        case 2:
            v229 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5160);
            goto L_b95;
        case 3:
            v229 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5164);
            goto L_b95;
        case 4:
            v229 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5168);
            goto L_b95;
        default:
            __unreachable();
        }
    }
    if (v3->f0x1474_8 != 0) {
        v229 = as_f32(v3->f0x1424_32);
    } else {
        v229 = 0.0f;
    }
L_b95:
    v230 = f32_fma(v229 - v215, 0.1f, v215);
    if (v210 > v230) {
        a3->f0x374_8 = a3->f0x374_8 | 0x10;
    }
    a3->f0xf0_32 = 0;
    a3->f0x17c_64 = 0;
    return v230;
}

uint128_t class_1463d7ac0::sub_1431eeb50(void *a2, struct s_1431ed7f0_0 *a3, struct s_1431eeb50_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    struct s_1431eeb50_32 *v1;
    float v2, v11, v12, v14, v15, v16, v35, v36, v39, v42, v43, v46, v64, v66, v67, v70, v73, v74, v76,
        v77, v78, v79, v80, v82, v85, v86, v88, v89, v102, v111, v124, v125, v126, v130, v131, v136, v137,
        v138, v157, v158, v160, v161, v163, v165, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v178, v180, v181, v184, v185, v186, v188, v189, v191, v192, v193, v196, v197, v199, v226, v227,
        v229, v247, v248, v249, v250, v283, v286, v291, v293, v294, v296, v297, v298, v299, v300, v301,
        v302, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329;
    uint32_t v3, v7, v9, v40, v72, v128, v129, v132, v167, v190, v201, v202, v207, v209, v210, v211, v212,
        v213, v223, v304;
    struct s_1431eeb50_33 *v4;
    struct s_145345e70_2 *v5;
    struct s_1431eeb50_34 *v6;
    uint128_t v8, v10, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v37, v38, v41, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v65, v71, v75, v81, v83, v84, v87, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v134, v135, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v159, v162, v164, v166, v177,
        v179, v182, v183, v187, v198, v206, v218, v222, v225, v228, v230, v234, v236, v246, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v284, v285, v287,
        v288, v289, v290, v292, v295, v303;
    void *v18, *v123, *v195, *v203;
    int64_t v68;
    bool v69, v127;
    struct s_1431eeb50_35 *v133;
    struct s_1431eeb50_36 *v194;
    struct s_1431eeb50_37 *v200;
    struct s_1451280a0_0 *v204;
    struct s_1403cd040_1 *v205;
    struct s_1431eeb50_38 *v208;
    uint8_t v214;
    uint64_t v215, v220, v221, v232, v233, v235, v237, v238, v239, v240, v241, v242, v243, v244, v245;
    struct s_1431eeb50_39 *v216;
    struct class_1463d7ac0 *v217;
    struct s_1431eeb50_40 *v219;
    struct s_1403ce5d0_3 *v224;
    struct s_1431eeb50_43 *v231;
    struct s_1431eeb50_44 *v251;
    uint8_t local_268[8];
    uint8_t local_260[8];
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[16];
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[20];
    uint8_t local_f8[16];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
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
    v1 = (struct s_1431eeb50_32 *)a6;
    v2 = as_f32(a8);
    v3 = a7;
    v4 = (struct s_1431eeb50_33 *)a5;
    local_1c8 = (uint64_t)a2;
    v5 = (struct s_145345e70_2 *)sub_144d9f7c0(v1->f0x9c_32);
    v6 = (struct s_1431eeb50_34 *)sub_144ecfea0(v5);
    v7 = v6->f0x10_32;
    local_138 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v7, 1,   &v8);
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_118)), v5, v4, v3, 0, 0);
    v9 = *(uint32_u *)&local_118[16];
    local_148 = *(uint128_t *)local_118;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v8);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = ((char *)((void *)v4)) + 80;
    v19 = *(uint128_t *)v18;
    *(uint128_t *)local_218 = insert128(v17, as_u32(as_f32((uint32_t)v17) - v16), 0, 32);
    v20 = v_fmul32x4(v19, v19);
    local_1f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v19);
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    local_1d8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v29);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v30));
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v19, v19, 2, 0, 5, 7))));
    local_228 = u128(0x8000000080000000, 0x8000000080000000);
    v35 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = a7;
    v39 = as_f32((uint32_t)v37) - v36;
    *(ptr_u *)local_268 = v5;
    *(uint128_t *)local_238 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v39), 0, 32));
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_178)), v38, v4, ((uint64_t)(v5)));
    v40 = *(uint32_u *)&local_178[16];
    local_158 = *(uint128_t *)local_178;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v40, 1,   &v41);
    local_1e8 = v41;
    v42 = as_f32((uint32_t)v41) - as_f32((uint32_t)v8);
    *(uint32_u *)local_260 = v8;
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, 0xc0490fdb));
    v44 = fmodf(v43 + v42, 6.2831855f);
    v45 = *(uint128_t *)v18;
    v46 = as_f32((uint32_t)v44) - v43;
    local_1b8 = 0x3f800000;
    local_198 = u128(0x3f80000000000000, 0x3f80000000000000);
    v47 = local_228;
    v48 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v46), 0, 32));
    v49 = v_fmul32x4(v45, v45);
    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), local_1f8);
    v52 = rsqrtps(v51);
    v53 = (uint64_t)v45;
    v54 = v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v_shuffle64x2(v53, v53, 0, 0));
    v55 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v45, v45, 2, 0, 5, 7))));
    v56 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v56 & local_1d8;
    v58 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
    v59 = v_fmul32x4(v56, v56);
    v60 = v_fmuladd32x4(v_fmul32x4(v59, v59), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v61 = rsqrtps(v58);
    v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v58);
    v63 = v_select32x4(v56, v_fmuladd32x4(v_fneg32x4(v60), v62, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v60, v62));
    v64 = as_f32((uint32_t)v48) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v55, v55, 1, 3), v63, v47 ^ v63));
    v65 = insert128(v48, as_u32(v64), 0, 32);
    v66 = a4->f0x2c_f32;
    v67 = f32_max_x86(as_f32(a7), 0.0f);
    v68 = f32_to_i64_trunc(f32_round_floor(v67 / v2));
    v69 = (uint32_t)v68 == 0;
    if (v69) {
        v70 = 0.0f;
        v71 = 0;
    } else {
        v70 = 0.0f;
        v71 = 0;
        v72 = v68;
        do {
            v73 = v2 / (v66 - v70);
            if (v73 > 1.0f) {
                v71 = v65;
                goto continue_b6;
            }
            if (f32_max_x86(0.0f, v73) > 0.0f) {
                v74 = 1.0f / f32_fma(v73 * v73, 0.5f, v73 + 1.0f);
                v71 = insert128(v71, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v74 < 0.0f) & as_u32(f32_min_x86(1.0f, v74))), as_f32((uint32_t)v71) - v64, v64)), 0, 32);
            }
        continue_b6:
            v70 = v2 + v70;
            v72 = v72 - 1;
        } while (v72 != 0);
    }
    v75 = *(uint128_t *)local_218;
    v76 = v67 - v70;
    local_248 = as_u32(v67);
    local_1a8 = u128(0x3f80000000000000, 0x3f80000000000000);
    if (!(v76 > 0.0f)) {
        v77 = as_f32((uint32_t)*(uint128_t *)local_238);
    } else {
        v78 = v76 / (v66 - v67);
        if (!(v78 > 1.0f)) {
            v77 = as_f32((uint32_t)*(uint128_t *)local_238);
            if (f32_max_x86(0.0f, v78) > 0.0f) {
                v79 = 1.0f / f32_fma(v78 * v78, 0.5f, v78 + 1.0f);
                v71 = insert128(v71, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(1.0f, v79))), as_f32((uint32_t)v71) - v64, v64)), 0, 32);
            }
        } else {
            v71 = v65;
            v77 = as_f32((uint32_t)*(uint128_t *)local_238);
        }
    }
    v80 = as_f32(a7);
    *(uint128_t *)local_238 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) <= -3.1415927f), 0, 32), 0x40490fdb, v75);
    v81 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v80), insert128(v71, as_u32(as_f32((uint32_t)v71) / v80), 0, 32), insert128(v71, as_u32(as_f32((uint32_t)v71) * 1000000.0f), 0, 32));
    v82 = a4->f0x38_f32;
    v83 = v47 ^ (uint128_t)as_u32(v82);
    v84 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < as_f32((uint32_t)v83)), 0, 32), v83, (uint128_t)as_u32(f32_min_x86(v82, as_f32((uint32_t)v81))));
    v85 = f32_fma(v80, as_f32((uint32_t)v84), v77);
    *(uint128_t *)(((char *)((void *)v4)) + 128) = v_shuffle32x4(v84, v84, -1, -1, 4, -1);
    v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v87 = fmodf(v86 + v85, 6.2831855f);
    v88 = as_f32((uint32_t)v87) - v86;
    v89 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32)));
    v90 = (uint128_t)as_u32(v89 * 0.63661975f);
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v47 & v91) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v93 = v_sitof32x4(v92);
    v94 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v93, v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0)));
    v95 = v_fmul32x4(v94, v94);
    v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v97 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
    v98 = v92 & u128(0x100000001, 0x100000001);
    v99 = v_select32x4(v_eq32x4(v98, 0), v97, v96);
    v100 = v_select32x4(v_sub32x4(0, v98), v97, v96);
    v101 = v_select32x4(v_eq32x4(v_sub32x4(v92, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ local_228);
    v102 = as_f32((uint32_t)local_1e8);
    v103 = (uint128_t)as_u32(v102 * 0.63661975f);
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    v105 = v_ftosi_rtz32x4(v_fadd32x4(v104, (v104 & local_228) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v106 = v_sitof32x4(v105);
    v107 = v_fmuladd32x4(v106, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v106, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v102), (uint128_t)as_u32(v102), 0, 0, 0, 0)));
    v108 = v_fmul32x4(v107, v107);
    v109 = local_228;
    v110 = v_fmuladd32x4(v_fmul32x4(v107, v108), v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v107);
    v111 = as_f32(a7);
    v112 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v113 = v105 & u128(0x100000001, 0x100000001);
    v114 = v_select32x4(v_eq32x4(v113, 0), v110, v112);
    v115 = v_select32x4(v_sub32x4(0, v113), v110, v112);
    v116 = v_select32x4(v_eq32x4(v_sub32x4(v105, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v115, v109 ^ v115);
    v117 = v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ local_228), 0x3f80000000000000);
    v118 = v_fmul32x4(v_select32x4(v_eq32x4(v105 & u128(0x200000002, 0x200000002), 0), v114, v109 ^ v114), 0x3f80000000000000);
    v119 = v_fmul32x4(v_shuffle32x4(v116, v116, 1, 0, 7, 7), 0x3f800000);
    v120 = v_fmul32x4(v_shuffle32x4(v101, v101, 1, 0, 7, 7), 0x3f800000);
    v121 = v_fadd32x4(v118, v119);
    v122 = v_fadd32x4(v117, v120);
    v123 = ((char *)((void *)v4)) + 48;
    *(uint128_t *)v123 = v_shuffle32x4(v_shuffle32x4(v122, v122, 0, 0, 6, 5), v_fsub32x4(v120, v117), 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)v4)) + 256) = v_shuffle32x4(v_shuffle32x4(v121, v121, 0, 0, 6, 5), v_fsub32x4(v119, v118), 5, 1, -1, 3);
    v4->f0x130_f32 = f32_max_x86(v4->f0x130_f32 - v111, 0.0f);
    v124 = 1.0f / a4->f0x0_f32;
    v125 = v4->f0x11c_f32;
    v126 = v4->f0x120_f32;
    v4->f0x128_32 = a4->f0x8_32;
    if (!(0.0f > v125)) {
        if (!(v125 > 0.0f)) goto L_b20;
        v125 = f32_fma(-v124, v111, v125);
        v127 = !(0.0f > v125);
    } else {
        v125 = f32_fma(v124, v111, v125);
        v127 = !(v125 > 0.0f);
    }
    if (!v127) {
        v125 = 0.0f;
    }
L_b20:
    v128 = a9;
    if (!(0.0f > v126)) {
        if (!(v126 > 0.0f)) {
            v129 = as_u32(v126);
        } else {
            v130 = f32_fma(-v111, v124, v126);
            if (!(0.0f > v130)) {
                v129 = as_u32(v130);
            } else {
                v129 = 0;
            }
        }
    } else {
        v131 = f32_fma(v111, v124, v126);
        if (v131 > 0.0f) {
            v129 = 0;
        } else {
            v129 = as_u32(v131);
        }
    }
    v132 = v128 - 1;
    v133 = (struct s_1431eeb50_35 *)a6;
    v4->f0x138_64 = v_fmax_x86_32x4(0, v_fsub32x4((uint128_t)v4->f0x138_64, v_shuffle32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v111), 0, 0, 0, 0)));
    v4->f0x11c_f32 = v125;
    v4->f0x120_32 = v129;
    v134 = sub_1453454b0(((struct s_140030e40_0 *)(local_118)), v133->f0x9c_32, 2, v132 < 5 ? v132 : 5);
    v135 = sub_1453453d0(v134, a3->f0x44_32, a3->f0x40_32, a3->f0x48_32);
    v136 = *(float_u *)local_260;
    v137 = as_f32((uint32_t)*(uint128_t *)local_238) - v136;
    v138 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v137), 0x40490fdb, 0xc0490fdb));
    v139 = fmodf(v138 + v137, 6.2831855f);
    v140 = *(uint128_t *)v123;
    v141 = v_fmul32x4(v140, v140);
    v142 = (uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), local_1f8);
    v144 = rsqrtps(v143);
    v145 = (uint64_t)v140;
    v146 = v_fmul32x4(v_shuffle64x2(v145, v145, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v147 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v148 = v147 & local_1d8;
    v149 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v148);
    v150 = v_fmul32x4(v147, v147);
    v151 = v_fmuladd32x4(v_fmul32x4(v150, v150), v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v152 = rsqrtps(v149);
    v153 = local_228;
    v154 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v149) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v149);
    v155 = v_select32x4(v147, v_fmuladd32x4(v_fneg32x4(v151), v154, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v154, v151));
    v156 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v140, v140, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), local_1b8)));
    v157 = v136 - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v156, v156, 1, 3), v155, v153 ^ v155));
    v158 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v157), 0x40490fdb, 0xc0490fdb));
    v159 = fmodf(v158 + v157, 6.2831855f);
    v160 = as_f32((uint32_t)v139) - v138;
    v161 = as_f32((uint32_t)v159) - v158;
    v162 = v_select32x4(insert128(v139, (uint32_t)-(int32_t)(v160 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v139, as_u32(v160), 0, 32));
    v163 = a4->f0x34_f32;
    v164 = v153 ^ (uint128_t)as_u32(v163);
    if (v69) {
        v165 = 0.0f;
        v166 = 0;
    } else {
        v165 = 0.0f;
        v166 = 0;
        v167 = v68;
        do {
            v168 = v2 / (as_f32((uint32_t)v135) - v165);
            if (v168 > 1.0f) {
                v166 = v162;
                goto continue_b32;
            }
            if (f32_max_x86(0.0f, v168) > 0.0f) {
                v169 = 1.0f / f32_fma(v168 * v168, 0.5f, v168 + 1.0f);
                v166 = insert128(v166, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v169 < 0.0f) & as_u32(f32_min_x86(1.0f, v169))), as_f32((uint32_t)v166) - as_f32((uint32_t)v162), as_f32((uint32_t)v162))), 0, 32);
            }
        continue_b32:
            v165 = v2 + v165;
            v167 = v167 - 1;
        } while (v167 != 0);
    }
    v170 = as_f32(local_248);
    v171 = v170 - v165;
    if (!(v171 > 0.0f)) {
        v162 = v166;
        v172 = as_f32(a7);
    } else {
        v172 = as_f32(a7);
        v173 = v171 / (as_f32((uint32_t)v135) - v170);
        if (!(v173 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v173) > 0.0f)) {
                v162 = v166;
            } else {
                v174 = 1.0f / f32_fma(v173 * v173, 0.5f, 1.0f + v173);
                v162 = insert128(v162, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v174 < 0.0f) & as_u32(f32_min_x86(1.0f, v174))), as_f32((uint32_t)v166) - as_f32((uint32_t)v162), as_f32((uint32_t)v162))), 0, 32);
            }
        }
    }
    v175 = as_f32((uint32_t)v_select32x4(insert128(v159, (uint32_t)-(int32_t)(v161 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v159, as_u32(v161), 0, 32)));
    v176 = as_f32((uint32_t)v162) + v175;
    v177 = v_select32x4(insert128(v162, (uint32_t)-(int32_t)(v176 < as_f32((uint32_t)v164)), 0, 32), v164, (uint128_t)as_u32(f32_min_x86(v163, v176)));
    v178 = as_f32((uint32_t)v177) - v175;
    v179 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v172), insert128(v177, as_u32(v178 / v172), 0, 32), insert128(v177, as_u32(v178 * 1000000.0f), 0, 32));
    v180 = a3->f0x2c_f32;
    v181 = a3->f0x30_f32;
    v182 = v153 ^ (uint128_t)as_u32(v180);
    v183 = v_select32x4(insert128(v179, (uint32_t)-(int32_t)(as_f32((uint32_t)v179) < as_f32((uint32_t)v182)), 0, 32), v182, (uint128_t)as_u32(f32_min_x86(v180, as_f32((uint32_t)v179))));
    v184 = v4->f0x78_f32;
    if (!(as_f32((uint32_t)v183) > v184)) {
        if (!(v184 > as_f32((uint32_t)v183))) {
            v183 = (uint128_t)as_u32(v184);
        } else {
            v185 = f32_fma(-v172, v181, v184);
            if (!(as_f32((uint32_t)v183) > v185)) {
                v183 = (uint128_t)as_u32(v185);
            }
        }
    } else {
        v186 = f32_fma(v172, v181, v184);
        if (!(v186 > as_f32((uint32_t)v183))) {
            v183 = (uint128_t)as_u32(v186);
        }
    }
    *(uint128_t *)(((char *)((void *)v4)) + 112) = v_shuffle32x4(v183, v183, -1, -1, 4, -1);
    v187 = v4->f0xa8_32;
    v188 = a3->f0xec_f32;
    if (v69) {
        v189 = 0.0f;
    } else {
        v189 = 0.0f;
        v190 = v68;
        do {
            v191 = v2 / (v188 - v189);
            if (v191 > 1.0f) {
                v187 = v183;
                goto continue_b50;
            }
            if (f32_max_x86(0.0f, v191) > 0.0f) {
                v192 = 1.0f / f32_fma(v191 * v191, 0.5f, v191 + 1.0f);
                v187 = insert128(v187, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v192 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v192)), 0, 32))), as_f32((uint32_t)v187) - as_f32((uint32_t)v183), as_f32((uint32_t)v183))), 0, 32);
            }
        continue_b50:
            v189 = v2 + v189;
            v190 = v190 - 1;
        } while (v190 != 0);
    }
    v193 = v170 - v189;
    v194 = (struct s_1431eeb50_36 *)a10;
    v195 = ((char *)((void *)v4)) + 160;
    *(uint64_u *)local_260 = v132;
    local_1c0 = (uint64_t)a4;
    if (v193 > 0.0f) {
        v196 = v193 / (v188 - v170);
        if (!(v196 > 1.0f)) {
            if (f32_max_x86(0.0f, v196) > 0.0f) {
                v197 = 1.0f / f32_fma(v196 * v196, 0.5f, 1.0f + v196);
                v187 = insert128(v187, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v197 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v197)), 0, 32))), as_f32((uint32_t)v187) - as_f32((uint32_t)v183), as_f32((uint32_t)v183))), 0, 32);
            }
        } else {
            v187 = v183;
        }
    }
    v198 = *(uint128_t *)v195;
    *(ptr_u *)local_218 = a3;
    local_188 = v198;
    local_128 = v_shuffle32x4(v198, v187, -1, -1, 4, -1);
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_178)), &local_128, ((struct s_140105560_49 *)(&local_188)), ((struct s_1406e8cd0_34 *)(a3)), v172, ((uint64_t)(v4)));
    *(uint128_t *)v195 = *(uint128_t *)local_178;
    v4->f0x24_f32 = v172 * v4->f0x78_f32;
    sub_1431ea9b0(v4, 0.0f);
    v199 = v4->f0xb0_f32;
    v200 = ((struct s_14002fc40_0 *)(*(ptr_u *)local_268));
    v201 = this->f0x1c_32;
    v202 = this->f0x20_32;
    v203 = ((char *)((void *)v194)) + 0x439c;
    local_200 = (uint64_t)this;
    v204 = (struct s_1451280a0_0 *)sub_1403ccb30(v201, v202, v200);
    v205 = (struct s_1403cd040_1 *)a6;
    sub_1451280a0(v204, ((struct s_140341340_1 *)(local_f8)), v205, 2, 0);
    sub_1403cd040(((struct s_1403cd040_0 *)(local_178)), v205, ((struct s_140341340_1 *)(local_f8)), ((struct s_1403cd040_3 *)(v203)), 0);
    v206 = sub_144e2d5a0(((struct s_140341340_1 *)(local_178)), v205, &local_188, 2, 0);
    v207 = v194->f0x43b0_32;
    v208 = (struct s_1431eeb50_38 *)a5;
    v209 = v194->f0x43a0_32;
    v210 = v194->f0x43a4_32;
    v211 = v194->f0x43a8_32;
    local_254 = v194->f0x43ac_32;
    local_258 = v207;
    v212 = v194->f0x43bc_32;
    v213 = v194->f0x43e0_32;
    v208->f0x368_32 = v208->f0x368_32 | 8;
    v214 = v200->f0x148c_8;
    local_240 = v212;
    local_244 = v213;
    if (v214 != 0 || v200->f0x1476_8 == 1) {
        sub_14002fc40(v200);
    }
    v215 = *(uint64_u *)local_260;
    local_23c = v209;
    local_24c = v210;
    local_250 = v211;
    if ((uint32_t)v215 > 4) {
        v216 = ((struct s_1431eeb50_39 *)(*(ptr_u *)local_218));
        v217 = (struct class_1463d7ac0 *)local_200;
        if (v200->f0x1474_8 != 0) {
            v218 = v200->f0x1424_32;
        } else {
            v218 = 0;
        }
        v219 = (struct s_1431eeb50_40 *)a5;
        v220 = 5;
    } else {
        v216 = ((struct s_1431eeb50_39 *)(*(ptr_u *)local_218));
        v217 = (struct class_1463d7ac0 *)local_200;
        v221 = *(int32_u *)(g_1467566d8 + (v215 << 2)) + (uint64_t)g_1467566d8;
        switch (v215) {
        case 0:
            v219 = (struct s_1431eeb50_40 *)a5;
            v220 = 0;
            v218 = 0;
            break;
        case 1:
            if (v200->f0x1474_8 != 0) {
                v218 = v200->f0x1424_32;
            } else {
                v218 = 0;
            }
            v219 = (struct s_1431eeb50_40 *)a5;
            v220 = 1;
            break;
        case 2:
            v219 = (struct s_1431eeb50_40 *)a5;
            v220 = 2;
            v218 = *(uint32_u *)(((char *)((void *)v200)) + (((uint32_t)v200->f0x1474_8 ^ 1) << 4) + 5160);
            break;
        case 3:
            v219 = (struct s_1431eeb50_40 *)a5;
            v220 = 3;
            v218 = *(uint32_u *)(((char *)((void *)v200)) + (((uint32_t)v200->f0x1474_8 ^ 1) << 4) + 5164);
            break;
        case 4:
            v219 = (struct s_1431eeb50_40 *)a5;
            v220 = 4;
            v218 = *(uint32_u *)(((char *)((void *)v200)) + (((uint32_t)v200->f0x1474_8 ^ 1) << 4) + 5168);
            break;
        default:
            __indirect_jump(__undef64(),   g_1467566d8,   v221,   v216,   local_f8,   v205,   v217,   &local_188,   local_178,   v200,   v68);
        }
    }
    v222 = sub_145243d50(v200, v220, v206, v219->f0x14c_32);
    v223 = a9;
    v224 = (struct s_1403ce5d0_3 *)local_1c8;
    ((float (*)(FD_ANYARGS))sub_1403ce5d0)(*(uint32_u *)(a6 + 156), v219->f0x78_32, v223, v224, &local_188, (uint32_t)v222,   &v225);
    v226 = as_f32((uint32_t)local_1e8) - *(float_u *)local_238;
    v227 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v226), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v228 = fmodf(v227 + v226, 6.2831855f);
    v229 = as_f32((uint32_t)v228) - v227;
    v230 = sub_1431f3f90(v_select32x4(insert128(v228, (uint32_t)-(int32_t)(v229 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v228, as_u32(v229), 0, 32)), v223, v224);
    v231 = ((struct s_1431eeb50_43 *)(*(ptr_u *)(v217->f0x30_64 + 1720)));
    if (v231 == NULL) {
        v232 = 0;
    } else {
        v232 = ((uint64_t)v223 & 0xffffffffffffff00) | (uint8_t)(v231->f0x30_32 == 4096);
    }
    v233 = *(uint64_u *)local_260;
    if (v200->f0x148c_8 != 0 || v200->f0x1476_8 == 1) {
        sub_14002fc40(v200);
    }
    if ((uint32_t)v233 > 4) {
        if (v200->f0x1475_8 != 1) {
            if (v200->f0x1474_8 != 0) {
                v234 = *(uint32_u *)(*(uint64_u *)local_268 + 5156);
            } else {
                v234 = 0;
            }
            v235 = 32;
            v200 = ((struct s_14002fc40_0 *)(*(ptr_u *)local_268));
            v219 = (struct s_1431eeb50_40 *)a5;
            v216 = ((struct s_1431eeb50_39 *)(*(ptr_u *)local_218));
            v236 = *(uint32_u *)(((char *)((void *)v200)) + v235 + 5156);
            goto L_b95;
        }
        v234 = v200->f0x144c_32;
    } else {
        v237 = *(int32_u *)(g_1467566ec + (v233 << 2)) + (uint64_t)g_1467566ec;
        switch (v233) {
        case 0:
            v236 = 0;
            v234 = 0;
            goto L_b95;
        case 1:
            if (v200->f0x1475_8 == 1) {
                v238 = 60;
                v234 = v200->f0x144c_32;
                v236 = *(uint32_u *)(((char *)((void *)v200)) + v238 + 5156);
                goto L_b95;
            }
            if (v200->f0x1474_8 != 0) {
                v234 = *(uint32_u *)(*(uint64_u *)local_268 + 5156);
            } else {
                v234 = 0;
            }
            v239 = 20;
            v200 = ((struct s_14002fc40_0 *)(*(ptr_u *)local_268));
            v219 = (struct s_1431eeb50_40 *)a5;
            v216 = ((struct s_1431eeb50_39 *)(*(ptr_u *)local_218));
            v236 = *(uint32_u *)(((char *)((void *)v200)) + v239 + 5156);
            goto L_b95;
        case 2:
            if (v200->f0x1475_8 != 1) {
                v240 = 24;
                v234 = *(uint32_u *)(((char *)((void *)v200)) + (((uint32_t)v200->f0x1474_8 ^ 1) << 4) + 5160);
                v236 = *(uint32_u *)(((char *)((void *)v200)) + v240 + 5156);
                goto L_b95;
            }
            v241 = 64;
            v234 = v200->f0x1450_32;
            v236 = *(uint32_u *)(((char *)((void *)v200)) + v241 + 5156);
            goto L_b95;
        case 3:
            if (v200->f0x1475_8 != 1) {
                v242 = 28;
                v234 = *(uint32_u *)(((char *)((void *)v200)) + (((uint32_t)v200->f0x1474_8 ^ 1) << 4) + 5164);
                v236 = *(uint32_u *)(((char *)((void *)v200)) + v242 + 5156);
                goto L_b95;
            }
            v243 = 68;
            v234 = v200->f0x1454_32;
            v236 = *(uint32_u *)(((char *)((void *)v200)) + v243 + 5156);
            goto L_b95;
        case 4:
            if (v200->f0x1475_8 != 1) {
                v244 = 32;
                v234 = *(uint32_u *)(((char *)((void *)v200)) + (((uint32_t)v200->f0x1474_8 ^ 1) << 4) + 5168);
                v236 = *(uint32_u *)(((char *)((void *)v200)) + v244 + 5156);
                goto L_b95;
            }
            v234 = v200->f0x1458_32;
            break;
        default:
            __indirect_jump(__undef64(),   g_1467566ec,   v237,   v216,   v232,   v219,   v233,   v224,   v223,   v200,   v68);
        }
    }
    v245 = 72;
    v236 = *(uint32_u *)(((char *)((void *)v200)) + v245 + 5156);
L_b95:
    v246 = v_select32x4(insert128(v206, (uint32_t)-(int32_t)(as_f32((uint32_t)v206) < as_f32((uint32_t)v234)), 0, 32), v234, insert128(v236, as_u32(f32_min_x86(as_f32((uint32_t)v236), as_f32((uint32_t)v206))), 0, 32));
    v247 = as_f32((uint32_t)v230) + as_f32((uint32_t)v225);
    if (!(v247 > 0.0f)) {
        v248 = 0.0f;
    } else {
        v249 = as_f32((uint32_t)v218) - as_f32((uint32_t)v234);
        v250 = v249 * v247;
        if (!(v249 > 0.0f)) {
            v248 = as_f32((uint32_t)v_select32x4(insert128(v218, (uint32_t)-(int32_t)(v250 < v249), 0, 32), insert128(v218, as_u32(v249), 0, 32), (uint128_t)as_u32(f32_min_x86(0.0f, v250))));
        } else {
            v248 = f32_min_x86(v249, v250);
        }
    }
    v251 = (struct s_1431eeb50_44 *)local_1c0;
    v252 = v219->f0x130_32;
    *(uint32_u *)local_238 = v225;
    v253 = sub_1431f4210(v252, v251->f0x3c_32, v251->f0x40_32, insert128(v246, as_u32(as_f32((uint32_t)v246) - v248), 0, 32));
    v254 = *(uint128_t *)(((char *)((void *)v219)) + 80);
    *(uint32_u *)local_260 = v253;
    v255 = local_1b8;
    v256 = local_1d8;
    v257 = v_fmul32x4(v254, v254);
    v258 = (uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
    v259 = v_fmul32x4(v_shuffle32x4(v258, v258, 0, 0, 0, 0), local_1f8);
    v260 = rsqrtps(v259);
    v261 = v_fmul32x4(v254, local_198);
    v262 = (uint32_t)v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
    v263 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260), v_shuffle32x4(v262, v262, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v264 = v256 & v263;
    v265 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v264);
    v266 = v_fmul32x4(v263, v263);
    v267 = local_228;
    v268 = v_fmuladd32x4(v_fmul32x4(v266, v266), v_fmuladd32x4(v264, v_fmuladd32x4(v264, v_fmuladd32x4(v264, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v264, v_fmuladd32x4(v264, v_fmuladd32x4(v264, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v269 = rsqrtps(v265);
    v270 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v265) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v269, v269), v265), u128(0x3f0000003f000000, 0x3f0000003f000000)), v269, v269), v265);
    v271 = v_select32x4(v263, v_fmuladd32x4(v_fneg32x4(v268), v270, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v270, v268));
    v272 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v254, v254, 1, 2, 4, 7), v_fmul32x4(v255, v_shuffle32x4(v254, v254, 2, 0, 5, 7))));
    v273 = sub_1431f40d0(v223, v200, ((struct s_1400e0280_47 *)(v216)), v_select32x4(v_shuffle64x2(v272, v272, 1, 3), v271, v267 ^ v271));
    v274 = *(uint128_t *)(((char *)((void *)v219)) + 48);
    *(uint32_u *)local_268 = v273;
    v275 = v_fmul32x4(v274, v274);
    v276 = (uint64_t)v274;
    v277 = v_fmul32x4(v_shuffle64x2(v276, v276, 0, 0), local_1a8);
    v278 = (uint32_t)v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
    v279 = v_fmul32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), local_1f8);
    v280 = rsqrtps(v279);
    v281 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v280, v280), v279), u128(0x3f0000003f000000, 0x3f0000003f000000)), v280, v280), v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v282 = v256 & v281;
    v283 = v251->f0x54_f32;
    v284 = v_fmul32x4(v281, v281);
    v285 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v282);
    v286 = v251->f0x58_f32;
    v287 = v_fmuladd32x4(v_fmul32x4(v284, v284), v_fmuladd32x4(v282, v_fmuladd32x4(v282, v_fmuladd32x4(v282, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v282, v_fmuladd32x4(v282, v_fmuladd32x4(v282, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v288 = rsqrtps(v285);
    v289 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v285) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v288, v288), v285), u128(0x3f0000003f000000, 0x3f0000003f000000)), v288, v288), v285);
    v290 = v_select32x4(v281, v_fmuladd32x4(v_fneg32x4(v287), v289, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v287, v289));
    v291 = v251->f0x50_f32;
    v292 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v274, v274, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v255, v_shuffle32x4(v274, v274, 2, 0, 5, 7))));
    v293 = as_f32((uint32_t)local_1e8) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v292, v292, 1, 3), v290, v267 ^ v290));
    v294 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v293), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v295 = fmodf(v294 + v293, 6.2831855f);
    v296 = v286 - v283;
    if (v296 != 0.0f) {
        v297 = as_f32((uint32_t)v295) - v294;
        v298 = as_f32(local_244);
        v299 = as_f32((uint32_t)v_select32x4(insert128(v295, (uint32_t)-(int32_t)(v297 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v295, as_u32(v297), 0, 32)));
        v300 = f32_max_x86(as_f32((uint32_t)v267 ^ as_u32(v299)), v299) - v283;
        if (v300 != 0.0f) {
            v301 = v300 / v296;
            v302 = as_f32(local_24c);
            v303 = local_250;
            v304 = *(uint32_u *)local_238;
            v305 = *(float_u *)local_260;
            v306 = *(float_u *)local_268;
            if (0.0f > v301) {
                v307 = 0.5f;
            } else {
                v308 = f32_min_x86(1.0f, v301);
                if (!(v308 > 0.0f)) {
                    v307 = 0.5f;
                } else if (!(1.0f > v308)) {
                    v307 = -0.5f;
                } else {
                    v307 = as_f32((uint32_t)as_u128(cosf(v308 * 3.1415927f))) * 0.5f;
                }
            }
        } else {
            v302 = as_f32(local_24c);
            v303 = local_250;
            v307 = 0.5f;
            v306 = *(float_u *)local_268;
            v305 = *(float_u *)local_260;
            v304 = *(uint32_u *)local_238;
        }
    } else {
        v302 = as_f32(local_24c);
        v303 = local_250;
        v298 = as_f32(local_244);
        v307 = 0.5f;
        v306 = *(float_u *)local_268;
        v305 = *(float_u *)local_260;
        v304 = *(uint32_u *)local_238;
    }
    v309 = v219->f0x154_f32;
    if (!(v309 > 0.0f)) {
        v310 = 0.0f;
    } else {
        v311 = v216->f0x1c_f32;
        v312 = v311 * v309;
        if (!(v311 > 0.0f)) {
            v310 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v312 < v311), (uint128_t)as_u32(v311), (uint128_t)as_u32(f32_min_x86(0.0f, v312))));
        } else {
            v310 = f32_min_x86(v311, v312);
        }
    }
    v313 = v216->f0x24_f32;
    if ((uint8_t)v232 != 0) {
        v314 = v216->f0x20_f32;
        v313 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v314), (uint128_t)as_u32(v314), (uint128_t)as_u32(v313)));
    }
    v315 = as_f32(local_248);
    v316 = v310 + v313;
    v317 = f32_fma(v307 + -0.5f, v291, 1.0f) * f32_min_x86(v306, v305);
    if (v69) {
        v318 = 0.0f;
    } else {
        v318 = 0.0f;
        v319 = v199;
        for (;;) {
            v320 = v2 / (v316 - v318);
            if (v320 > 1.0f) {
                v319 = v317;
                goto continue_b122;
            }
            if (f32_max_x86(0.0f, v320) > 0.0f) {
                v321 = 1.0f / f32_fma(v320 * v320, 0.5f, 1.0f + v320);
                v319 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v321 < 0.0f) & as_u32(f32_min_x86(1.0f, v321))), v319 - v317, v317);
            }
        continue_b122:
            v318 = v2 + v318;
            if ((uint32_t)v68 != 1) {
                v68 = (uint32_t)v68 - 1;
            } else {
                break;
            }
        }
        v199 = v319;
    }
    v322 = v315 - v318;
    if (!(v322 > 0.0f)) {
        v323 = as_f32(local_23c);
        v324 = as_f32(local_240);
        v325 = as_f32(local_258);
        v317 = v199;
        v326 = as_f32(local_254);
    } else {
        v323 = as_f32(local_23c);
        v324 = as_f32(local_240);
        v327 = v322 / (v316 - v315);
        if (!(v327 > 1.0f)) {
            v326 = as_f32(local_254);
            v325 = as_f32(local_258);
            if (!(f32_max_x86(0.0f, v327) > 0.0f)) {
                v317 = v199;
            } else {
                v328 = 1.0f / f32_fma(v327 * v327, 0.5f, 1.0f + v327);
                v317 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v328 < 0.0f) & as_u32(f32_min_x86(1.0f, v328))), v199 - v317, v317);
            }
        } else {
            v325 = as_f32(local_258);
            v326 = as_f32(local_254);
        }
    }
    v219->f0xb0_f32 = v317;
    v219->f0xec_f32 = v317;
    v329 = as_f32((uint32_t)v303) + (v302 + v323) + v326 + (v298 + (v324 + v325));
    v219->f0xf0_32 = *(uint32_u *)local_178;
    v219->f0x17c_f32 = v329;
    v219->f0x180_32 = v304;
    return   insert128(v303, as_u32(v329), 0, 32);
}

__regs_t class_1463d7ac0::sub_1431f06d0(struct s_1431eaf70_32 *a2, struct s_140610990_35 *a3, struct s_1431f06d0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    float v1, v11, v12, v14, v15, v16, v35, v36, v38, v39, v42, v43, v46, v63, v66, v68, v71, v74, v75,
        v77, v78, v79, v82, v85, v86, v88, v89, v90, v108, v109, v111, v112, v113, v116, v117, v118, v120,
        v121, v122, v123, v124, v126, v127, v128, v129, v131, v132, v133, v134, v169, v175, v176, v177,
        v178, v180, v181, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v196,
        v198, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v215, v216, v217, v220,
        v221, v222, v226, v227, v228, v230, v233, v249, v250, v252, v255, v262, v273, v274, v276, v292,
        v293, v294, v295, v314, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326;
    uint32_t v2, v5, v7, v9, v40, v47, v73, v137, v139, v200, v269, v272;
    struct s_1431f06d0_33 *v3;
    struct s_1431f06d0_34 *v4;
    struct s_1431f06d0_35 *v6;
    uint128_t v8, v10, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v37, v41, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v64, v65, v67, v72, v76, v80, v81, v83, v84, v87, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v110, v119, v130, v135, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v170, v171, v172, v173, v174, v179,
        v182, v195, v197, v199, v210, v213, v214, v223, v225, v229, v231, v232, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v251, v253, v260, v265, v268,
        v270, v275, v277, v279, v281, v291, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v315;
    void *v18, *v107, *v218, *v219, *v224, *v256;
    int64_t v69;
    bool v70, v125;
    uint8_t v114, v115;
    struct s_1431f06d0_36 *v136;
    uint64_t v138, v261, v266, v267, v278, v280, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v316;
    struct class_1463d7ac0 *v254;
    struct s_1451280a0_0 *v257;
    struct s_1403cd040_1 *v258;
    struct s_1431f06d0_37 *v259;
    struct s_1403ccbc0_1 *v263;
    struct s_1403ce5d0_3 *v264;
    struct class_1463d7ac0 *v271;
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[20];
    uint8_t local_f8[16];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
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
    v1 = as_f32(a8);
    v2 = a7;
    v3 = (struct s_1431f06d0_33 *)a5;
    v4 = (struct s_1431f06d0_34 *)sub_144d9f7c0(*(uint32_u *)(a6 + 156));
    v5 = v4->f0x170_32;
    v6 = (struct s_1431f06d0_35 *)sub_144ecfea0(v4);
    v7 = v6->f0x10_32;
    local_138 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v7, 1,   &v8);
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_118)), v4, v3, v2, 0, 0);
    v9 = *(uint32_u *)&local_118[16];
    local_148 = *(uint128_t *)local_118;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v8);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32))) + as_f32((uint32_t)v8);
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = ((char *)((void *)v3)) + 80;
    v19 = *(uint128_t *)v18;
    *(uint128_t *)local_1e8 = insert128(v17, as_u32(as_f32((uint32_t)v17) - v16), 0, 32);
    v20 = v_fmul32x4(v19, v19);
    *(uint64_u *)local_228 = 0x3f80000000000000;
    *(uint64_u *)&local_228[8] = 0x3f80000000000000;
    local_1b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, u128(0x3f80000000000000, 0x3f80000000000000));
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    local_1c8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v29);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32));
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v19, v19, 2, 0, 5, 7))));
    v35 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000))) + as_f32((uint32_t)v8);
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = as_f32((uint32_t)v37) - v36;
    local_200 = (uint64_t)this;
    v39 = as_f32(a7);
    *(uint128_t *)local_218 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_178)), v39, v3, ((uint64_t)(v4)));
    v40 = *(uint32_u *)&local_178[16];
    local_158 = *(uint128_t *)local_178;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v40, 1,   &v41);
    local_1ec = v41;
    v42 = as_f32((uint32_t)v41) - as_f32((uint32_t)v8);
    *(uint128_t *)local_238 = v8;
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, 0xc0490fdb));
    v44 = fmodf(v43 + v42, 6.2831855f);
    v45 = *(uint128_t *)v18;
    v46 = as_f32((uint32_t)v44) - v43;
    local_1a8 = 0x3f800000;
    v47 = (v5 >> 29) & 1;
    v48 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v46), 0, 32));
    v49 = v_fmul32x4(v45, v45);
    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), local_1b8);
    v52 = rsqrtps(v51);
    v53 = (uint64_t)v45;
    v54 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v45, v45, 2, 0, 5, 7))));
    v55 = *(uint64_u *)local_228;
    *(uint64_u *)local_228 = 0x8000000080000000;
    *(uint64_u *)&local_228[8] = 0x8000000080000000;
    v56 = v_fmul32x4(v_shuffle64x2(v53, v53, 0, 0), v_shuffle64x2(v55, v55, 0, 0));
    v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v57 & local_1c8;
    v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
    v60 = v_fmul32x4(v57, v57);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v62 = rsqrtps(v59);
    v63 = f32_max_x86(v39, 0.0f);
    v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v59);
    v65 = v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), v64, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v61, v64));
    v66 = as_f32((uint32_t)v48) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v54, v54, 1, 3), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v67 = insert128(v48, as_u32(v66), 0, 32);
    v68 = *(float_u *)(((char *)((void *)a4)) + ((uint64_t)v47 << 2) + 44);
    v69 = f32_to_i64_trunc(f32_round_floor(v63 / v1));
    v70 = (uint32_t)v69 == 0;
    if (v70) {
        v71 = 0.0f;
        v72 = 0;
    } else {
        v71 = 0.0f;
        v72 = 0;
        v73 = v69;
        do {
            v74 = v1 / (v68 - v71);
            if (v74 > 1.0f) {
                v72 = v67;
                goto continue_b6;
            }
            if (f32_max_x86(0.0f, v74) > 0.0f) {
                v75 = 1.0f / f32_fma(v74 * v74, 0.5f, v74 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75))), as_f32((uint32_t)v72) - v66, v66)), 0, 32);
            }
        continue_b6:
            v71 = v1 + v71;
            v73 = v73 - 1;
        } while (v73 != 0);
    }
    v76 = *(uint128_t *)local_1e8;
    v77 = v63 - v71;
    local_240 = as_u32(v63);
    if (v77 > 0.0f) {
        v78 = v77 / (v68 - v63);
        if (!(v78 > 1.0f)) {
            if (f32_max_x86(0.0f, v78) > 0.0f) {
                v79 = 1.0f / f32_fma(v78 * v78, 0.5f, v78 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(1.0f, v79))), as_f32((uint32_t)v72) - v66, v66)), 0, 32);
            }
        } else {
            v72 = v67;
        }
    }
    *(uint128_t *)local_1e8 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) <= -3.1415927f), 0, 32), 0x40490fdb, v76);
    v80 = *(uint128_t *)local_228;
    v81 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), insert128(v72, as_u32(as_f32((uint32_t)v72) / v39), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) * 1000000.0f), 0, 32));
    v82 = a4->f0x38_f32;
    v83 = v80 ^ (uint128_t)as_u32(v82);
    v84 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < as_f32((uint32_t)v83)), 0, 32), v83, (uint128_t)as_u32(f32_min_x86(v82, as_f32((uint32_t)v81))));
    v85 = f32_fma(as_f32((uint32_t)v84), v39, *(float_u *)local_218);
    v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v87 = fmodf(v86 + v85, 6.2831855f);
    v88 = f32_max_x86(as_f32((uint32_t)v81 ^ (uint32_t)v80), as_f32((uint32_t)v81));
    v89 = as_f32((uint32_t)v87) - v86;
    *(uint128_t *)(((char *)((void *)v3)) + 128) = v_shuffle32x4(v87, v84, -1, -1, 4, -1);
    v90 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v89 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v89), 0, 32)));
    v91 = (uint128_t)as_u32(v90 * 0.63661975f);
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    v93 = (v80 & v92) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v94 = v_ftosi_rtz32x4(v_fadd32x4(v92, v93));
    v95 = v_sitof32x4(v94);
    v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0)));
    v97 = v_fmul32x4(v96, v96);
    v98 = v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
    v99 = v94 & u128(0x100000001, 0x100000001);
    v100 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v101 = v_select32x4(v_eq32x4(v99, 0), v98, v100);
    v102 = v_select32x4(v_sub32x4(0, v99), v98, v100);
    v103 = v_fmul32x4(v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v101, v80 ^ v101), 0x3f80000000000000);
    v104 = v_select32x4(v_eq32x4(v_sub32x4(v94, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v102, v80 ^ v102);
    v105 = v_fmul32x4(v_shuffle32x4(v104, v104, 1, 0, 7, 7), 0x3f800000);
    v106 = v_fadd32x4(v103, v105);
    v107 = ((char *)((void *)v3)) + 48;
    *(uint128_t *)v107 = v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 0, 6, 5), v_fsub32x4(v105, v103), 5, 1, -1, 3);
    if ((v5 >> 29) & 1 || !(v88 > a4->f0x38_f32)) {
        v108 = v3->f0x130_f32;
        v109 = as_f32(a7);
        local_208 = (uint64_t)&a4->f0x34_32;
        v3->f0x130_f32 = f32_max_x86(v108 - v109, 0.0f);
        v110 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a4->f0x0_64);
    } else {
        v111 = a4->f0x3c_f32;
        v109 = as_f32(a7);
        v112 = v109 + v3->f0x130_f32;
        local_208 = (uint64_t)&a4->f0x34_32;
        v113 = f32_min_x86(v112, v111 * 1.01f);
        v3->f0x130_f32 = v113;
        v110 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a4->f0x0_64);
        if (v113 > v111) {
            v114 = 0;
            v115 = 1;
            goto L_b18;
        }
    }
    v116 = a4->f0x14_f32 * a4->f0x34_f32;
    v117 = as_f32((uint32_t)*(uint128_t *)local_1e8) - *(float_u *)local_238;
    v118 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v117), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v119 = fmodf(v118 + v117, 6.2831855f);
    v120 = as_f32((uint32_t)v119) - v118;
    v121 = as_f32((uint32_t)v_select32x4(insert128(v119, (uint32_t)-(int32_t)(v120 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v119, as_u32(v120), 0, 32)));
    v114 = v116 > f32_max_x86(as_f32(as_u32(v121) ^ (uint32_t)*(uint128_u *)local_228), v121);
    v115 = 0;
L_b18:
    v122 = a4->f0x48_f32;
    v123 = a4->f0x44_f32;
    sub_1431f3a60(v3, (uint8_t)v47, v81, v_shuffle32x4(v110, v110, 1, 1, 3, 3), v109, ((uint64_t)(a4)), v115, v114, (uint32_t)v110, v88, v122);
    v124 = v122 - v123;
    v125 = f32_lessgreater(v124, 0.0f);
    if (v125 || f32_unordered(v124, 0.0f)) {
        v126 = v3->f0x138_f32 - v123;
        if (v126 != 0.0f) {
            v127 = v126 / v124;
            if (0.0f > v127) {
                v128 = 0.5f;
            } else {
                v129 = f32_min_x86(1.0f, v127);
                if (!(v129 > 0.0f)) {
                    v128 = 0.5f;
                } else if (!(1.0f > v129)) {
                    v128 = -0.5f;
                } else {
                    v130 = cosf(v129 * 3.1415927f);
                    v128 = as_f32((uint32_t)v130) * 0.5f;
                }
            }
        } else {
            v128 = 0.5f;
        }
    } else {
        v128 = 0.5f;
    }
    local_1f0 = as_u32(v128);
    if (v125 || f32_unordered(v124, 0.0f)) {
        v131 = v3->f0x13c_f32 - v123;
        if (v131 != 0.0f) {
            v132 = v131 / v124;
            if (0.0f > v132) {
                v133 = 0.5f;
            } else {
                v134 = f32_min_x86(1.0f, v132);
                if (!(v134 > 0.0f)) {
                    v133 = 0.5f;
                } else if (!(1.0f > v134)) {
                    v133 = -0.5f;
                } else {
                    v135 = cosf(v134 * 3.1415927f);
                    v133 = as_f32((uint32_t)v135) * 0.5f;
                }
            }
        } else {
            v133 = 0.5f;
        }
    } else {
        v133 = 0.5f;
    }
    v136 = (struct s_1431f06d0_36 *)a6;
    v137 = a9;
    local_1f8 = as_u32(v133);
    v138 = v136->f0x9c_32;
    v139 = v137 - 1;
    local_1d0 = v139;
    v140 = sub_1453454b0(((struct s_140030e40_0 *)(local_118)), v138, 2, v139 < 5 ? v139 : 5);
    v141 = a3->f0x48_32;
    v142 = a3->f0x40_32;
    v143 = a3->f0x44_32;
    local_1f4 = v140;
    v144 = sub_1453453d0(v140, v143, v142, v141);
    v145 = *(uint128_t *)v107;
    local_23c = v144;
    v146 = v_fmul32x4(v145, v145);
    v147 = (uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    v148 = v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), local_1b8);
    v149 = rsqrtps(v148);
    v150 = (uint64_t)v145;
    v151 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v145, v145, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 7), local_1a8)));
    v152 = v_fmul32x4(v_shuffle64x2(v150, v150, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    local_198 = u128(0x3f80000000000000, 0x3f80000000000000);
    v153 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v154 = v153 & local_1c8;
    v155 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v154);
    v156 = v_fmul32x4(v153, v153);
    v157 = v_fmuladd32x4(v_fmul32x4(v156, v156), v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v158 = rsqrtps(v155);
    v159 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v155);
    v160 = *(uint128_t *)local_228;
    v161 = v_select32x4(v153, v_fmuladd32x4(v_fneg32x4(v157), v159, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v157, v159));
    v162 = v_select32x4(v_shl32x4(v_shuffle64x2(v151, v151, 1, 3), 31), v161, v160 ^ v161);
    v163 = *(uint32_u *)local_1e8;
    v164 = v_fsub32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v162, (uint128_t)*(uint32_u *)local_238, 0, 4, 2, 3));
    v165 = v_select32x4(v_fcmp_ole32x4(0, v164), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v166 = v_fadd32x4(v165, v164);
    v167 = fmodf(v_shuffle32x4(v166, v166, 1, 1, 3, 3), 6.2831855f);
    v168 = v_fsub32x4(v_shuffle32x4(as_u128(fmodf(v166, 6.2831855f)), v167, 0, 4, 2, 3), v165);
    v169 = *(float_u *)local_208;
    v170 = v_select32x4(v_fcmp_ole32x4(v168, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v168);
    v171 = v_select32x4(v_fcmp_olt32x4(v170, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v170) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v172 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v170)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    v173 = v160 ^ (uint128_t)as_u32(v169);
    v174 = v_select32x4(insert128(v171, (uint32_t)-(int32_t)(as_f32((uint32_t)v171) != as_f32((uint32_t)v_shuffle32x4(v171, v171, 1, 1, 3, 3))), 0, 32), insert128(v172, as_u32(as_f32((uint32_t)v172) + as_f32((uint32_t)v170)), 0, 32), v170);
    if (!((v5 >> 29) & 1)) {
        v175 = v169 * (as_f32(local_1f8) + -0.5f);
        v174 = v_select32x4(insert128(v174, (uint32_t)-(int32_t)(as_f32((uint32_t)v174) < v175), 0, 32), (uint128_t)as_u32(v175), (uint128_t)as_u32(f32_min_x86(v169 * (0.5f - as_f32(local_1f0)), as_f32((uint32_t)v174))));
    }
    v176 = v169 * v3->f0x11c_f32;
    v177 = as_f32((uint32_t)v173) * v3->f0x120_f32;
    if (v114 != 0) {
        v174 = insert128(v174, as_u32(f32_fma(a4->f0x28_f32, v3->f0x134_f32, as_f32((uint32_t)v174))), 0, 32);
    }
    v178 = as_f32(a7);
    v179 = v_select32x4(insert128(v174, (uint32_t)-(int32_t)(as_f32((uint32_t)v174) < v177), 0, 32), insert128(v173, as_u32(v177), 0, 32), (uint128_t)as_u32(f32_min_x86(v176, as_f32((uint32_t)v174))));
    v180 = as_f32((uint32_t)*(uint128_t *)local_238) - as_f32((uint32_t)v162);
    v181 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v180), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v182 = fmodf(v181 + v180, 6.2831855f);
    v183 = as_f32((uint32_t)v182) - v181;
    v184 = v3->f0x130_f32 / a4->f0x3c_f32;
    if (!(v184 > 0.0f)) {
        v185 = 0.5f;
    } else if (!(1.0f > v184)) {
        v185 = -0.5f;
    } else {
        v185 = as_f32((uint32_t)as_u128(cosf(v184 * 3.1415927f))) * 0.5f;
    }
    if ((v5 >> 29) & 1) {
        v186 = as_f32((uint32_t)sub_1453453d0(local_1f4, a4->f0x1c_32, a4->f0x20_32, a4->f0x24_32));
    } else {
        v187 = a4->f0x10_f32 - as_f32(local_23c);
        v188 = v3->f0x12c_f32 / a4->f0xc_f32;
        if (!(v188 > 0.0f)) {
            v189 = 0.5f;
        } else if (!(1.0f > v188)) {
            v189 = -0.5f;
        } else {
            v189 = as_f32((uint32_t)as_u128(cosf(v188 * 3.1415927f))) * 0.5f;
        }
        v186 = f32_fma(v187, 0.5f - v185, as_f32(local_23c));
        v190 = 0.5f - v189;
        if (v190 > 0.0f) {
            v191 = a4->f0x18_f32;
            v192 = f32_fma(v191 - v186, v190, v186);
            if (!(v191 > v186)) {
                v186 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v192 < v191), 0, 32), (uint128_t)as_u32(v191), insert128(0x3f000000, as_u32(f32_min_x86(v186, v192)), 0, 32)));
            } else {
                v186 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v192 < v186), 0, 32), insert128(0x3f000000, as_u32(v186), 0, 32), (uint128_t)as_u32(f32_min_x86(v191, v192))));
            }
        }
    }
    v193 = as_f32((uint32_t)v162) - *(float_u *)local_218;
    v194 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v193), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v195 = fmodf(v194 + v193, 6.2831855f);
    v196 = as_f32((uint32_t)v179) - as_f32((uint32_t)v_select32x4(insert128(v182, (uint32_t)-(int32_t)(v183 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v182, as_u32(v183), 0, 32)));
    v197 = insert128(v179, as_u32(v196), 0, 32);
    if (v70) {
        v198 = 0.0f;
        v199 = 0;
    } else {
        v198 = 0.0f;
        v199 = 0;
        v200 = v69;
        do {
            v201 = v1 / (v186 - v198);
            if (v201 > 1.0f) {
                v199 = v197;
                goto continue_b61;
            }
            if (f32_max_x86(0.0f, v201) > 0.0f) {
                v202 = 1.0f / f32_fma(v201 * v201, 0.5f, v201 + 1.0f);
                v199 = insert128(v199, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v202 < 0.0f) & as_u32(f32_min_x86(1.0f, v202))), as_f32((uint32_t)v199) - v196, v196)), 0, 32);
            }
        continue_b61:
            v198 = v1 + v198;
            v200 = v200 - 1;
        } while (v200 != 0);
    }
    v203 = as_f32(local_240);
    v204 = v203 - v198;
    if (v204 > 0.0f) {
        v205 = v204 / (v186 - v203);
        if (!(v205 > 1.0f)) {
            if (f32_max_x86(0.0f, v205) > 0.0f) {
                v206 = 1.0f / f32_fma(v205 * v205, 0.5f, v205 + 1.0f);
                v199 = insert128(v199, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v206 < 0.0f) & as_u32(f32_min_x86(1.0f, v206))), as_f32((uint32_t)v199) - v196, v196)), 0, 32);
            }
        } else {
            v199 = v197;
        }
    }
    if ((v5 & 0x20000000) != 0) {
        v207 = 0.0f;
    } else {
        v208 = as_f32((uint32_t)v195) - v194;
        v207 = as_f32((uint32_t)v_select32x4(insert128(v195, (uint32_t)-(int32_t)(v208 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v195, as_u32(v208), 0, 32)));
    }
    v209 = as_f32((uint32_t)v199) + v207;
    v210 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v178), insert128(v199, as_u32(v209 / v178), 0, 32), insert128(v199, as_u32(v209 * 1000000.0f), 0, 32));
    v211 = a3->f0x2c_f32;
    v212 = a3->f0x30_f32;
    v213 = (uint128_t)as_u32(v211) ^ *(uint128_u *)local_228;
    v214 = v_select32x4(insert128(v210, (uint32_t)-(int32_t)(as_f32((uint32_t)v210) < as_f32((uint32_t)v213)), 0, 32), v213, (uint128_t)as_u32(f32_min_x86(v211, as_f32((uint32_t)v210))));
    v215 = v3->f0x78_f32;
    if (!(as_f32((uint32_t)v214) > v215)) {
        if (!(v215 > as_f32((uint32_t)v214))) {
            v214 = (uint128_t)as_u32(v215);
        } else {
            v216 = f32_fma(-v178, v212, v215);
            if (!(as_f32((uint32_t)v214) > v216)) {
                v214 = (uint128_t)as_u32(v216);
            }
        }
    } else {
        v217 = f32_fma(v178, v212, v215);
        if (!(v217 > as_f32((uint32_t)v214))) {
            v214 = (uint128_t)as_u32(v217);
        }
    }
    v218 = (void *)a10;
    v219 = ((char *)((void *)v3)) + 160;
    local_1d8 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)v3)) + 112) = v_shuffle32x4(v214, v214, -1, -1, 4, -1);
    v220 = v178 / (a2->f0x7c_f32 - v178);
    if (!(v220 > 1.0f)) {
        v221 = v3->f0xa8_f32;
        if (!(f32_max_x86(0.0f, v220) > 0.0f)) {
            v214 = (uint128_t)as_u32(v221);
        } else {
            v222 = 1.0f / f32_fma(v220 * v220, 0.5f, v220 + 1.0f);
            v214 = insert128(v214, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v222 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v222)), 0, 32))), v221 - as_f32((uint32_t)v214), as_f32((uint32_t)v214))), 0, 32);
        }
    }
    v223 = *(uint128_t *)v219;
    *(ptr_u *)local_218 = a3;
    local_128 = v_shuffle32x4(v214, v214, -1, -1, 4, -1);
    local_188 = v223;
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_178)), &local_128, ((struct s_140105560_49 *)(&local_188)), ((struct s_1406e8cd0_34 *)(a3)), v178, ((uint64_t)(v3)));
    v224 = (void *)local_208;
    v225 = *(uint128_t *)local_228;
    *(uint128_t *)v219 = *(uint128_t *)local_178;
    v226 = v178 * v3->f0x78_f32;
    v3->f0x24_f32 = v226;
    v227 = v226 + *(float_u *)local_238;
    v228 = *(float_u *)v224;
    v229 = (uint128_t)as_u32(v228) ^ v225;
    v230 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v227), 0x40490fdb, 0xc0490fdb));
    v231 = fmodf(v230 + v227, 6.2831855f);
    v232 = *(uint128_t *)v107;
    v233 = as_f32((uint32_t)v231) - v230;
    v234 = v_fmul32x4(v232, v232);
    v235 = (uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), local_1b8);
    v237 = rsqrtps(v236);
    v238 = (uint64_t)v232;
    v239 = v_fmul32x4(v_shuffle64x2(v238, v238, 0, 0), local_198);
    v240 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v241 = v240 & local_1c8;
    v242 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v241);
    v243 = v_fmul32x4(v240, v240);
    v244 = v_fmuladd32x4(v_fmul32x4(v243, v243), v_fmuladd32x4(v241, v_fmuladd32x4(v241, v_fmuladd32x4(v241, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v241, v_fmuladd32x4(v241, v_fmuladd32x4(v241, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v245 = rsqrtps(v242);
    v246 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v242) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v245, v245), v242), u128(0x3f0000003f000000, 0x3f0000003f000000)), v245, v245), v242);
    v247 = v_select32x4(v240, v_fmuladd32x4(v_fneg32x4(v244), v246, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v244, v246));
    v248 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v232, v232, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v232, v232, 2, 0, 5, 7), local_1a8)));
    v249 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v248, v248, 1, 3), v247, v225 ^ v247)) - as_f32((uint32_t)v_select32x4(insert128(v231, (uint32_t)-(int32_t)(v233 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v231, as_u32(v233), 0, 32)));
    v250 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v249), 0x40490fdb, 0xc0490fdb));
    v251 = fmodf(v250 + v249, 6.2831855f);
    v252 = as_f32((uint32_t)v251) - v250;
    v253 = v_select32x4(insert128(v251, (uint32_t)-(int32_t)(v252 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v251, as_u32(v252), 0, 32));
    sub_1431ea9b0(v3, v_select32x4(insert128(v253, (uint32_t)-(int32_t)(as_f32((uint32_t)v253) < as_f32((uint32_t)v229)), 0, 32), v229, (uint128_t)as_u32(f32_min_x86(v228, as_f32((uint32_t)v253)))));
    v254 = (struct class_1463d7ac0 *)local_200;
    v255 = v3->f0xb0_f32;
    v256 = ((char *)(v218)) + 0x439c;
    v257 = (struct s_1451280a0_0 *)sub_1403ccb30(v254->f0x1c_32, v254->f0x20_32, v4);
    *(ptr_u *)local_238 = v4;
    v258 = (struct s_1403cd040_1 *)a6;
    sub_1451280a0(v257, ((struct s_140341340_1 *)(local_f8)), v258, 2, 0);
    sub_1403cd040(((struct s_1403cd040_0 *)(local_178)), v258, ((struct s_140341340_1 *)(local_f8)), ((struct s_1403cd040_3 *)(v256)), 0);
    v259 = ((struct s_1431f06d0_37 *)(*(ptr_u *)local_238));
    v260 = sub_144e2d5a0(((struct s_140341340_1 *)(local_178)), v258, &local_188, 2, 0);
    if (v259->f0x148c_8 != 0 || v259->f0x1476_8 == 1) {
        sub_14002fc40(((struct s_14002fc40_0 *)(v259)));
    }
    v261 = local_1d0;
    if ((uint32_t)v261 > 4) {
        v262 = as_f32(a8);
        v263 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)local_218));
        v264 = (struct s_1403ce5d0_3 *)local_1d8;
        if (v259->f0x1474_8 != 0) {
            v265 = v259->f0x1424_32;
        } else {
            v265 = 0;
        }
        v266 = 5;
    } else {
        v262 = as_f32(a8);
        v263 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)local_218));
        v264 = (struct s_1403ce5d0_3 *)local_1d8;
        v267 = *(int32_u *)(g_146756700 + (v261 << 2)) + (uint64_t)g_146756700;
        switch (v261) {
        case 0:
            v266 = 0;
            v265 = 0;
            break;
        case 1:
            if (v259->f0x1474_8 != 0) {
                v265 = v259->f0x1424_32;
            } else {
                v265 = 0;
            }
            v266 = 1;
            break;
        case 2:
            v266 = 2;
            v265 = *(uint32_u *)(((char *)((void *)v259)) + (((uint32_t)v259->f0x1474_8 ^ 1) << 4) + 5160);
            break;
        case 3:
            v266 = 3;
            v265 = *(uint32_u *)(((char *)((void *)v259)) + (((uint32_t)v259->f0x1474_8 ^ 1) << 4) + 5164);
            break;
        case 4:
            v266 = 4;
            v265 = *(uint32_u *)(((char *)((void *)v259)) + (((uint32_t)v259->f0x1474_8 ^ 1) << 4) + 5168);
            break;
        default:
            __indirect_jump(__undef64(),   g_146756700,   v267,   v69,   &local_188,   v3,   v263,   v264,   local_f8,   v259,   a4);
        }
    }
    v268 = sub_145243d50(((struct s_14002fc40_0 *)(v259)), v266, v260, v3->f0x14c_32);
    v269 = a9;
    ((float (*)(FD_ANYARGS))sub_1403ce5d0)(*(uint32_u *)(a6 + 156), v3->f0x78_32, v269, v264, &local_188, (uint32_t)v268,   &v270);
    v271 = (struct class_1463d7ac0 *)local_200;
    v272 = *(uint32_u *)local_178;
    sub_1403cd9c0(((struct s_1403cd9c0_0 *)(v271->f0x30_64)), v3, ((struct s_14002fc40_0 *)(v259)), ((struct s_1403cd9c0_3 *)(v263)), v271->f0x1c_32, v272, (uint32_t)v270, 1);
    v273 = as_f32(local_1ec) - *(float_u *)local_1e8;
    v274 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v273), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v275 = fmodf(v274 + v273, 6.2831855f);
    v276 = as_f32((uint32_t)v275) - v274;
    v277 = sub_1431f3f90(v_select32x4(insert128(v275, (uint32_t)-(int32_t)(v276 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v275, as_u32(v276), 0, 32)), v269, v264);
    if (v259->f0x148c_8 != 0 || v259->f0x1476_8 == 1) {
        sub_14002fc40(((struct s_14002fc40_0 *)(v259)));
    }
    v278 = local_1d0;
    if ((uint32_t)v278 > 4) {
        if (v259->f0x1475_8 != 1) {
            if (v259->f0x1474_8 != 0) {
                v279 = *(uint32_u *)(*(uint64_u *)local_238 + 5156);
            } else {
                v279 = 0;
            }
            v280 = 32;
            v259 = ((struct s_1431f06d0_37 *)(*(ptr_u *)local_238));
            v263 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)local_218));
            v262 = as_f32(a8);
            v281 = *(uint32_u *)(((char *)((void *)v259)) + v280 + 5156);
            goto L_b112;
        }
        v279 = v259->f0x144c_32;
    } else {
        v282 = *(int32_u *)(g_146756714 + (v278 << 2)) + (uint64_t)g_146756714;
        switch (v278) {
        case 0:
            v281 = 0;
            v279 = 0;
            goto L_b112;
        case 1:
            if (v259->f0x1475_8 == 1) {
                v283 = 60;
                v279 = v259->f0x144c_32;
                v281 = *(uint32_u *)(((char *)((void *)v259)) + v283 + 5156);
                goto L_b112;
            }
            if (v259->f0x1474_8 != 0) {
                v279 = *(uint32_u *)(*(uint64_u *)local_238 + 5156);
            } else {
                v279 = 0;
            }
            v284 = 20;
            v259 = ((struct s_1431f06d0_37 *)(*(ptr_u *)local_238));
            v263 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)local_218));
            v262 = as_f32(a8);
            v281 = *(uint32_u *)(((char *)((void *)v259)) + v284 + 5156);
            goto L_b112;
        case 2:
            if (v259->f0x1475_8 != 1) {
                v285 = 24;
                v279 = *(uint32_u *)(((char *)((void *)v259)) + (((uint32_t)v259->f0x1474_8 ^ 1) << 4) + 5160);
                v281 = *(uint32_u *)(((char *)((void *)v259)) + v285 + 5156);
                goto L_b112;
            }
            v286 = 64;
            v279 = v259->f0x1450_32;
            v281 = *(uint32_u *)(((char *)((void *)v259)) + v286 + 5156);
            goto L_b112;
        case 3:
            if (v259->f0x1475_8 != 1) {
                v287 = 28;
                v279 = *(uint32_u *)(((char *)((void *)v259)) + (((uint32_t)v259->f0x1474_8 ^ 1) << 4) + 5164);
                v281 = *(uint32_u *)(((char *)((void *)v259)) + v287 + 5156);
                goto L_b112;
            }
            v288 = 68;
            v279 = v259->f0x1454_32;
            v281 = *(uint32_u *)(((char *)((void *)v259)) + v288 + 5156);
            goto L_b112;
        case 4:
            if (v259->f0x1475_8 != 1) {
                v289 = 32;
                v279 = *(uint32_u *)(((char *)((void *)v259)) + (((uint32_t)v259->f0x1474_8 ^ 1) << 4) + 5168);
                v281 = *(uint32_u *)(((char *)((void *)v259)) + v289 + 5156);
                goto L_b112;
            }
            v279 = v259->f0x1458_32;
            break;
        default:
            __indirect_jump(__undef64(),   g_146756714,   v282,   v69,   &local_188,   v3,   v263,   v264,   v269,   v259,   a4);
        }
    }
    v290 = 72;
    v281 = *(uint32_u *)(((char *)((void *)v259)) + v290 + 5156);
L_b112:
    v291 = v_select32x4(insert128(v260, (uint32_t)-(int32_t)(as_f32((uint32_t)v260) < as_f32((uint32_t)v279)), 0, 32), v279, insert128(v281, as_u32(f32_min_x86(as_f32((uint32_t)v281), as_f32((uint32_t)v260))), 0, 32));
    v292 = as_f32((uint32_t)v277) + as_f32((uint32_t)v270);
    if (!(v292 > 0.0f)) {
        v293 = 0.0f;
    } else {
        v294 = as_f32((uint32_t)v265) - as_f32((uint32_t)v279);
        v295 = v294 * v292;
        if (!(v294 > 0.0f)) {
            v293 = as_f32((uint32_t)v_select32x4(insert128(v265, (uint32_t)-(int32_t)(v295 < v294), 0, 32), insert128(v265, as_u32(v294), 0, 32), (uint128_t)as_u32(f32_min_x86(0.0f, v295))));
        } else {
            v293 = f32_min_x86(v294, v295);
        }
    }
    v296 = sub_1431f4210(v3->f0x130_32, a4->f0x3c_32, a4->f0x40_32, insert128(v291, as_u32(as_f32((uint32_t)v291) - v293), 0, 32));
    v297 = *(uint128_t *)v18;
    v298 = v_fmul32x4(v297, v297);
    v299 = (uint64_t)v297;
    v300 = v_fmul32x4(v_shuffle64x2(v299, v299, 0, 0), local_198);
    v301 = (uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
    v302 = v_fmul32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), local_1b8);
    v303 = rsqrtps(v302);
    v304 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v303, v303), v302), u128(0x3f0000003f000000, 0x3f0000003f000000)), v303, v303), v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v305 = v304 & local_1c8;
    v306 = v_fmul32x4(v304, v304);
    v307 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v305);
    v308 = v_fmuladd32x4(v_fmul32x4(v306, v306), v_fmuladd32x4(v305, v_fmuladd32x4(v305, v_fmuladd32x4(v305, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v305, v_fmuladd32x4(v305, v_fmuladd32x4(v305, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v309 = rsqrtps(v307);
    v310 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v307) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v309, v309), v307), u128(0x3f0000003f000000, 0x3f0000003f000000)), v309, v309), v307);
    v311 = v_select32x4(v304, v_fmuladd32x4(v_fneg32x4(v308), v310, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v310, v308));
    v312 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v297, v297, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v297, v297, 2, 0, 5, 7), local_1a8)));
    v313 = sub_1431f40d0(a9, ((struct s_14002fc40_0 *)(v259)), ((struct s_1400e0280_47 *)(v263)), v_select32x4(v_shuffle64x2(v312, v312, 1, 3), v311, v311 ^ *(uint128_u *)local_228));
    v314 = f32_min_x86(as_f32((uint32_t)v313), as_f32((uint32_t)v296));
    v315 = ((float (*)(FD_ANYARGS))sub_1403ccbc0)(v314 > v255, v263, v3->f0x124_32, v3->f0x154_32, *(uint64_u *)(*(uint64_u *)(local_200 + 48) + 1720),   &v316);
    if (v70) {
        v317 = as_f32(local_240);
        v318 = 0.0f;
    } else {
        v317 = as_f32(local_240);
        v319 = 0.0f;
        v320 = v255;
        for (;;) {
            v321 = v262 / (as_f32((uint32_t)v315) - v319);
            if (v321 > 1.0f) {
                v320 = v314;
                goto continue_b122;
            }
            if (f32_max_x86(0.0f, v321) > 0.0f) {
                v322 = 1.0f / f32_fma(v321 * v321, 0.5f, v321 + 1.0f);
                v320 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v322 < 0.0f) & as_u32(f32_min_x86(1.0f, v322))), v320 - v314, v314);
            }
        continue_b122:
            v318 = v319 + v262;
            if ((uint32_t)v69 != 1) {
                v319 = v318;
                v69 = (uint32_t)v69 - 1;
            } else {
                break;
            }
        }
        v255 = v320;
    }
    v323 = v317 - v318;
    if (v323 > 0.0f) {
        v324 = as_f32((uint32_t)v315) - v317;
        v325 = v323 / v324;
        if (!(v325 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v325) > 0.0f)) {
                v315 = 0;
            } else {
                v326 = 1.0f / f32_fma(v325 * v325, 0.5f, v325 + 1.0f);
                v315 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v326 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v326)), 0, 32);
                v255 = f32_fma(as_f32((uint32_t)v315), v255 - v314, v314);
            }
        } else {
            v255 = v314;
            v315 = insert128(v315, as_u32(v324), 0, 32);
        }
    }
    v3->f0xb0_f32 = v255;
    v3->f0xec_f32 = v255;
    v3->f0xf0_32 = v272;
    v3->f0x180_32 = v270;
    return __regs(  v316,   v315);
}

void class_1463d7ac0::sub_1431f2360(float a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint32_t v1, v7, v9, v41, v70, v106, v145, v200, v205, v207, v209, v216, v253;
    uint64_t v2, v203, v208, v215, v218, v220, v221, v222, v223, v224, v225, v226, v227;
    struct s_1431f2360_32 *v3;
    struct s_1431f2360_33 *v4;
    struct s_1431f2360_34 *v5;
    struct s_1431f2360_35 *v6;
    uint128_t v8, v10, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v38, v42, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v68, v72, v79, v80, v82, v83, v86, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v125, v127, v131, v133, v134, v138, v140, v144, v147,
        v155, v158, v159, v167, v168, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v190, v191, v194, v196, v199, v202, v204, v206, v212, v214, v217,
        v219, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v248, v250;
    float v11, v12, v14, v15, v16, v35, v36, v37, v39, v40, v43, v44, v46, v64, v66, v67, v69, v71, v73,
        v74, v75, v76, v77, v78, v81, v84, v85, v87, v88, v123, v124, v126, v128, v129, v130, v132, v135,
        v136, v137, v139, v141, v142, v143, v146, v148, v149, v150, v151, v152, v153, v154, v156, v157,
        v160, v161, v162, v164, v165, v166, v169, v170, v171, v172, v189, v192, v193, v195, v197, v210,
        v211, v213, v228, v229, v230, v231, v249, v251, v252, v254, v255, v256, v257, v258, v259, v260,
        v261;
    void *v18, *v105, *v163, *v198;
    struct s_1403ccbc0_1 *v201;
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint128_t local_1f8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[20];
    uint8_t local_f8[16];

    v1 = this->f0x1c_32;
    v2 = this->f0x10_64;
    local_208 = as_u32(a2);
    v3 = (struct s_1431f2360_32 *)sub_145243f40(((void *)(v2)), v1);
    v4 = (struct s_1431f2360_33 *)sub_1431e02b0(((void *)(v2)), v1);
    v5 = (struct s_1431f2360_34 *)sub_144d9f7c0(a3->f0x9c_32);
    v6 = (struct s_1431f2360_35 *)sub_144ecfea0(v5);
    v7 = v6->f0x10_32;
    local_138 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v7, 1,   &v8);
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_118)), v5, a4, a2, 0, 0);
    v9 = *(uint32_u *)&local_118[16];
    local_148 = *(uint128_t *)local_118;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v8);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = ((char *)((void *)a4)) + 80;
    v19 = *(uint128_t *)v18;
    v20 = v_fmul32x4(v19, v19);
    *(uint64_u *)local_1d8 = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, u128(0x3f80000000000000, 0x3f80000000000000));
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    local_1c8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v29);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32));
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v19, v19, 2, 0, 5, 7))));
    v35 = as_f32((uint32_t)v17) - v16;
    *(uint128_t *)local_198 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v35), 0, 32));
    v36 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, 0xc0490fdb));
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32(local_208);
    v40 = as_f32((uint32_t)v38) - v37;
    local_1f8 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v40), 0, 32));
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_178)), v39, a4, ((uint64_t)(v5)));
    v41 = *(uint32_u *)&local_178[16];
    local_158 = *(uint128_t *)local_178;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v41, 1,   &v42);
    local_1dc = v42;
    v43 = as_f32((uint32_t)v42) - as_f32((uint32_t)v8);
    local_1e0 = v8;
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, 0xc0490fdb));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    local_1a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_1b8 = 0x3f800000;
    v47 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
    v48 = *(uint128_t *)v18;
    v49 = v_fmul32x4(v48, v48);
    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v50, v50, 0, 0, 0, 0));
    v52 = rsqrtps(v51);
    v53 = (uint64_t)v48;
    v54 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v48, v48, 2, 0, 5, 7))));
    v55 = *(uint64_u *)local_1d8;
    *(uint64_u *)local_1d8 = 0x8000000080000000;
    *(uint64_u *)&local_1d8[8] = 0x8000000080000000;
    v56 = v_fmul32x4(v_shuffle64x2(v53, v53, 0, 0), v_shuffle64x2(v55, v55, 0, 0));
    v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v57 & local_1c8;
    v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
    v60 = v_fmul32x4(v57, v57);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v62 = rsqrtps(v59);
    v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v59);
    v64 = f32_max_x86(v39, 0.0f);
    v65 = v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v61, v63));
    v66 = this->f0x4c_f32;
    v67 = as_f32((uint32_t)v47) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v54, v54, 1, 3), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v68 = insert128(v47, as_u32(v67), 0, 32);
    v69 = v4->f0x30_f32;
    v70 = f32_to_i64_trunc(f32_round_floor(v64 / v66));
    if (v70 == 0) {
        v71 = 0.0f;
        v72 = 0;
    } else {
        v73 = 0.0f;
        v72 = 0;
        do {
            v74 = v66 / (v69 - v73);
            if (v74 > 1.0f) {
                v72 = v68;
                goto continue_b6;
            }
            if (f32_max_x86(0.0f, v74) > 0.0f) {
                v75 = 1.0f / f32_fma(v74 * v74, 0.5f, v74 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75))), as_f32((uint32_t)v72) - v67, v67)), 0, 32);
            }
        continue_b6:
            v71 = v73 + v66;
            v73 = v71;
            v70 = v70 - 1;
        } while (v70 != 0);
    }
    v76 = v64 - v71;
    local_204 = as_u32(v64);
    if (v76 > 0.0f) {
        v77 = v76 / (v69 - v64);
        if (!(v77 > 1.0f)) {
            if (f32_max_x86(0.0f, v77) > 0.0f) {
                v78 = 1.0f / f32_fma(v77 * v77, 0.5f, v77 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(1.0f, v78))), as_f32((uint32_t)v72) - v67, v67)), 0, 32);
            }
        } else {
            v72 = v68;
        }
    }
    v79 = *(uint128_t *)local_1d8;
    v80 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), insert128(v72, as_u32(as_f32((uint32_t)v72) / v39), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) * 1000000.0f), 0, 32));
    v81 = v4->f0x38_f32;
    v82 = v79 ^ (uint128_t)as_u32(v81);
    v83 = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < as_f32((uint32_t)v82)), 0, 32), v82, (uint128_t)as_u32(f32_min_x86(v81, as_f32((uint32_t)v80))));
    v84 = f32_fma(v39, as_f32((uint32_t)v83), as_f32((uint32_t)local_1f8));
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v_shuffle32x4(v83, v83, -1, -1, 4, -1);
    v85 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84), 0x40490fdb, 0xc0490fdb));
    v86 = fmodf(v85 + v84, 6.2831855f);
    v87 = as_f32((uint32_t)v86) - v85;
    v88 = as_f32((uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v87 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v86, as_u32(v87), 0, 32)));
    v89 = (uint128_t)as_u32(v88 * 0.63661975f);
    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    v91 = (v79 & v90) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v92 = v_ftosi_rtz32x4(v_fadd32x4(v90, v91));
    v93 = v_sitof32x4(v92);
    v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0)));
    v95 = v_fmul32x4(v94, v94);
    v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v97 = v92 & u128(0x100000001, 0x100000001);
    v98 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
    v99 = v_select32x4(v_eq32x4(v97, 0), v98, v96);
    v100 = v_select32x4(v_sub32x4(0, v97), v98, v96);
    v101 = v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v79 ^ v99), 0x3f80000000000000);
    v102 = v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v91, v91)) & u128(0x200000002, 0x200000002), 0), v100, v79 ^ v100);
    v103 = v_fmul32x4(v_shuffle32x4(v102, v102, 1, 0, 7, 7), 0x3f800000);
    v104 = v_fadd32x4(v101, v103);
    v105 = ((char *)((void *)a4)) + 48;
    *(uint128_t *)v105 = v_shuffle32x4(v_shuffle32x4(v104, v104, 0, 0, 6, 5), v_fsub32x4(v103, v101), 5, 1, -1, 3);
    a4->f0x130_f32 = f32_max_x86(a4->f0x130_f32 - v39, 0.0f);
    sub_1431f3a60(a4, 1, v80, 1.0f / v4->f0x4_f32, v39, ((uint64_t)(v4)), 0, 0, 1.0f / v4->f0x0_f32, f32_max_x86(as_f32((uint32_t)v80 ^ (uint32_t)v79), as_f32((uint32_t)v80)), 0);
    v106 = this->f0x1c_32 - 1;
    v107 = sub_1453454b0(((struct s_140030e40_0 *)(local_118)), a3->f0x9c_32, 2, v106 < 5 ? v106 : 5);
    v108 = *(uint128_t *)v105;
    v109 = v_fmul32x4(v108, v108);
    v110 = (uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), local_1a8);
    v112 = rsqrtps(v111);
    v113 = (uint64_t)v108;
    local_1f8 = u128(0x3f80000000000000, 0x3f80000000000000);
    v114 = v_fmul32x4(v_shuffle64x2(v113, v113, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v115 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v116 = v115 & local_1c8;
    v117 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116);
    v118 = v_fmul32x4(v115, v115);
    v119 = v_fmuladd32x4(v_fmul32x4(v118, v118), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v120 = rsqrtps(v117);
    v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v117);
    v122 = v_select32x4(v115, v_fmuladd32x4(v_fneg32x4(v119), v121, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v121, v119));
    v123 = v4->f0x34_f32;
    v124 = v123 * a4->f0x11c_f32;
    v125 = v79 ^ (uint128_t)as_u32(v123);
    v126 = as_f32((uint32_t)v125) * a4->f0x120_f32;
    v127 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), local_1b8)));
    v128 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v127, v127, 1, 3), v122, v79 ^ v122));
    v129 = as_f32((uint32_t)*(uint128_t *)local_198) - v128;
    v130 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v129), 0x40490fdb, 0xc0490fdb));
    v131 = fmodf(v130 + v129, 6.2831855f);
    v132 = as_f32((uint32_t)v131) - v130;
    v133 = v_select32x4(insert128(v131, (uint32_t)-(int32_t)(v132 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v131, as_u32(v132), 0, 32));
    v134 = v_select32x4(insert128(v133, (uint32_t)-(int32_t)(as_f32((uint32_t)v133) < v126), 0, 32), insert128(v125, as_u32(v126), 0, 32), (uint128_t)as_u32(f32_min_x86(v124, as_f32((uint32_t)v133))));
    v135 = as_f32(local_1e0);
    v136 = v135 - v128;
    v137 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v136), 0x40490fdb, 0xc0490fdb));
    v138 = fmodf(v137 + v136, 6.2831855f);
    v139 = as_f32((uint32_t)v138) - v137;
    v140 = sub_1453453d0(v107, v4->f0x1c_32, v4->f0x20_32, v4->f0x24_32);
    v141 = this->f0x4c_f32;
    v142 = as_f32(local_204);
    v143 = as_f32((uint32_t)v134) - as_f32((uint32_t)v_select32x4(insert128(v138, (uint32_t)-(int32_t)(v139 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v138, as_u32(v139), 0, 32)));
    v144 = insert128(v134, as_u32(v143), 0, 32);
    v145 = f32_to_i64_trunc(f32_round_floor(v142 / v141));
    if (v145 == 0) {
        v146 = 0.0f;
        v147 = 0;
    } else {
        v148 = 0.0f;
        v147 = 0;
        do {
            v149 = v141 / (as_f32((uint32_t)v140) - v148);
            if (v149 > 1.0f) {
                v147 = v144;
                goto continue_b18;
            }
            if (f32_max_x86(0.0f, v149) > 0.0f) {
                v150 = 1.0f / f32_fma(v149 * v149, 0.5f, v149 + 1.0f);
                v147 = insert128(v147, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v150 < 0.0f) & as_u32(f32_min_x86(1.0f, v150))), as_f32((uint32_t)v147) - v143, v143)), 0, 32);
            }
        continue_b18:
            v146 = v148 + v141;
            v148 = v146;
            v145 = v145 - 1;
        } while (v145 != 0);
    }
    v151 = v142 - v146;
    if (!(v151 > 0.0f)) {
        v152 = as_f32(local_208);
    } else {
        v153 = v151 / (as_f32((uint32_t)v140) - v142);
        if (!(v153 > 1.0f)) {
            v152 = as_f32(local_208);
            if (f32_max_x86(0.0f, v153) > 0.0f) {
                v154 = 1.0f / f32_fma(v153 * v153, 0.5f, v153 + 1.0f);
                v147 = insert128(v147, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v154 < 0.0f) & as_u32(f32_min_x86(1.0f, v154))), as_f32((uint32_t)v147) - v143, v143)), 0, 32);
            }
        } else {
            v147 = v144;
            v152 = as_f32(local_208);
        }
    }
    v155 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v152), insert128(v147, as_u32(as_f32((uint32_t)v147) / v152), 0, 32), insert128(v147, as_u32(as_f32((uint32_t)v147) * 1000000.0f), 0, 32));
    v156 = v3->f0x2c_f32;
    v157 = v3->f0x30_f32;
    v158 = (uint128_t)as_u32(v156) ^ *(uint128_u *)local_1d8;
    v159 = v_select32x4(insert128(v155, (uint32_t)-(int32_t)(as_f32((uint32_t)v155) < as_f32((uint32_t)v158)), 0, 32), v158, (uint128_t)as_u32(f32_min_x86(v156, as_f32((uint32_t)v155))));
    v160 = a4->f0x78_f32;
    if (!(as_f32((uint32_t)v159) > v160)) {
        if (!(v160 > as_f32((uint32_t)v159))) {
            v159 = (uint128_t)as_u32(v160);
        } else {
            v161 = f32_fma(-v152, v157, v160);
            if (!(as_f32((uint32_t)v159) > v161)) {
                v159 = (uint128_t)as_u32(v161);
            }
        }
    } else {
        v162 = f32_fma(v152, v157, v160);
        if (!(v162 > as_f32((uint32_t)v159))) {
            v159 = (uint128_t)as_u32(v162);
        }
    }
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v_shuffle32x4(v159, v159, -1, -1, 4, -1);
    v163 = ((char *)((void *)a4)) + 160;
    v164 = v152 / (*(float_u *)(this->f0x10_64 + 124) - v152);
    if (!(v164 > 1.0f)) {
        v165 = a4->f0xa8_f32;
        if (!(f32_max_x86(0.0f, v164) > 0.0f)) {
            v159 = (uint128_t)as_u32(v165);
        } else {
            v166 = 1.0f / f32_fma(v164 * v164, 0.5f, v164 + 1.0f);
            v159 = insert128(v159, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v166 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v166)), 0, 32))), v165 - as_f32((uint32_t)v159), as_f32((uint32_t)v159))), 0, 32);
        }
    }
    v167 = *(uint128_t *)v163;
    local_200 = (uint64_t)v3;
    local_128 = v_shuffle32x4(v159, v159, -1, -1, 4, -1);
    local_188 = v167;
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_178)), &local_128, ((struct s_140105560_49 *)(&local_188)), ((struct s_1406e8cd0_34 *)(v3)), v152, ((uint64_t)(a4)));
    v168 = *(uint128_t *)local_1d8;
    *(uint128_t *)v163 = *(uint128_t *)local_178;
    v169 = v152 * a4->f0x78_f32;
    a4->f0x24_f32 = v169;
    v170 = v135 + v169;
    v171 = v4->f0x34_f32;
    v172 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v170), 0x40490fdb, 0xc0490fdb));
    v173 = (uint128_t)as_u32(v171) ^ v168;
    v174 = fmodf(v172 + v170, 6.2831855f);
    v175 = *(uint128_t *)v105;
    v176 = v_fmul32x4(v175, v175);
    v177 = (uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
    v178 = v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), local_1a8);
    v179 = rsqrtps(v178);
    v180 = (uint64_t)v175;
    v181 = v_fmul32x4(v_shuffle64x2(v180, v180, 0, 0), local_1f8);
    v182 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v183 = v182 & local_1c8;
    v184 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v183);
    v185 = v_fmul32x4(v182, v182);
    v186 = v_fmuladd32x4(v_fmul32x4(v185, v185), v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v187 = rsqrtps(v184);
    v188 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v184) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v184);
    v189 = as_f32((uint32_t)v174) - v172;
    v190 = v_select32x4(v182, v_fmuladd32x4(v_fneg32x4(v186), v188, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v186, v188));
    v191 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v175, v175, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7), local_1b8)));
    v192 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v191, v191, 1, 3), v190, v168 ^ v190)) - as_f32((uint32_t)v_select32x4(insert128(v174, (uint32_t)-(int32_t)(v189 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v174, as_u32(v189), 0, 32)));
    v193 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v192), 0x40490fdb, 0xc0490fdb));
    v194 = fmodf(v193 + v192, 6.2831855f);
    v195 = as_f32((uint32_t)v194) - v193;
    v196 = v_select32x4(insert128(v194, (uint32_t)-(int32_t)(v195 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v194, as_u32(v195), 0, 32));
    sub_1431ea9b0(a4, v_select32x4(insert128(v196, (uint32_t)-(int32_t)(as_f32((uint32_t)v196) < as_f32((uint32_t)v173)), 0, 32), v173, (uint128_t)as_u32(f32_min_x86(v171, as_f32((uint32_t)v196)))));
    v197 = a4->f0xb0_f32;
    v198 = (void *)(this->f0x30_64 + 0x439c);
    sub_1451280a0(((struct s_140341340_1 *)(sub_1403ccb30(this->f0x1c_32, this->f0x20_32, v5))), ((struct s_140341340_1 *)(local_f8)), a3, 2, 0);
    sub_1403cd040(((struct s_1403cd040_0 *)(local_178)), a3, ((struct s_140341340_1 *)(local_f8)), ((struct s_1403cd040_3 *)(v198)), 0);
    v199 = sub_144e2d5a0(((struct s_140341340_1 *)(local_178)), a3, &local_188, 2, 0);
    if (v5->f0x148c_8 != 0 || v5->f0x1476_8 == 1) {
        sub_14002fc40(v5);
    }
    v200 = this->f0x1c_32 - 1;
    if (v200 > 4) {
        v201 = (struct s_1403ccbc0_1 *)local_200;
        if (v5->f0x1474_8 != 0) {
            v202 = v5->f0x1424_32;
        } else {
            v202 = 0;
        }
        v203 = 5;
    } else {
        v201 = (struct s_1403ccbc0_1 *)local_200;
        switch ((uint64_t)v200) {
        case 0:
            v203 = 0;
            v202 = 0;
            break;
        case 1:
            if (v5->f0x1474_8 != 0) {
                v202 = v5->f0x1424_32;
            } else {
                v202 = 0;
            }
            v203 = 1;
            break;
        case 2:
            v203 = 2;
            v202 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5160);
            break;
        case 3:
            v203 = 3;
            v202 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5164);
            break;
        case 4:
            v203 = 4;
            v202 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5168);
            break;
        default:
            __unreachable();
        }
    }
    v204 = sub_145243d50(v5, v203, v199, a4->f0x14c_32);
    v205 = this->f0x1c_32;
    ((float (*)(FD_ANYARGS))sub_1403ce5d0)(a3->f0x9c_32, a4->f0x78_32, v205, this->f0x10_64, &local_188, (uint32_t)v204,   &v206);
    v207 = *(uint32_u *)local_178;
    sub_1403cd9c0(((struct s_1403cd9c0_0 *)(this->f0x30_64)), a4, v5, ((struct s_1403cd9c0_3 *)(v201)), v205, v207, (uint32_t)v206, 1);
    v208 = this->f0x10_64;
    v209 = this->f0x1c_32;
    v210 = as_f32(local_1dc) - *(float_u *)local_198;
    v211 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v210), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v212 = fmodf(v211 + v210, 6.2831855f);
    v213 = as_f32((uint32_t)v212) - v211;
    v214 = sub_1431f3f90(v_select32x4(insert128(v212, (uint32_t)-(int32_t)(v213 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v212, as_u32(v213), 0, 32)), v209, ((void *)(v208)));
    if (v5->f0x148c_8 != 0 || v5->f0x1476_8 == 1) {
        sub_14002fc40(v5);
        v215 = this->f0x1c_32;
    } else {
        v215 = v209;
    }
    v216 = v215 - 1;
    if (v216 > 4) {
        if (v5->f0x1475_8 != 1) {
            if (v5->f0x1474_8 != 0) {
                v217 = v5->f0x1424_32;
            } else {
                v217 = 0;
            }
            v218 = 32;
            v201 = (struct s_1403ccbc0_1 *)local_200;
            v219 = *(uint32_u *)(((char *)((void *)v5)) + v218 + 5156);
            goto L_b68;
        }
        v217 = v5->f0x144c_32;
    } else {
        switch ((uint64_t)v216) {
        case 0:
            v219 = 0;
            v217 = 0;
            goto L_b68;
        case 1:
            if (v5->f0x1475_8 == 1) {
                v220 = 60;
                v217 = v5->f0x144c_32;
                v219 = *(uint32_u *)(((char *)((void *)v5)) + v220 + 5156);
                goto L_b68;
            }
            if (v5->f0x1474_8 != 0) {
                v217 = v5->f0x1424_32;
            } else {
                v217 = 0;
            }
            v221 = 20;
            v201 = (struct s_1403ccbc0_1 *)local_200;
            v219 = *(uint32_u *)(((char *)((void *)v5)) + v221 + 5156);
            goto L_b68;
        case 2:
            if (v5->f0x1475_8 != 1) {
                v222 = 24;
                v217 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5160);
                v219 = *(uint32_u *)(((char *)((void *)v5)) + v222 + 5156);
                goto L_b68;
            }
            v223 = 64;
            v217 = v5->f0x1450_32;
            v219 = *(uint32_u *)(((char *)((void *)v5)) + v223 + 5156);
            goto L_b68;
        case 3:
            if (v5->f0x1475_8 != 1) {
                v224 = 28;
                v217 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5164);
                v219 = *(uint32_u *)(((char *)((void *)v5)) + v224 + 5156);
                goto L_b68;
            }
            v225 = 68;
            v217 = v5->f0x1454_32;
            v219 = *(uint32_u *)(((char *)((void *)v5)) + v225 + 5156);
            goto L_b68;
        case 4:
            if (v5->f0x1475_8 != 1) {
                v226 = 32;
                v217 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5168);
                v219 = *(uint32_u *)(((char *)((void *)v5)) + v226 + 5156);
                goto L_b68;
            }
            v217 = v5->f0x1458_32;
            break;
        default:
            __unreachable();
        }
    }
    v227 = 72;
    v219 = *(uint32_u *)(((char *)((void *)v5)) + v227 + 5156);
L_b68:
    v228 = as_f32((uint32_t)v214) + as_f32((uint32_t)v206);
    if (!(v228 > 0.0f)) {
        v229 = 0.0f;
    } else {
        v230 = as_f32((uint32_t)v202) - as_f32((uint32_t)v217);
        v231 = v230 * v228;
        if (!(v230 > 0.0f)) {
            v229 = as_f32((uint32_t)v_select32x4(insert128(v202, (uint32_t)-(int32_t)(v231 < v230), 0, 32), insert128(v202, as_u32(v230), 0, 32), (uint128_t)as_u32(f32_min_x86(0.0f, v231))));
        } else {
            v229 = f32_min_x86(v230, v231);
        }
    }
    v232 = *(uint128_t *)v18;
    v233 = v_fmul32x4(v232, v232);
    v234 = (uint64_t)v232;
    v235 = v_fmul32x4(v_shuffle64x2(v234, v234, 0, 0), local_1f8);
    v236 = (uint32_t)v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
    v237 = v_fmul32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), local_1a8);
    v238 = rsqrtps(v237);
    v239 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v238, v238), v237), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238), v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v240 = v239 & local_1c8;
    v241 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v240);
    v242 = v_fmul32x4(v239, v239);
    v243 = v_fmuladd32x4(v_fmul32x4(v242, v242), v_fmuladd32x4(v240, v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v240, v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v244 = rsqrtps(v241);
    v245 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v241) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v244, v244), v241), u128(0x3f0000003f000000, 0x3f0000003f000000)), v244, v244), v241);
    v246 = v_select32x4(v239, v_fmuladd32x4(v_fneg32x4(v243), v245, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v243, v245));
    v247 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v232, v232, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v232, v232, 2, 0, 5, 7), local_1b8)));
    v248 = sub_1431f40d0((uint32_t)v215, v5, ((struct s_1400e0280_47 *)(v201)), v_select32x4(v_shuffle64x2(v247, v247, 1, 3), v246, v246 ^ *(uint128_u *)local_1d8));
    v249 = f32_min_x86(as_f32((uint32_t)v248), as_f32((uint32_t)v_select32x4(insert128(v199, (uint32_t)-(int32_t)(as_f32((uint32_t)v199) < as_f32((uint32_t)v217)), 0, 32), v217, insert128(v219, as_u32(f32_min_x86(as_f32((uint32_t)v219), as_f32((uint32_t)v199))), 0, 32))) - v229);
    v250 = sub_1403ccbc0(v249 > v197, v201, a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(this->f0x30_64 + 1720));
    v251 = this->f0x4c_f32;
    v252 = as_f32(local_204);
    v253 = f32_to_i64_trunc(f32_round_floor(v252 / v251));
    if (v253 == 0) {
        v254 = 0.0f;
    } else {
        v255 = 0.0f;
        v256 = v197;
        do {
            v257 = v251 / (as_f32((uint32_t)v250) - v255);
            if (v257 > 1.0f) {
                v256 = v249;
                goto continue_b78;
            }
            if (f32_max_x86(0.0f, v257) > 0.0f) {
                v258 = 1.0f / f32_fma(v257 * v257, 0.5f, v257 + 1.0f);
                v256 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v258 < 0.0f) & as_u32(f32_min_x86(1.0f, v258))), v256 - v249, v249);
            }
        continue_b78:
            v254 = v255 + v251;
            v255 = v254;
            v253 = v253 - 1;
        } while (v253 != 0);
        v197 = v256;
    }
    v259 = v252 - v254;
    if (v259 > 0.0f) {
        v260 = v259 / (as_f32((uint32_t)v250) - v252);
        if (!(v260 > 1.0f)) {
            if (f32_max_x86(0.0f, v260) > 0.0f) {
                v261 = 1.0f / f32_fma(v260 * v260, 0.5f, v260 + 1.0f);
                v197 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v261 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v261)), 0, 32))), v197 - v249, v249);
            }
        } else {
            v197 = v249;
        }
    }
    a4->f0xb0_f32 = v197;
    a4->f0xec_f32 = v197;
    a4->f0xf0_32 = v207;
    a4->f0x180_32 = v206;
    return;
}

void sub_1431f3a60(struct s_1431f3a60_0 *a1, uint8_t a2, float a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v2, v3, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t v4, v5;
    struct s_1431f3a60_32 *v6;
    uint32_t v13;
    uint64_t v16, v35;

    v1 = as_f32(a11);
    v2 = as_f32(a10);
    v3 = as_f32(a9);
    v4 = a8;
    v5 = a7;
    v6 = (struct s_1431f3a60_32 *)a6;
    v7 = as_f32(a5);
    v8 = a1->f0x11c_f32;
    v9 = a1->f0x120_f32;
    if (a2 == 0) {
        if (v5 == 0) {
            if (v4 == 0) {
                v10 = v7 + a1->f0x128_f32;
                v11 = v6->f0x8_f32;
                a1->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(v11, v10));
                v12 = a1->f0x12c_f32 - v7;
                a1->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(v6->f0xc_f32, v12));
                if (!(v10 > v11)) {
                    v13 = as_u32(v8);
                } else {
                    if (!(0.0f > v8)) {
                        if (!(v8 > 0.0f)) {
                            v13 = as_u32(v8);
                        } else {
                            v14 = f32_fma(-v3, v7, v8);
                            if (!(0.0f > v14)) {
                                v13 = as_u32(v14);
                            } else {
                                v13 = 0;
                            }
                        }
                    } else {
                        v15 = f32_fma(v3, v7, v8);
                        if (v15 > 0.0f) {
                            v13 = 0;
                        } else {
                            v13 = as_u32(v15);
                        }
                    }
                    if (!(0.0f > v9)) {
                        if (v9 > 0.0f) {
                            v9 = f32_fma(-v7, v3, v9);
                            if (0.0f > v9) {
                                v9 = 0.0f;
                            }
                        }
                    } else {
                        v9 = f32_fma(v7, v3, v9);
                        if (v9 > 0.0f) {
                            v9 = 0.0f;
                        }
                    }
                    if (v2 > v6->f0x4c_f32) {
                        if (!(a3 > 0.0f)) {
                            a1->f0x13c_f32 = f32_min_x86(v1, v7 + a1->f0x13c_f32);
                            a1->f0x138_f32 = f32_max_x86(0.0f, a1->f0x138_f32 - v7);
                            goto L_b71;
                        }
                        a1->f0x138_f32 = f32_min_x86(v1, v7 + a1->f0x138_f32);
                        a1->f0x13c_f32 = f32_max_x86(0.0f, a1->f0x13c_f32 - v7);
                        goto L_b71;
                    }
                }
                v16 = v_fmax_x86_32x4(0, v_fsub32x4((uint128_t)a1->f0x138_64, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
                a1->f0x138_64 = v16;
                goto L_b71;
            }
            v17 = a1->f0x128_f32 - v7;
            a1->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(v6->f0x8_f32, v17));
            v18 = v7 + a1->f0x12c_f32;
            a1->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(v6->f0xc_f32, v18));
            v19 = v6->f0x14_f32;
            if (!(v19 > v8)) {
                if (!(v8 > v19)) {
                    v13 = as_u32(v8);
                } else {
                    v20 = f32_fma(-v7, a4, v8);
                    if (!(v19 > v20)) {
                        v13 = as_u32(v20);
                    } else {
                        v13 = as_u32(v19);
                    }
                }
            } else {
                v21 = f32_fma(v7, a4, v8);
                if (v21 > v19) {
                    v13 = as_u32(v19);
                } else {
                    v13 = as_u32(v21);
                }
            }
            if (!(v19 > v9)) {
                if (v9 > v19) {
                    v9 = f32_fma(-v7, a4, v9);
                    if (v19 > v9) {
                        v9 = v19;
                    }
                }
            } else {
                v9 = f32_fma(v7, a4, v9);
                if (v9 > v19) {
                    v9 = v19;
                }
            }
        } else {
            if (0.0f >= a3) {
                if (!(-1.0f > v8)) {
                    if (!(v8 > -1.0f)) {
                        v13 = as_u32(v8);
                    } else {
                        v22 = f32_fma(-v7, a4, v8);
                        if (!(-1.0f > v22)) {
                            v13 = as_u32(v22);
                        } else {
                            v13 = 0xbf800000;
                        }
                    }
                } else {
                    v23 = f32_fma(v7, a4, v8);
                    if (v23 > -1.0f) {
                        v13 = 0xbf800000;
                    } else {
                        v13 = as_u32(v23);
                    }
                }
                if (1.0f > v9) {
                    v9 = f32_fma(v7, a4, v9);
                    if (!(v9 > 1.0f)) goto L_b68;
                    v9 = 1.0f;
                    goto L_b68;
                }
                if (!(v9 > 1.0f)) goto L_b68;
                v24 = 1.0f;
            } else {
                if (!(1.0f > v8)) {
                    if (!(v8 > 1.0f)) {
                        v13 = as_u32(v8);
                    } else {
                        v25 = f32_fma(-v7, a4, v8);
                        if (!(1.0f > v25)) {
                            v13 = as_u32(v25);
                        } else {
                            v13 = 0x3f800000;
                        }
                    }
                } else {
                    v26 = f32_fma(v7, a4, v8);
                    if (v26 > 1.0f) {
                        v13 = 0x3f800000;
                    } else {
                        v13 = as_u32(v26);
                    }
                }
                if (-1.0f > v9) {
                    v9 = f32_fma(v7, a4, v9);
                    if (!(v9 > -1.0f)) goto L_b68;
                    v9 = -1.0f;
                    goto L_b68;
                }
                if (!(v9 > -1.0f)) goto L_b68;
                v24 = -1.0f;
            }
            v9 = f32_fma(-v7, a4, v9);
            if (v24 > v9) {
                v9 = v24;
            }
        L_b68:
            a1->f0x128_32 = 0;
            v27 = a1->f0x12c_f32 - v7;
            a1->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(v6->f0xc_f32, v27));
        }
    } else {
        if (0.0f >= a3) {
            if (!(1.0f > v8)) {
                if (!(v8 > 1.0f)) {
                    v13 = as_u32(v8);
                } else {
                    v28 = f32_fma(-v7, a4, v8);
                    if (!(1.0f > v28)) {
                        v13 = as_u32(v28);
                    } else {
                        v13 = 0x3f800000;
                    }
                }
            } else {
                v29 = f32_fma(v7, a4, v8);
                if (v29 > 1.0f) {
                    v13 = 0x3f800000;
                } else {
                    v13 = as_u32(v29);
                }
            }
            if (0.0f > v9) {
                v9 = f32_fma(v7, a4, v9);
                if (!(v9 > 0.0f)) goto L_b41;
                v9 = 0.0f;
                goto L_b41;
            }
            if (!(v9 > 0.0f)) goto L_b41;
            v30 = 0.0f;
        } else {
            if (!(0.0f > v8)) {
                if (!(v8 > 0.0f)) {
                    v13 = as_u32(v8);
                } else {
                    v31 = f32_fma(-v7, a4, v8);
                    if (!(0.0f > v31)) {
                        v13 = as_u32(v31);
                    } else {
                        v13 = 0;
                    }
                }
            } else {
                v32 = f32_fma(v7, a4, v8);
                if (v32 > 0.0f) {
                    v13 = 0;
                } else {
                    v13 = as_u32(v32);
                }
            }
            if (1.0f > v9) {
                v9 = f32_fma(v7, a4, v9);
                if (!(v9 > 1.0f)) goto L_b41;
                v9 = 1.0f;
                goto L_b41;
            }
            if (!(v9 > 1.0f)) goto L_b41;
            v30 = 1.0f;
        }
        v9 = f32_fma(-v7, a4, v9);
        if (v30 > v9) {
            v9 = v30;
        }
    L_b41:
        v33 = v7 + a1->f0x128_f32;
        a1->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(v6->f0x8_f32, v33));
        v34 = v7 + a1->f0x12c_f32;
        a1->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(v6->f0xc_f32, v34));
        a1->f0x130_32 = 0;
    }
    v35 = v_fmax_x86_32x4(0, v_fsub32x4((uint128_t)a1->f0x138_64, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
    a1->f0x138_64 = v35;
L_b71:
    a1->f0x11c_32 = v13;
    a1->f0x120_f32 = v9;
    return;
}

float sub_1431f3f90(float a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a2 - 1;
    if (v1 > 3) {
        v2 = 296;
        v3 = 292;
        v4 = 300;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return 0.0f;
        case 1:
            v2 = 260;
            v3 = 256;
            v4 = 264;
            break;
        case 2:
            v2 = 272;
            v3 = 268;
            v4 = 276;
            break;
        case 3:
            v2 = 284;
            v3 = 280;
            v4 = 288;
            break;
        default:
            __unreachable();
        }
    }
    v5 = *(float_u *)(((char *)(a3)) + v2);
    v6 = *(float_u *)(((char *)(a3)) + v3);
    v7 = *(float_u *)(((char *)(a3)) + v4);
    v8 = f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1);
    if (!(v5 > v6)) {
        if (!(v8 >= v5)) {
            return 0.0f;
        }
        return v7;
    }
    v9 = v5 - v6;
    if (!f32_lessgreater(v9, 0.0f)) {
        if (!f32_unordered(v9, 0.0f)) {
            v10 = 0.5f;
            return (0.5f - v10) * v7;
        }
    }
    v11 = v8 - v6;
    if (!f32_lessgreater(v11, 0.0f)) {
        if (!f32_unordered(v11, 0.0f)) {
            v10 = 0.5f;
            return (0.5f - v10) * v7;
        }
    }
    v12 = v11 / v9;
    if (0.0f > v12) {
        v10 = 0.5f;
        return (0.5f - v10) * v7;
    }
    v13 = f32_min_x86(1.0f, v12);
    if (!(v13 > 0.0f)) {
        v10 = 0.5f;
        return (0.5f - v10) * v7;
    }
    if (!(1.0f > v13)) {
        v10 = -0.5f;
        return (0.5f - v10) * v7;
    }
    v10 = as_f32((uint32_t)as_u128(cosf(v13 * 3.1415927f))) * 0.5f;
    return (0.5f - v10) * v7;
}

uint128_t sub_1431f40d0(uint32_t a1, struct s_1431f40d0_1 *a2, struct s_1431f40d0_2 *a3, float a4)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v4;
    uint128_t v5;
    float v6, v7, v8, v9;

    if (a2->f0x148c_8 != 0 || a2->f0x1476_8 == 1) {
        sub_14002fc40(a2);
    }
    v1 = a1 - 1;
    if (v1 > 4) {
        v2 = a2->f0x1475_8 == 0;
        v3 = 32;
        v4 = 72;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v5 = 0;
            goto L_b10;
        case 1:
            v2 = a2->f0x1475_8 == 0;
            v3 = 20;
            v4 = 60;
            break;
        case 2:
            v2 = a2->f0x1475_8 == 0;
            v3 = 24;
            v4 = 64;
            break;
        case 3:
            v2 = a2->f0x1475_8 == 0;
            v3 = 28;
            v4 = 68;
            break;
        case 4:
            v2 = a2->f0x1475_8 == 0;
            v3 = 32;
            v4 = 72;
            break;
        default:
            __unreachable();
        }
    }
    v5 = *(uint32_u *)(((char *)((void *)a2)) + (v2 ? v3 : v4) + 5156);
L_b10:
    v6 = f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4) * 0.63661975f;
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    if (v7 > 0.0f) {
        v8 = a3->f0x18_f32;
        v9 = f32_fma(v7, v8 - as_f32((uint32_t)v5), as_f32((uint32_t)v5));
        if (!(v8 > as_f32((uint32_t)v5))) {
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v8), (uint128_t)as_u32(v8), insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v9)), 0, 32));
        } else {
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < as_f32((uint32_t)v5)), v5, (uint128_t)as_u32(f32_min_x86(v8, v9)));
        }
    }
    return v5;
}

uint128_t sub_1431f4210(uint128_t a1, float a2, float a3, uint128_t a4)
{
    float v1;

    v1 = as_f32((uint32_t)a1) / a2;
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), a4, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(f32_min_x86(1.0f, v1) < 1.0f), 0, 32), a4, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), a3)), 0, 32)));
}
