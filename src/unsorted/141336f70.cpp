#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141336f70.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400603b0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401acb10.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1403c9820.h"
#include "unsorted/140655590.h"
#include "unsorted/140874e80.h"
#include "unsorted/14097db10.h"
#include "unsorted/1409b2b90.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140cdfdd0.h"
#include "unsorted/140e43a60.h"
#include "unsorted/141f8fc80.h"
#include "unsorted/141f8fca0.h"
#include "unsorted/141f8fcc0.h"
#include "unsorted/141f8fd10.h"
#include "unsorted/142493170.h"
#include "unsorted/1424931b0.h"
#include "unsorted/1425e6980.h"
#include "unsorted/14329c020.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451d15d0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/14540f340.h"
#include "unsorted/1454e48f0.h"
#include "unsorted/145b68e80.h"

void class_1463ddfb0::vf11()
{
    struct class_1463ddfb0 *self = this;
    uint64_t v1, v5, v14, v15;
    uint32_t v2, v63, v68, v101, v102, v134;
    void *v3;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v69, v70,
        v76, v77, v79, v80, v81, v83, v84, v85, v90, v91, v93, v94, v96, v98, v100, v103, v104, v105,
        v110, v112, v113, v114, v115, v116, v120, v121, v122, v125, v126, v127, v129, v130, v131, v132,
        v133;
    int32_t v7;
    float v45, v71, v86, v87, v88, v89, v92, v95, v97, v99, v117, v118, v119, v123, v124, v128;
    v256_t v54, v82, v111;
    struct s_141336f70_32 *v62;
    struct s_141336f70_34 *v67;
    struct s_141336f70_36 *v72;
    uint8_t v73, v107;
    uint16_t v74, v108;
    struct s_141336f70_38 *v75;
    struct s_141336f70_39 *v78;
    struct s_141336f70_40 *v106;
    struct s_141336f70_42 *v109;
    uint8_t local_3f8[224];
    uint8_t local_318[64];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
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
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[64];
    uint8_t local_118[64];

    *(uint64_u *)&g_148527e40 = 0;
    sub_141337b70();
    if ((uint8_t)sub_1401acb10() == 0) {
        return;
    }
    self->f0x752_8 = 1;
    v1 = sub_140cdff20();
    sub_144da3570(((struct class_14670d520 *)(local_1b8)));
    v2 = (uint8_t)sub_144da3550(*(uint64_u *)&local_1b8[8]) != 0 ? (uint32_t)0x43ff : 0x41d6;
    self->f0x10_16 = (uint8_t)v1 != 0 ? 0x43ff : v2;
    ((struct class_1463dd810 *)((struct class_1463dd810 *)self))->vf11();
    v3 = ((char *)((void *)self)) + 32;
    sub_144fa0510(((struct s_140031a00_35 *)(v3)), 0.0, 0.0);
    v4 = *(uint128_t *)(((char *)((void *)self)) + 272);
    v5 = ((uint64_t)(sub_141f8fc80()));
    v6 = v_fsub32x4(*(uint128_t *)v5, v4);
    *(uint128_t *)local_118 = v6;
    *(uint128_t *)&local_118[16] = v_fsub32x4(*(uint128_t *)(v5 + 16), v4);
    *(uint128_t *)&local_118[32] = v_fsub32x4(*(uint128_t *)(v5 + 32), v4);
    *(uint128_t *)&local_118[48] = v_fsub32x4(*(uint128_t *)(v5 + 48), v4);
    sub_1454e48f0(((struct s_140031a00_35 *)(v3)), local_318);
    v7 = (uint32_t)sub_1403c9820(local_1a8, local_118, local_318);
    if (v7 < 3) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = *(uint128_t *)local_318;
        v11 = *(uint128_t *)&local_318[16];
        v12 = *(uint128_t *)&local_318[32];
        v13 = *(uint128_t *)&local_318[48];
        v14 = 0;
        v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v9 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v15 = (uint64_t)local_3f8 + v14;
            v16 = *(uint32_u *)(v15 + 596);
            v17 = *(uint32_u *)(v15 + 592);
            v18 = *(uint32_u *)(v15 + 600);
            v14 = v14 + 16;
            v19 = v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13)));
            v20 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
            v21 = rcpps(v20);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v19);
            v8 = v_fmin_x86_32x4(v22, v8);
            v9 = v_fmax_x86_32x4(v22, v9);
        } while ((uint64_t)(uint32_t)v7 << 4 != v14);
    }
    v23 = v_fmax_x86_32x4(v_fadd32x4(v8, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)), v9);
    v24 = v_fmin_x86_32x4(v_fadd32x4(v23, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v8);
    sub_141f8fca0(local_1c8);
    sub_141f8fcc0(local_1a8);
    v25 = *(uint128_t *)&local_1a8[32];
    v26 = *(uint128_t *)(((char *)((void *)self)) + 832);
    v27 = *(uint128_t *)(((char *)((void *)self)) + 816);
    v28 = *(uint128_t *)(((char *)((void *)self)) + 800);
    v29 = *(uint128_t *)(((char *)((void *)self)) + 848);
    v30 = v_shuffle32x4(v_fmul32x4(v6, v25), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v29, v25), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fmul32x4(v_shuffle32x4(v25, v33 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), u128(0xc0000000c0000000, 0xc0000000c0000000));
    v36 = v_shuffle32x4(v_fmul32x4(v26, v25), 0, 0, 1, 2, 7);
    v37 = v_fneg32x4(v35);
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v_fmul32x4(v27, v25), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v28, v25), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    *(uint128_t *)&local_1a8[16] = v_fmuladd32x4(v35, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v27);
    *(uint128_t *)&local_1a8[32] = v_fmuladd32x4(v35, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v26);
    sub_144f2b0e0(&local_1d8);
    v43 = v_fadd32x4(v_fmuladd32x4(v37, v_fsub32x4(v33, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), v29), local_1d8);
    *(uint128_t *)&local_1a8[48] = v43;
    *(uint128_t *)local_1a8 = v_fmuladd32x4(v37, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_fneg32x4(v28));
    sub_144f2b0e0(&local_1f8);
    local_1e8 = v_fsub32x4(v43, local_1f8);
    sub_1425e7410(&local_1e8);
    sub_1425e7500(local_1a8);
    v44 = *(uint128_t *)local_1c8;
    v45 = *(float_u *)&local_1c8[12];
    v46 = *(uint128_t *)sub_141f8fc80();
    sub_144f2b0e0(&local_208);
    v47 = v_fsub32x4(v46, local_208);
    v48 = v_shuffle32x4(v_fmul32x4(v46, v44), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    local_218 = v_shuffle32x4(v44, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    sub_1425e76c0(&local_218);
    v50 = v_shuffle32x4(v_fmul32x4(v47, v44), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    local_228 = v_shuffle32x4(v44, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    sub_1425e76f0(&local_228);
    *(uint64_u *)&local_3f8[208] = 0x8000000080000000;
    *(uint64_u *)&local_3f8[216] = 0x8000000080000000;
    v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v46, v43), v44), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    local_238 = v_shuffle32x4(v44, v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    sub_1425e7720(&local_238);
    sub_1424931b0(((struct s_140031a00_35 *)(v3)), ((struct s_1401ec2b0_35 *)(local_1a8)), ((struct s_1401ec2b0_35 *)(*(uint8_t *)&g_148527e49 == 0 ? (uint64_t)local_1a8 : (uint64_t)&g_146ade750)));
    v54 = *(v256_u *)local_1a8;
    *(v256_u *)&g_146ade770 = *(v256_u *)&local_1a8[32];
    *(v256_u *)&g_146ade750 = v54;
    sub_1425e7540(((char *)((void *)self)) + 96);
    sub_14097fb70(((struct s_140031a00_35 *)(v3)), 0.1f);
    v55 = v_fadd32x4(v24, v23);
    v56 = v_fmul32x4(v55, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v57 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v23, v24));
    *(uint128_t *)&local_3f8[192] = v56;
    v58 = v_shuffle32x4(v57, v57, 1, 1, 3, 3);
    *(uint128_t *)&local_3f8[96] = v_shuffle32x4(v56, v56, 1, 1, 3, 3);
    ((void (*)(FD_ANYARGS))sub_1425e6ac0)(  &v59);
    v60 = insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32);
    ((void (*)(FD_ANYARGS))sub_1425e69c0)(  &v61);
    v62 = (struct s_141336f70_32 *)sub_145b68e80();
    v63 = (uint32_t)*(uint16_u *)(v62->f0x8_64 + 56) >> ((v62->f0x12_8 >> 1) & 0xf);
    ((void (*)(FD_ANYARGS))sub_1425e69c0)(  &v64);
    v65 = v_sitof32x4(v60);
    v66 = (uint32_t)v59;
    v67 = (struct s_141336f70_34 *)sub_145b68e80();
    v68 = (uint32_t)*(uint16_u *)(v67->f0x8_64 + 58) >> ((v67->f0x12_8 >> 1) & 0xf);
    sub_144f2b0e0(&local_248);
    v69 = v_shuffle32x4(v_fmul32x4(v44, local_248), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = f32_round_ceil(128.0f / (as_f32((uint32_t)as_u128(expf((v45 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))) * -0.125f))) + 1.0f) + -64.0f);
    v72 = (struct s_141336f70_36 *)sub_145b68e80();
    v73 = v72->f0x12_8;
    v74 = *(uint16_u *)(v72->f0x8_64 + 56);
    v75 = (struct s_141336f70_38 *)sub_145b68e80();
    v76 = v_fround_rup32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmax_x86_32x4(u128(0x4080000040800000, 0x4080000040800000), v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v61, v64, 0, 4, 2, 3), v65), v_fmul32x4(v57, v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65))))));
    v77 = insert128((uint128_t)v73, v75->f0x12_8, 8, 8);
    v78 = (struct s_141336f70_39 *)v75->f0x8_64;
    *(uint128_t *)&local_3f8[160] = v58;
    *(uint128_t *)&local_3f8[176] = v57;
    v79 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(v_fadd32x4(v76, v76), v_sitof32x4(v_umax32x4(insert128((uint128_t)v63, v68, 32, 32), u128(0x100000001, 0x100000001)))));
    v80 = v_shuffle32x4(v79, v79, 1, 1, 3, 3);
    *(uint128_t *)&local_3f8[128] = v80;
    *(float_u *)&local_3f8[72] = f32_fma(as_f32((uint32_t)v79), -0.5f, 0.5f);
    v81 = insert128((uint128_t)v74, v78->f0x3a_16, 16, 16);
    *(float_u *)&local_3f8[76] = f32_fma(as_f32((uint32_t)v80), -0.5f, 0.5f);
    v82 = v_lshrv32x8(v_zext16to32x8(v81), v_zext8to32x8((uint64_t)v_lshr16x8(v77, 1) & 0xf0f));
    *(uint64_u *)&local_3f8[80] = 0x1000100010001;
    *(uint64_u *)&local_3f8[88] = 0x1000100010001;
    v83 = (uint128_t)as_u32(f32_max_x86(8.0f, v71 + v71));
    v84 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_fdiv32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(((uint128_t)v_truncsatsu32to16x4(extract128_256(v82, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v82)), u128(0x1000100010001, 0x1000100010001))))), v79));
    v85 = v_shuffle32x4(v84, v84, 1, 1, 3, 3);
    *(uint128_t *)&local_3f8[144] = v85;
    *(uint128_t *)&local_3f8[112] = v_fmuladd32x4(v_fneg32x4(v84), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v86 = as_f32((uint32_t)v84) * as_f32((uint32_t)v57) / as_f32((uint32_t)v79);
    v87 = as_f32((uint32_t)v58) * as_f32((uint32_t)v85) / as_f32((uint32_t)v80);
    v88 = v86 * self->f0x710_f32;
    v89 = v87 * self->f0x714_f32;
    v90 = atanf(v89);
    v91 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v55, u128(0x8000000080000000, 0x8000000080000000));
    v92 = as_f32((uint32_t)v90) * 114.59155f;
    v93 = insert128(v90, as_u32(v92), 0, 32);
    v94 = *(uint128_t *)&local_3f8[96];
    v95 = v88 / v89;
    v96 = insert128(v84, as_u32(v95), 0, 32);
    v97 = as_f32((uint32_t)v91) / v86;
    v98 = insert128(v91, as_u32(v97), 0, 32);
    v99 = as_f32((uint32_t)v94) / v87;
    v100 = insert128(v94, as_u32(v99), 0, 32);
    v101 = self->f0x6f0_32;
    v102 = self->f0x6f4_32;
    if (*(uint8_t *)&g_148527e49 != 1) {
        sub_1451d15d0(((struct s_140031a00_35 *)(v3)), v92, v95, v101, v102, 0);
        sub_14540f340(((struct s_140031a00_35 *)(v3)), v98, v100);
    } else {
        sub_140875af0(((struct s_140031a00_35 *)(v3)), v92, v95, v101, v102, *(uint32_u *)&g_148527e58, *(uint32_u *)&g_148527e54, *(uint32_u *)&g_148527e50, *(uint32_u *)&g_148527e4c);
        sub_142493170(((struct s_140031a00_35 *)(v3)), v97, v99, *(uint32_u *)&g_148527e60, *(uint32_u *)&g_148527e5c);
    }
    *(float_u *)&g_148527e60 = v97;
    *(float_u *)&g_148527e5c = v99;
    *(uint32_u *)&g_148527e4c = v102;
    v103 = *(uint128_t *)&local_3f8[192];
    v104 = *(uint128_t *)&local_3f8[160];
    v105 = *(uint128_t *)&local_3f8[176];
    *(float_u *)&g_148527e58 = v92;
    *(float_u *)&g_148527e54 = v95;
    *(uint32_u *)&g_148527e50 = v101;
    sub_1425e7430(v103, v94, v105, v104);
    v106 = (struct s_141336f70_40 *)sub_145b68e80();
    v107 = v106->f0x12_8;
    v108 = *(uint16_u *)(v106->f0x8_64 + 56);
    v109 = (struct s_141336f70_42 *)sub_145b68e80();
    v110 = *(uint128_t *)&local_3f8[112];
    v111 = v_lshrv32x8(v_zext16to32x8(insert128((uint128_t)v108, *(uint16_u *)(v109->f0x8_64 + 58), 16, 16)), v_zext8to32x8((uint64_t)v_lshr16x8(insert128((uint128_t)v107, v109->f0x12_8, 8, 8), 1) & 0xf0f));
    v112 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(((uint128_t)v_truncsatsu32to16x4(extract128_256(v111, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v111)), *(uint128_u *)&local_3f8[80])));
    v113 = v_fmul32x4(v110, v112);
    v114 = v_fmul32x4(v84, v112);
    *(uint128_u *)local_318 = insert128(v113, (uint64_t)v114, 64, 64);
    *(uint64_u *)&local_318[16] = 0x3f80000000000000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v3)), ((struct s_140001830_35 *)(local_318)));
    sub_1425e75e0(v113, v_shuffle32x4(v113, v113, 1, 1, 3, 3), v114, v_shuffle32x4(v114, v114, 1, 1, 3, 3));
    v115 = v79 ^ *(uint128_u *)&local_3f8[208];
    v116 = *(uint128_t *)&local_3f8[128];
    v117 = 1.0f / as_f32((uint32_t)v105);
    v118 = as_f32((uint32_t)v116) / as_f32((uint32_t)v104);
    sub_1425e7460(insert128(v115, as_u32(as_f32((uint32_t)v115) * v117), 0, 32), insert128(v116, as_u32(v118), 0, 32), insert128(v79, as_u32(f32_fma(v117, as_f32((uint32_t)v79) * f32_fma(0.5f, as_f32((uint32_t)v103) + as_f32((uint32_t)v105), 0.5f), *(float_u *)&local_3f8[72])), 0, 32), insert128(v104, as_u32(f32_fma(v118, f32_fma(0.5f, as_f32((uint32_t)v104) + as_f32((uint32_t)v94), -0.5f), *(float_u *)&local_3f8[76])), 0, 32));
    v119 = self->f0x714_f32;
    v120 = *(uint128_t *)&local_3f8[144];
    v121 = v_shuffle32x4(v110, v110, 1, 1, 3, 3);
    sub_1425e74d0(insert128(v84, as_u32(as_f32((uint32_t)v84) / (self->f0x710_f32 * -2.0f)), 0, 32), insert128(v120, as_u32(as_f32((uint32_t)v120) / (v119 + v119)), 0, 32), f32_fma(-0.5f, f32_fma(as_f32((uint32_t)v84), self->f0x728_f32 + self->f0x718_f32, -as_f32((uint32_t)v84)), as_f32((uint32_t)v110)), insert128(v121, as_u32(f32_fma(0.5f, f32_fma(as_f32((uint32_t)v120), self->f0x72c_f32 + self->f0x71c_f32, as_f32((uint32_t)v120)), as_f32((uint32_t)v121))), 0, 32));
    v122 = *(uint128_t *)&local_1a8[48];
    *(uint8_t *)&g_148527e49 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v122, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v122, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0;
    sub_1408759b0(local_318);
    sub_144fa0510(((struct s_140031a00_35 *)(v3)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)local_318), 0, 32), *(uint32_u *)&local_318[4]);
    v123 = self->f0x6f0_f32;
    v124 = self->f0x6f4_f32;
    if (self->f0x734_8 != 1) {
        v125 = *(uint128_t *)(((char *)((void *)self)) + 1392);
        v126 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v125, v125, 1, 2, 6, 7), v_shuffle32x4(v125, v125, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)as_u32(v123), 0, 1, 4, 3), (uint128_t)as_u32(v124 - v123), 0, 1, 2, 4);
        v127 = self->f0x718_64;
    } else {
        v128 = v124 / (v124 - v123);
        v129 = self->f0x718_64;
        v126 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&self->f0x710_32, (uint128_t)as_u32(v128 * as_f32(as_u32(v123) ^ 0x80000000)), 0, 1, 4, 3), (uint128_t)as_u32(v128) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
        v127 = v_shuffle64x2(v129, v129, 0, 0);
    }
    v130 = self->f0x728_64;
    local_258 = v126;
    v131 = insert128(v_fadd32x4(v130, v127), (uint64_t)v126, 64, 64);
    sub_1425e7580(&local_258);
    local_268 = v131;
    sub_1425e75b0(&local_268);
    local_278 = v131;
    sub_14329d0a0(((struct s_14329d0a0_0 *)(((char *)((void *)self)) + 224)), ((struct s_140007b80_0 *)(&local_278)), &local_2a8, &local_298, ((uint64_t)(&local_288)));
    v132 = local_2a8;
    v133 = local_288;
    local_2c8 = local_298;
    local_2b8 = v132;
    local_2d8 = v133;
    sub_1425e7490(&local_2b8, &local_2c8, &local_2d8);
    *(ptr_u *)&g_148527e40 = v3;
    v134 = (*(uint32_u *)&g_1475311d0 >> 4) & 1;
    self->f0x9950_32 = v134;
    self->f0x9954_32 = v134;
    return;
}

void sub_141337b70(void)
{
    sub_141f8fd10();
    sub_140e43a60();
    sub_1425eeee0(); return;
}
