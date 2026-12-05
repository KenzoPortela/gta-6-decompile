#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14480dad0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007210.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140253860.h"
#include "unsorted/14055fef0.h"
#include "unsorted/140810f10.h"
#include "unsorted/1412e3d00.h"
#include "unsorted/1417a1e10.h"
#include "unsorted/1448089d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f677a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14516e780.h"
#include "unsorted/14516ed10.h"
#include "unsorted/1452a4720.h"
#include "unsorted/145647140.h"
#include "unsorted/145efd620.h"

struct class_14667f140 *class_14667f140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14667f140::vf1()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = this->f0x1a_16;
    v2 = (void *)this->f0x10_64;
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
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return;
}

void class_14667f140::vf4(struct s_140003ab0_36 *a2, struct s_140003ab0_36 *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint128_t xmm2;
    uint8_t v1, v2;
    uint16_t v3;
    struct s_14480db70_32 *v4;
    void *v5, *v6, *v8, *v12, *v21;
    uint64_t v7, v11, v20;
    float v9, v14, v17, v18, v23, v26, v27;
    uint128_t v10, v13, v15, v16, v19, v22, v24, v25, v28;

    v1 = a5;
    v2 = a6;
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14480db70_32 *)this->f0x10_64;
    v5 = (void *)a2->f0x8_64;
    v6 = (void *)(a3->f0x8_64 + 16);
    if (v2 == 0) {
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + (v7 << 2);
            v9 = f32_round_floor(as_f32((uint32_t)sub_1452a59f0(v4, *(uint32_u *)v8, xmm2))) + a4;
            ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v4, v9,   &v10);
            *(uint32_u *)v8 = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v6)) - 8))), *(uint16_u *)v6, v10);
            v7 = v7 + 1;
            v4 = ((struct s_14480db70_32 *)(((char *)((void *)v4)) + 32));
            xmm2 = __clobbered_xmm2;
            v6 = ((char *)(v6)) + 40;
        } while (v3 != v7);
    } else {
        if (v1 == 0) {
            v11 = 0;
            for (;;) {
                v12 = ((char *)(v5)) + (v11 << 2);
                v13 = sub_1452a59f0(v4, *(uint32_u *)v12, xmm2);
                v14 = f32_round_floor(as_f32((uint32_t)v13)) + a4;
                v15 = insert128(v13, as_u32(v14), 0, 32);
                v16 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v14 - as_f32((uint32_t)v13)) & 0x7fffffff)), 0, 32), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v14), 0, 32), insert128(0xbf800000, as_u32(-1.0f + v14), 0, 32), v15), v15);
                v17 = v4->f0x14_f32;
                v18 = v4->f0x10_f32;
                if (as_f32((uint32_t)v16) >= v17) {
                    v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) - v17 + v18), 0, 32);
                } else if (v18 > as_f32((uint32_t)v16)) {
                    v16 = (uint128_t)as_u32(v17 + as_f32((uint32_t)v16) - v18);
                }
                ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v4, v16,   &v19);
                *(uint32_u *)v12 = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v6)) - 8))), *(uint16_u *)v6, v19);
                v11 = v11 + 1;
                if (v3 == v11) {
                    return;
                }
                v4 = ((struct s_14480db70_32 *)(((char *)((void *)v4)) + 32));
                xmm2 = __clobbered_xmm2;
                v6 = ((char *)(v6)) + 40;
            }
        }
        v20 = 0;
        do {
            v21 = ((char *)(v5)) + (v20 << 2);
            v22 = sub_1452a59f0(v4, *(uint32_u *)v21, xmm2);
            v23 = f32_round_floor(as_f32((uint32_t)v22)) + a4;
            v24 = insert128(v22, as_u32(v23), 0, 32);
            v25 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v23 - as_f32((uint32_t)v22)) & 0x7fffffff)), 0, 32), v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 < as_f32((uint32_t)v22)), 0, 32), insert128(0x3f800000, as_u32(1.0f + v23), 0, 32), v24), v24);
            v26 = v4->f0x14_f32;
            v27 = v4->f0x10_f32;
            if (as_f32((uint32_t)v25) >= v26) {
                v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) - v26 + v27), 0, 32);
            } else if (v27 > as_f32((uint32_t)v25)) {
                v25 = (uint128_t)as_u32(v26 + as_f32((uint32_t)v25) - v27);
            }
            ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v4, v25,   &v28);
            *(uint32_u *)v21 = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v6)) - 8))), *(uint16_u *)v6, v28);
            v20 = v20 + 1;
            v4 = ((struct s_14480db70_32 *)(((char *)((void *)v4)) + 32));
            xmm2 = __clobbered_xmm2;
            v6 = ((char *)(v6)) + 40;
        } while (v3 != v20);
    }
    return;
}

uint128_t class_14667f140::vf9(struct s_140007210_32 *a2, struct s_140007210_32 *a3, struct s_14480dda0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v77, v81, v83, v84, v85;
    uint64_t v4, v5, v10, v11, v12, v15, v16, v22, v31, v47, v55, v79, v80, v86, v89, v101, v103;
    uint128_t v6, v17, v18, v19, v20, v23, v24, v35, v36, v38, v39, v51, v52, v53, v54, v56, v57, v58,
        v59, v67, v70, v71, v75, v76, v88, v91, v104, v106;
    float v7, v78, v87, v90, v92, v93, v94, v96, v97, v99, v105;
    struct s_1452a4e20_0 *v8, *v13;
    struct s_14480dda0_32 *v9, *v14;
    void *v21, *v25, *v26, *v49, *v82, *v95, *v98, *v100, *v102;
    v256_t v27, v28, v29, v30, v32, v33, v34, v37, v40, v41, v42, v43, v44, v45, v46, v48, v50, v60, v61,
        v62, v63, v64, v65, v66, v68, v69, v72, v73, v74;
    uint8_t local_108[80];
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = this->f0x18_16;
    v2 = a7;
    v3 = (r14 & 0xffffffffffffff00) | v2;
    v4 = (uint64_t)v1 << 2;
    __chkstk();
    __chkstk();
    v5 = (uint64_t)local_108 - ((uint32_t)(v4 + 15) & 0xfffffff0) - __clobbered_r10;
    __chkstk();
    if (v1 == 0) {
        v6 = 0;
    } else {
        v7 = as_f32(a6);
        v8 = (struct s_1452a4e20_0 *)a4->f0x8_64;
        v9 = (struct s_14480dda0_32 *)this->f0x10_64;
        v10 = a2->f0x8_64;
        v11 = a3->f0x8_64;
        *(uint64_u *)&local_108[56] = v5 - __clobbered_r10;
        *(uint64_u *)&local_108[72] = v5;
        *(uint64_u *)&local_108[64] = __clobbered_r11;
        *(uint64_u *)&local_108[40] = v4;
        *(uint64_u *)&local_108[24] = v10;
        *(uint64_u *)&local_108[32] = v11;
        v12 = 0;
        v13 = v8;
        v14 = v9;
        do {
            v15 = v12 << 2;
            v16 = v3;
            ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(v13, *(uint32_u *)(*(uint64_u *)&local_108[24] + v15), v2,   &v17);
            ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(v13, insert128(v17, as_u32(f32_fma(v7, *(float_u *)(*(uint64_u *)&local_108[32] + v15), as_f32((uint32_t)v17))), 0, 32), v2,   &v18);
            ((__regs_t (*)(FD_ANYARGS))sub_1452a5ad0)(v14->f0x18_32, v18, v2,   &v19);
            v20 = sub_1452a59f0(v14, v19, __noarg);
            *(uint32_u *)(*(uint64_u *)&local_108[72] + v15) = v20;
            v12 = v12 + 1;
            v13 = ((struct s_1452a4e20_0 *)(((char *)((void *)v13)) + 40));
            v14 = ((struct s_14480db70_32 *)(((char *)((void *)v14)) + 32));
        } while (v1 != v12);
        *(uint64_u *)&local_108[48] = v1;
        if (v2 == 0) {
            v21 = *(ptr_u *)&local_108[56];
            memset(v21, 0, *(uint64_u *)&local_108[40]);
            v22 = *(uint64_u *)&local_108[48];
            v23 = (uint128_t)as_u32(v7);
            v24 = __clobbered_ymm6h;
            v25 = *(ptr_u *)&local_108[64];
            v26 = *(ptr_u *)&local_108[72];
        } else {
            v22 = *(uint64_u *)&local_108[48];
            v27 = *(v256_t *)&g_146181040;
            v21 = *(ptr_u *)&local_108[56];
            v25 = *(ptr_u *)&local_108[64];
            v26 = *(ptr_u *)&local_108[72];
            v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v29 = zext256_64(v22 - 1);
            v30 = xor256(v_shuffle64x4(v29, v29, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v31 = 0;
            do {
                v32 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
                v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v_eq32x8(v28, v28));
                v35 = ((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34));
                v36 = v_shuffle32x4(v35, v35, 0, 2, 1, 3);
                v37 = v_shl32x8(v_zext16to32x8(v36), 31);
                __unknown("unlifted vmaskmovps mem=read",   v31,   v26,   trunc128_256(v37),   extract128_256(v37, 128),   &v38,   &v39);
                v40 = concat256_128(v38, v39);
                v41 = or256(v_fcmp_olt32x8(v40, v256(0, 0, 0, 0)), v_fcmp_ole32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v40));
                v42 = v_fround_rdn32x8(v40);
                v43 = concat256_128(pshufb(extract128_256(v41, 128), extract128_256(v27, 128)), pshufb(trunc128_256(v41), trunc128_256(v27)));
                v44 = v_fsub32x8(v40, v42);
                v45 = v_shl32x8(v_zext16to32x8(v36 & trunc128_256(v_shuffle64x4(v43, v43, 0, 2, 2, 3))), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v31,   v26,   trunc128_256(v45),   trunc128_256(v44),   extract128_256(v45, 128),   extract128_256(v44, 128));
                v46 = and256(v_ashr32x8(v45, 31), v42);
                __unknown("unlifted vmaskmovps mem=rw",   v31,   v21,   trunc128_256(v46),   trunc128_256(v37),   extract128_256(v46, 128),   extract128_256(v37, 128));
                v31 = v31 + 8;
            } while (((uint32_t)(v22 + 7) & 0xfffffff8) != v31);
            v23 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v47 = v22 - 1;
        v48 = concat256_128(v24, v23);
        v49 = *(ptr_u *)a5;
        v50 = xor256(v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v51 = u128(0x1, 0x0);
        v52 = u128(0x3, 0x2);
        v53 = u128(0x5, 0x4);
        v54 = u128(0x7, 0x6);
        v55 = 0;
        v56 = u128(0x300000002, 0x100000000);
        v57 = u128(0x700000006, 0x500000004);
        v58 = 0;
        v59 = 0;
        do {
            v60 = concat256_128(v52, v51);
            v61 = concat256_128(v54, v53);
            v62 = v_add64x4(v60, v256(0x8, 0x8, 0x8, 0x8));
            v63 = v_add64x4(v61, v256(0x8, 0x8, 0x8, 0x8));
            v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v61, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)), v_truncsats32to16x8(v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)));
            v65 = v_shuffle64x4(v64, v64, 0, 2, 1, 3);
            v66 = xor256(v65, v_eq32x8(v48, v48));
            v67 = ((uint128_t)v_truncsats32to16x4(extract128_256(v66, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v66));
            v68 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v67, v67, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v55,   v25,   v56,   trunc128_256(v68),   v57,   extract128_256(v68, 128));
            v69 = v_add32x8(concat256_128(v57, v56), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            __unknown("unlifted vmaskmovps mem=read",   v55,   v49,   trunc128_256(v68),   extract128_256(v68, 128),   &v70,   &v71);
            v55 = v55 + 8;
            v72 = concat256_128(v59, v58);
            v73 = v_sub32x8(v72, v_fcmp_olt32x8(v256(0, 0, 0, 0), concat256_128(v70, v71)));
            v51 = trunc128_256(v62);
            v52 = extract128_256(v62, 128);
            v53 = trunc128_256(v63);
            v54 = extract128_256(v63, 128);
            v56 = trunc128_256(v69);
            v57 = extract128_256(v69, 128);
            v58 = trunc128_256(v73);
            v59 = extract128_256(v73, 128);
        } while (((uint32_t)(v22 + 7) & 0xfffffff8) != v55);
        v74 = v_select32x8(v_shuffle64x4(v65, v65, 0, 2, 1, 3), v72, v73);
        v75 = v_add32x4(v_shuffle32x4(extract128_256(v74, 128), trunc128_256(v74), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v74, 128), trunc128_256(v74), 1, 3, 5, 7));
        v76 = v_add32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_add32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        *(uint32_u *)&local_108[32] = v77;
        if (v77 == 0) {
            v78 = 0.0f;
        } else {
            v79 = (uint32_t)v47;
            v80 = (uint64_t)v25 + ((uint64_t)(uint32_t)(v22 - 2) << 2);
            *(uint64_u *)&local_108[40] = v79;
            *(uint64_u *)&local_108[8] = v80;
            *(ptr_u *)&local_108[16] = ((char *)(v25)) + (v79 << 2);
            v81 = 0;
            do {
                if (v81 == (uint32_t)v79) break;
                v16 = *(uint64_u *)&local_108[16];
                v82 = *(ptr_u *)&local_108[8];
                v83 = v79;
                v80 = (v80 & 0xffffffffffffff00) | 1;
                do {
                    if (*(float_u *)(((char *)(v49)) + ((uint64_t)*(uint32_u *)v16 << 2)) > *(float_u *)(((char *)(v49)) + ((uint64_t)*(uint32_u *)v82 << 2))) {
                        sub_144f67a40(v82, ((void *)(v16)));
                        v80 = 0;
                    }
                    v84 = v83 - 1;
                    v16 = v16 - 4;
                    v82 = ((char *)(v82)) - 4;
                    v83 = v84;
                } while (v83 > v81);
                v85 = v81 + 1;
                v81 = v85;
                v79 = *(uint64_u *)&local_108[40];
            } while ((((v81 >= *(uint32_u *)&local_108[32]) | (uint8_t)v80) & 1) == 0);
            v25 = *(ptr_u *)&local_108[64];
            v26 = *(ptr_u *)&local_108[72];
            v16 = (v16 & 0xffffffffffffff00) | a7;
            v78 = *(float_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)v25 << 2));
            v21 = *(ptr_u *)&local_108[56];
            v22 = *(uint64_u *)&local_108[48];
        }
        v86 = 0;
        v87 = 0.0f;
        v88 = 0;
        do {
            v89 = (uint64_t)*(uint32_u *)(((char *)(v25)) + (v86 << 2)) << 2;
            v90 = *(float_u *)(((char *)(v26)) + v89);
            if ((uint8_t)v16 == 0 || !(v87 > 0.0f)) {
                v91 = (uint128_t)as_u32(v90);
            } else {
                v92 = v90 - v78;
                if (-0.5f > v92) {
                    v93 = -1.0f;
                    v94 = 1.0f;
                    v95 = ((char *)(v21)) + v89;
                    *(float_u *)v95 = v93 + *(float_u *)v95;
                    v91 = (uint128_t)as_u32(v90 + v94);
                } else if (!(v92 > 0.5f)) {
                    v91 = (uint128_t)as_u32(v90);
                } else {
                    v96 = 1.0f;
                    v97 = -1.0f;
                    v98 = ((char *)(v21)) + v89;
                    *(float_u *)v98 = v96 + *(float_u *)v98;
                    v91 = (uint128_t)as_u32(v90 + v97);
                }
            }
            v99 = *(float_u *)(((char *)(v49)) + v89);
            if (v99 > 0.0f) {
                v87 = v99 + v87;
            }
            v86 = v86 + 1;
            v88 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v99), insert128(v91, as_u32(f32_fma(v99, as_f32((uint32_t)v91), as_f32((uint32_t)v88))), 0, 32), v88);
        } while (v22 != v86);
        v100 = *(ptr_u *)&local_108[24];
        v6 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v87) & insert128(v88, as_u32(as_f32((uint32_t)v88) / v87), 0, 32);
        v101 = 0;
        v102 = ((char *)((void *)v8)) + 16;
        do {
            v103 = v101 << 2;
            ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v9, sub_14480e6c0(v9->f0x10_32, v9->f0x14_32, insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)(v21)) + v103)), 0, 32), (uint8_t)v16),   &v104);
            *(uint32_u *)(((char *)(v100)) + v103) = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v102)) - 8))), *(uint16_u *)v102, v104);
            v101 = v101 + 1;
            v9 = ((struct s_14480db70_32 *)(((char *)((void *)v9)) + 32));
            v102 = ((char *)(v102)) + 40;
        } while (v22 != v101);
        v3 = v16;
    }
    if ((uint8_t)v3 == 0) {
        v6 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
    } else if (0.0f > as_f32((uint32_t)v6) || !(1.0f > as_f32((uint32_t)v6))) {
        v105 = as_f32((uint32_t)v6) - f32_round_trunc(as_f32((uint32_t)v6));
        v106 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v105 < 0.0f), 0, 32), insert128(v6, as_u32(v105 + 1.0f), 0, 32), insert128(v6, as_u32(v105), 0, 32));
        v6 = insert128(v106, (uint32_t)-(int32_t)!(as_f32((uint32_t)v106) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v106)), 0, 32) & v106);
    }
    return v6;
}

int32_t class_14667f140::vf12()
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_30 = this->f0x18_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_14480e5e0(((struct s_140038110_0 *)(this->f0x10_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < (int32_t)local_30);
    }
    return local_34;
}

void class_14667f140::vf13()
{
    struct class_14667f140 *v1;

    v1 = (struct class_14667f140 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14667f140 *)(v1))->ctor(this);
    }
    return;
}

uint64_t class_14667f140__vf14(void)
{
    return (uint64_t)&g_149e4f728;
}

struct class_14667f140 *class_14667f140::ctor(struct class_14667f140 *a2)
{
    uint16_t v1, v6, v9, v10, v11, v12;
    uint64_t v2, v4, v13, v14, v16;
    struct s_14480e470_32 *v3;
    void *v5, *v15;
    struct s_14480e470_33 *v7, *v8, *v17;

    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_2(a2->f0x8_32);
    this->vt = ((struct class_14667f140_vtbl *)((void *)&g_14667f140));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return this;
    }
    this->f0x18_16 = v1;
    this->f0x1a_16 = v1;
    v2 = (uint32_t)v1 << 5;
    v3 = (struct s_14480e470_32 *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)((void *)v3)) + v4;
        if (v5 != NULL) {
            sub_14055fef0(((struct s_14002aae0_0 *)(v5)));
        }
        v4 = v4 + 32;
    } while (v2 != v4);
    this->f0x10_64 = (uint64_t)v3;
    v6 = this->f0x18_16;
    if (v6 == 0) {
        return this;
    }
    v7 = (struct s_14480e470_33 *)a2->f0x10_64;
    v8 = v7;
    do {
        if ((void *)v3 == v8) goto continue_b21;
        v9 = v3->f0x8_16;
        v10 = v8->f0x8_16;
        if (v9 == v10 || v3->f0xa_16 == 0) {
            v11 = v9;
            v12 = v10;
        } else {
            v13 = v3->f0x0_64;
            if (v13 == 0) {
                v11 = v9;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = v3->f0x8_16;
                v12 = v8->f0x8_16;
            }
        }
        if (v11 != v12) {
            v3->f0x8_16 = v12;
            v3->f0xa_16 = v12;
            if (v12 == 0) {
                v3->f0x0_64 = 0;
                goto continue_b21;
            }
            v14 = sub_144d9c140(4, (uint32_t)v12 << 3);
            v3->f0x0_64 = v14;
            v12 = v3->f0x8_16;
        } else {
            v14 = v3->f0x0_64;
        }
        if (v12 == 0) goto continue_b21;
        v15 = (void *)v8->f0x0_64;
        v16 = 0;
        do {
            *(uint64_u *)(v14 + v16) = *(uint64_u *)(((char *)(v15)) + v16);
            v16 = v16 + 8;
        } while ((uint32_t)v12 << 3 != v16);
    continue_b21:
        v17 = ((struct s_14480db70_32 *)(((char *)((void *)v8)) + 32));
        *(uint128_u *)(((char *)((void *)v3)) + 16) = *(uint128_u *)(((char *)((void *)v8)) + 16);
        v3 = ((struct s_140123730_33 *)(((char *)((void *)v3)) + 32));
        v8 = v17;
    } while ((uint64_t)v8 != ((uint32_t)v6 << 5) + (uint64_t)v7);
    return this;
}

struct class_14667f040 *class_14667f040::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_14667f040_vtbl *)((void *)&g_14667f040));
    this->f0x8_32 = a2;
    return this;
}

int32_t sub_14480e5e0(struct s_14480e5e0_0 *a1)
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_30 = a1->f0x8_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_1448091b0(((struct s_1453de3f0_1 *)(a1->f0x0_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < (int32_t)local_30);
    }
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 16)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 20)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 24)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 28)), 4);
    return local_34;
}

uint128_t sub_14480e6c0(uint128_t a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1, v4;
    uint128_t v2, v3;

    if (a4 == 0) {
        a3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a3))), 0, 32));
    } else if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a3)) || as_f32((uint32_t)a1) > as_f32((uint32_t)a3)) {
        v1 = as_f32((uint32_t)a2) - as_f32((uint32_t)a1);
        v2 = fmodf(as_f32((uint32_t)a3) - as_f32((uint32_t)a1), v1);
        v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) + v1), 0, 32), v2);
        v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)a1);
        a3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(v4 < as_f32((uint32_t)a1)), 0, 32), v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= v4), 0, 32), insert128(v3, as_u32(v4), 0, 32), a1), a1);
    }
    return a3;
}

void class_14667f140::dtor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_14667f140_vtbl *)((void *)&g_14667f140));
    this->vf1();
    v1 = this->f0x1a_16;
    if (v1 == 0) {
        ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_3(); return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 32;
    } while ((uint32_t)v1 << 5 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_3(); return;
}

void class_14667f040::ctor_3()
{
    this->vt = ((struct class_14667f040_vtbl *)((void *)&g_14667f040));
    return;
}

struct class_14667f140 *class_14667f140::ctor_2()
{
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_2(2);
    this->vt = ((struct class_14667f140_vtbl *)((void *)&g_14667f140));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14667f0c0 *class_14667f0c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14667f0c0::vf4(struct s_140003ab0_36 *a2, struct s_140003ab0_36 *a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v3, *v5;
    uint64_t v4, v6;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (void *)a2->f0x8_64;
        v4 = 0;
        v5 = (void *)(a3->f0x8_64 + 16);
        do {
            v6 = v4 << 2;
            *(uint32_u *)(((char *)(v3)) + v6) = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v5)) - 8))), *(uint16_u *)v5, insert128(a4, as_u32(as_f32((uint32_t)a4) * *(float_u *)(((char *)(v2)) + v6)), 0, 32));
            v4 = v4 + 1;
            v5 = ((char *)(v5)) + 40;
        } while (v1 != v4);
    }
    return;
}

uint64_t class_14667f0c0::vf9(struct s_140003ab0_36 *a2, struct s_140003ab0_36 *a3, struct s_14480dda0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    float v2, v13, v15, v16, v19, v23, v24, v27, v28, v29, v30, v31;
    void *v3, *v7, *v8, *v10, *v11, *v33, *v34, *v36;
    uint16_t v4;
    bool v5;
    uint128_t v6, v17, v18, v21, v25, v26, v32, v38;
    struct s_1452a4e20_0 *v9;
    uint64_t v12, v14, v20, v22, v35, v37;
    uint64_t local_f8;
    uint64_t local_f0;

    v1 = a7;
    v2 = as_f32(a6);
    v3 = (void *)a5;
    v4 = this->f0x18_16;
    local_f0 = (uint64_t)a2;
    local_f8 = (uint64_t)a4;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v7 = (void *)a2->f0x8_64;
        v8 = (void *)a3->f0x8_64;
        v9 = (struct s_1452a4e20_0 *)a4->f0x8_64;
        v10 = (void *)this->f0x10_64;
        v11 = *(ptr_u *)v3;
        if (v1 == 0) {
            v12 = 0;
            v6 = 0;
            v13 = 0.0f;
            do {
                v14 = v12 << 2;
                v15 = *(float_u *)(((char *)(v11)) + v14);
                if (v15 > 0.0f) {
                    v16 = *(float_u *)(((char *)(v8)) + v14);
                    ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(v9, *(uint32_u *)(((char *)(v7)) + v14), 0,   &v17);
                    ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(v9, f32_fma(v2, v16, as_f32((uint32_t)v17)), 0,   &v18);
                    v19 = v15 + v13;
                    v6 = insert128(v6, as_u32(f32_fma(v13, as_f32((uint32_t)v6), v15 * as_f32((uint32_t)v18) / *(float_u *)(((char *)(v10)) + v14)) / v19), 0, 32);
                    v13 = v19;
                }
                v12 = v12 + 1;
                v9 = ((struct s_1452a4e20_0 *)(((char *)((void *)v9)) + 40));
            } while (v4 != v12);
        } else {
            v20 = 0;
            v21 = 0;
            v6 = 0;
            do {
                v22 = v20 << 2;
                v23 = *(float_u *)(((char *)(v11)) + v22);
                if (!(v23 > 0.0f)) goto continue_b13;
                v24 = *(float_u *)(((char *)(v8)) + v22);
                ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(v9, *(uint32_u *)(((char *)(v7)) + v22), 1,   &v25);
                ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(v9, f32_fma(v2, v24, as_f32((uint32_t)v25)), 1,   &v26);
                v27 = as_f32((uint32_t)v26) / *(float_u *)(((char *)(v10)) + v22);
                if (as_f32((uint32_t)v21) > 0.0f) {
                    v28 = as_f32((uint32_t)v6) - v27;
                    if (!(-0.5f > v28)) {
                        if (v28 > 0.5f) {
                            v27 = 1.0f + v27;
                        }
                    } else {
                        v27 = -1.0f + v27;
                    }
                }
                v29 = v23 + as_f32((uint32_t)v21);
                v30 = f32_fma(v23, v27, as_f32((uint32_t)v21) * as_f32((uint32_t)v6)) / v29;
                if (!(v30 > 1.0f)) {
                    if (!(0.0f > v30)) {
                        v6 = insert128(v21, as_u32(v30), 0, 32);
                        v21 = (uint128_t)as_u32(v29);
                    } else {
                        v21 = (uint128_t)as_u32(v29);
                        v6 = insert128(0x3f800000, as_u32(1.0f + v30), 0, 32);
                    }
                } else {
                    v21 = (uint128_t)as_u32(v29);
                    v6 = insert128(0xbf800000, as_u32(-1.0f + v30), 0, 32);
                }
            continue_b13:
                v20 = v20 + 1;
                v9 = ((struct s_1452a4e20_0 *)(((char *)((void *)v9)) + 40));
            } while (v4 != v20);
        }
    }
    if (v1 == 0) {
        v6 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
    } else if (0.0f > as_f32((uint32_t)v6) || !(1.0f > as_f32((uint32_t)v6))) {
        v31 = as_f32((uint32_t)v6) - f32_round_trunc(as_f32((uint32_t)v6));
        v32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), insert128(v6, as_u32(v31 + 1.0f), 0, 32), insert128(v6, as_u32(v31), 0, 32));
        v6 = insert128(v32, (uint32_t)-(int32_t)!(as_f32((uint32_t)v32) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v32)), 0, 32) & v32);
    }
    if (!v5) {
        v33 = (void *)this->f0x10_64;
        v34 = (void *)a2->f0x8_64;
        v35 = 0;
        v36 = (void *)(a4->f0x8_64 + 16);
        do {
            v37 = v35 << 2;
            v38 = ((uint128_t (*)(FD_ANYARGS))sub_14516ea60)(*(uint64_u *)(((char *)(v36)) - 8), *(uint16_u *)v36, insert128(v6, as_u32(as_f32((uint32_t)v6) * *(float_u *)(((char *)(v33)) + v37)), 0, 32),   &a4);
            *(uint32_u *)(((char *)(v34)) + v37) = v38;
            v35 = v35 + 1;
            v36 = ((char *)(v36)) + 40;
        } while (v4 != v35);
    }
    return (uint64_t)a4;
}

int32_t class_14667f0c0::vf12()
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    local_28 = 0;
    local_24 = this->f0x18_16;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(&local_24)), 4);
    if ((int32_t)local_24 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(this->f0x10_64 + v1)), 4);
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < (int32_t)local_24);
    }
    return local_28;
}

void class_14667f0c0::vf13()
{
    struct class_14667f0c0 *v1;

    v1 = (struct class_14667f0c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14667f0c0 *)(v1))->ctor_2(this);
    }
    return;
}

uint64_t class_14667f0c0__vf14(void)
{
    return (uint64_t)&g_149e4f6f0;
}

struct class_14667f0c0 *class_14667f0c0::ctor_2(struct class_14667f0c0 *a2)
{
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_2(a2->f0x8_32);
    this->vt = ((struct class_14667f0c0_vtbl *)((void *)&g_14667f0c0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    sub_145efd620(((struct s_140123730_33 *)(((char *)((void *)this)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 16)));
    return this;
}

void class_14667f0c0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14667f0c0_vtbl *)((void *)&g_14667f0c0));
    sub_1412e3ed0(this);
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor_3(); return;
}
