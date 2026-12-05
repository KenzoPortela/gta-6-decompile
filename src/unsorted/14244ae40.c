#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14244ae40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c170.h"
#include "unsorted/140066af0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196e10.h"
#include "unsorted/140372fb0.h"
#include "unsorted/140524a00.h"
#include "unsorted/140639000.h"
#include "unsorted/14068bf70.h"
#include "unsorted/14077d5c0.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/14093eb90.h"
#include "unsorted/1409a4b60.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140ca3b80.h"
#include "unsorted/140f2a1a0.h"
#include "unsorted/140fdbd80.h"
#include "unsorted/141134940.h"
#include "unsorted/14124f450.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/141923900.h"
#include "unsorted/141923920.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/141f73130.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/144551180.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eaa590.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/14523f870.h"
#include "unsorted/14536abf0.h"
#include "unsorted/1454275b0.h"
#include "unsorted/1454279f0.h"
#include "unsorted/1454289d0.h"
#include "unsorted/14544b420.h"
#include "unsorted/14544bea0.h"

void sub_14244ae40(void *a1, struct s_14244ae40_1 *a2, struct s_14244ae40_2 *a3, struct s_14544bea0_1 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint32_t a10)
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
    uint64_t v1, v5, v7, v8, v10, v15, v68, v77, v79, v83, v84, v85, v89, v110, v114, v140;
    uint32_t v2, v11, v37, v38, v39, v41, v72, v78, v80, v81, v93, v95, v97, v102, v103, v105, v106, v109,
        v112, v121;
    int32_t v3, v4, v70;
    struct s_1454275b0_0 *v6;
    struct s_1454275b0_0 *v9;
    uint8_t v12, v86, v90, v116, v118;
    v256_t v13, v14, v19, v20, v21, v22, v24, v27, v28, v29, v31, v34;
    uint128_t v16, v17, v18, v23, v25, v26, v30, v32, v33, v35, v36, v42, v47, v48, v51, v52, v58, v62,
        v63, v64, v73, v74, v76, v87, v91, v94, v96, v98, v113, v115, v117, v119, v122, v124, v125, v129,
        v132, v133, v134, v135, v136, v137, v138, v139;
    struct s_141923920_2 *v40, *v46;
    struct s_14244ae40_32 *v43;
    void *v44, *v56, *v60, *v67, *v131;
    struct s_14244ae40_33 *v45;
    struct s_14244ae40_34 *v49;
    struct s_145123880_0 *v50;
    float v53, v54, v65, v66, v120, v123, v126, v127, v128;
    struct s_144e40a00_0 *v55;
    struct s_14244ae40_35 *v57;
    struct s_14244ae40_36 *v59;
    struct s_144e40a00_0 *v61;
    struct s_14244ae40_37 *v69;
    int64_t v71;
    struct s_14244ae40_38 *v75;
    struct s_14244ae40_40 *v82;
    bool v88, v101, v104;
    struct s_1454279f0_0 *v92;
    struct s_14244ae40_41 *v99;
    struct s_141923920_0 *v100;
    struct s_14244ae40_42 *v107, *v108, *v111;
    struct s_14244ae40_43 *v130;
    uint8_t local_5b3;
    uint8_t local_5b2;
    uint8_t local_5b1;
    uint64_t local_5b0;
    uint8_t local_5a8[24];
    uint8_t local_58c[13];
    uint8_t local_57c[68];
    uint128_t local_538;
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[8];
    uint8_t local_4e0[8];
    uint8_t local_4d8[80];
    uint8_t local_488[48];
    uint8_t local_458[736];
    uint8_t local_10e[31];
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
    a2->f0x0_32 = 0;
    a2->f0x4_16 = a2->f0x4_16 | 0x7ff;
    v1 = *(uint32_u *)&g_14ab4344c;
    a2->f0x6_8 = (a2->f0x6_8 & 0xe0) | 0xf;
    sub_145213ee0((void *)a3 + 16, local_488);
    if (*(uint32_u *)local_488 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_488 = v1 | 0xffffffff00000000;
    sub_145213ee0(local_488, local_4e8);
    v2 = *(uint32_u *)local_4e8;
    sub_145213ee0((void *)a3 + 16, local_5a8);
    if (v2 == *(uint32_u *)local_5a8) {
        return;
    }
    v3 = a7;
    *(ptr_u *)&local_5a8[16] = a3;
    sub_14544bea0(local_488, a4);
    *(uint8_t *)&local_10e[30] = *(uint8_t *)&local_10e[30] | 2;
    *(ptr_u *)local_4e8 = (void *)&g_1465ab550;
    *(uint64_u *)local_4e0 = 20;
    *(uint32_u *)local_57c = 0;
    v4 = 1 - v3;
    sub_14068c2c0(a3->f0x10_64, local_4e8, local_57c);
    v5 = (int64_t)v3 << 8;
    v6 = *(ptr_u *)(a1 + v5 + 64);
    v7 = sub_1454275b0(v6);
    local_5b0 = (uint64_t)a1;
    local_5b1 = v7;
    v8 = (int64_t)v4 << 8;
    v9 = *(ptr_u *)(a1 + v8 + 64);
    v10 = sub_1454275b0(v9);
    v11 = *(uint32_u *)&local_4e0[4];
    local_5b3 = v10;
    if (v11 == 0) {
        *(uint32_u *)&local_57c[36] = 0;
        *(uint32_u *)&local_57c[4] = 0;
        v12 = 0;
    } else {
        v13 = zext256_64((uint64_t)v11 - 1);
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        *(v256_u *)&local_57c[4] = v256(0x4bc594cb4bc594cb, 0x4bc594cb4bc594cb, 0x4bc594cb4bc594cb, 0x4bc594cb4bc594cb);
        *(v256_u *)&local_57c[36] = v256(0xc3628da0c3628da0, 0xc3628da0c3628da0, 0xc3628da0c3628da0, 0xc3628da0c3628da0);
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        for (;;) {
            v19 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v21 = v_shuffle64x4(v20, v20, 0, 2, 1, 3);
            v22 = xor256(v21, *(v256_u *)&g_145fc7000);
            v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
            v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   local_4d8,   v15,   trunc128_256(v24),   extract128_256(v24, 128),   &v25,   &v26);
            v15 = v15 + 8;
            v27 = concat256_128(v25, v26);
            v28 = or256(v_eq32x8(v27, *(v256_u *)&local_57c[4]), v_eq32x8(v27, *(v256_u *)&local_57c[36]));
            v29 = or256(v_eq32x8(v27, v256(0x80f3c3e080f3c3e, 0x80f3c3e080f3c3e, 0x80f3c3e080f3c3e, 0x80f3c3e080f3c3e)), v_eq32x8(v27, v256(0xdc68b735dc68b735, 0xdc68b735dc68b735, 0xdc68b735dc68b735, 0xdc68b735dc68b735)));
            v30 = v16 | (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
            v31 = or256(v_eq32x8(v27, v256(0x8e1d1a8c8e1d1a8c, 0x8e1d1a8c8e1d1a8c, 0x8e1d1a8c8e1d1a8c, 0x8e1d1a8c8e1d1a8c)), v_eq32x8(v27, v256(0x76f9894176f98941, 0x76f9894176f98941, 0x76f9894176f98941, 0x76f9894176f98941)));
            v32 = v18 | (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
            v33 = v17 | (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
            if ((((uint64_t)v11 + 7) & 0xfffffffffffffff8) != v15) {
                v16 = v30;
                v17 = v33;
                v18 = v32;
            } else {
                break;
            }
        }
        v34 = not256(v21);
        v35 = ((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34));
        v36 = v_shuffle32x4(v35, v35, 0, 2, 1, 3);
        v37 = movemask8x16(v_shl16x8(v_select8x16(v36, v30, v16), 15));
        *(uint32_u *)&local_57c[4] = ((uint64_t)v37 & 0xffffffffffffff00) | (uint8_t)((v37 & 0xaaaa) != 0);
        v38 = movemask8x16(v_shl16x8(v_select8x16(v36, v32, v18), 15));
        *(uint32_u *)&local_57c[36] = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)((v38 & 0xaaaa) != 0);
        v12 = (movemask8x16(v_shl16x8(v_select8x16(v36, v33, v17), 15)) & 0xaaaa) != 0;
    }
    v39 = a5;
    v40 = (struct s_141923920_2 *)(v5 + local_5b0);
    if ((uint8_t)sub_1454279f0(v6) != 0) {
        if ((uint8_t)sub_1454279f0(v9) != 0) {
            v41 = (sub_141134940((void *)v40 + 220, local_488, local_4e0) & 0xffffffffffffff00) | 1;
            *(uint32_u *)&local_57c[4] = v41;
            *(uint32_u *)&local_57c[36] = v41;
            v42 = 0x3f800000;
            goto L_b13;
        }
    }
    sub_141134940((void *)v40 + 220, local_488, local_4e0);
    if (v12 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_141f73130)(v39, local_5b3,   &v42);
    } else {
        v42 = 0x3f800000;
    }
L_b13:
    v43 = (struct s_14244ae40_32 *)local_5b0;
    if (!(as_f32((uint32_t)v42) > *(float_u *)&g_149ab3cc0)) {
        sub_144de1380(local_10e);
        return;
    }
    v44 = (void *)v40 + 64;
    v45 = *(ptr_u *)v44;
    v46 = (void *)v43 + v8;
    if (v45 == NULL) {
        v47 = 0;
        v48 = 0;
    } else {
        v49 = (struct s_14244ae40_34 *)sub_14093fc90(v45);
        if (v49 != NULL) {
            v50 = (struct s_145123880_0 *)sub_14506c3d0(v49->f0x9c_32);
            if (v50 != NULL) {
                sub_140f2a1a0(v50, local_5a8);
                v47 = *(uint128_t *)local_5a8;
                v51 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                v54 = as_f32(rsqrtss(as_u32(v53)));
                v48 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53)) * as_f32((uint32_t)sub_145123850(v50)))), 0, 32);
                goto L_b21;
            }
        }
        v55 = (struct s_144e40a00_0 *)sub_1450bb780(v45->f0x9c_32);
        if (v55 == NULL) {
            v47 = 0;
            v48 = 0;
        } else {
            sub_144e40a00(v55, local_5a8);
            v47 = *(uint128_t *)local_5a8;
            v48 = 0;
        }
    }
L_b21:
    v56 = (void *)v46 + 64;
    v57 = *(ptr_u *)v56;
    if (v57 == NULL) {
        v58 = 0;
    } else {
        v59 = (struct s_14244ae40_36 *)sub_14093fc90(v57);
        if (v59 != NULL) {
            v60 = (void *)sub_14506c3d0(v59->f0x9c_32);
            if (v60 != NULL) {
                sub_140f2a1a0(v60, local_5a8);
                v58 = *(uint128_t *)local_5a8;
                goto L_b28;
            }
        }
        v61 = (struct s_144e40a00_0 *)sub_1450bb780(v57->f0x9c_32);
        if (v61 == NULL) {
            v58 = 0;
        } else {
            sub_144e40a00(v61, local_5a8);
            v58 = *(uint128_t *)local_5a8;
        }
    }
L_b28:
    v62 = v_fsub32x4(v47, v58);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
    v66 = as_f32(rsqrtss(as_u32(v65)));
    sub_14544b920(local_488, 0xbcc91b66, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v65), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65), 0, 32), 1);
    sub_14544b920(local_488, 0xb4295f49, v48, 1);
    sub_14544b920(local_488, 0x8e1d1a8c, v39, 1);
    sub_14544b920(local_488, 0x76f98941, *(float_u *)((void *)v40 + 240) - v43->f0x220_f32, 1);
    v67 = (void *)v40 + 92;
    if ((*(uint8_t *)v67 & 1) != 0) {
        v68 = sub_1454289d0(*(uint64_u *)v44);
        v69 = *(ptr_u *)v56;
        v70 = a7;
        if ((uint8_t)v68 == 0) {
            v71 = (uint32_t)((uint8_t)sub_1454289d0(v69) != 0 ? v4 : v70);
            v72 = v70;
        } else {
            v72 = v70;
            v71 = v72;
        }
    } else {
        v72 = a7;
        v69 = *(ptr_u *)v56;
        v71 = v72;
    }
    v73 = sub_14124f450(v43, v71, v72);
    v74 = sub_14124f450(v43, (uint32_t)v4, v72);
    v75 = (struct s_14244ae40_38 *)sub_1409425e0(v69);
    if (v75 == NULL) {
        v76 = 0;
        v77 = 0;
    } else {
        v78 = v75->f0x9c_32;
        if (sub_144eaa5a0(v78) == 0) {
            v76 = 0;
            v77 = 0;
        } else if ((uint8_t)sub_144eaa590(v78) == 0) {
            v76 = 0;
            v77 = 0;
        } else if ((*(uint8_t *)(sub_14523f870(v78) + 1724) & 8) != 0) {
            v76 = 0;
            v77 = 0;
        } else {
            v79 = sub_1454279f0(*(uint64_u *)v44);
            v77 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v79 == 0) {
                v76 = 0x3f800000;
            } else {
                v76 = 0x3f800000;
                v74 = insert128(v74, as_u32(as_f32((uint32_t)v74) * *(float_u *)(g_149d172a4 + ((uint64_t)*(uint8_t *)&g_149d172b0 << 2))), 0, 32);
            }
        }
    }
    sub_14544b920(local_488, 0x645e0b12, v76, 1);
    sub_14544b920(local_488, 0x4bc594cb, v73, 1);
    sub_14544b920(local_488, 0xc3628da0, v74, 1);
    *(uint32_u *)local_5a8 = 0x1ffff;
    *(uint32_u *)local_58c = 0x1ffff;
    if ((uint8_t)v77 == 0) {
        v80 = 0;
    } else {
        v81 = *(uint32_u *)&g_14abbef44;
        v82 = (struct s_14244ae40_40 *)sub_14536abf0(v69->f0x9c_32);
        v80 = (v77 & 0xffffffffffffff00) | (uint8_t)(0.5f > (float)(int64_t)(uint64_t)(v81 - v82->f0x224_32) * *(float_u *)&g_14abbef4c);
    }
    v83 = sub_1409a4b60(*(uint64_u *)v44, local_5a8);
    v84 = sub_1409a4b60(*(uint64_u *)v56, local_58c);
    v85 = sub_140fdbd80(*(uint64_u *)v44);
    v86 = *(uint8_t *)&local_5a8[12];
    if ((v86 & 1) != 0) {
        v87 = 0;
    } else {
        v87 = 0x3f800000;
    }
    v88 = (uint8_t)v83 != 0;
    if (!v88) {
        v87 = 0;
    }
    if ((uint8_t)v85 != 0) {
        v87 = 0x3f800000;
    }
    v89 = sub_140fdbd80(*(uint64_u *)v56);
    v90 = 1;
    local_5b2 = v86;
    if ((uint8_t)v89 == 0 && ((uint8_t)v84 == 0 || *(uint8_t *)&local_58c[12] == 1)) {
        v90 = v80;
    }
    sub_14544b920(local_488, 0xa525a686, v87, 1);
    if ((v90 & 1) != 0) {
        v91 = 0x3f800000;
    } else {
        v91 = 0;
    }
    sub_14544b920(local_488, 0xefc85fb1, v91, 1);
    v92 = *(ptr_u *)v44;
    if ((uint8_t)sub_1454279f0(v92) != 0) {
        v93 = a10;
        if (v93 == 0) {
            v94 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1445511b0)(sub_14093fc90(v92), v93,   &v94);
        }
        sub_14544b920(local_488, 0x3fcca663, v94, 1);
    }
    v95 = *(uint32_u *)&local_5a8[4];
    if (v88) {
        v96 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)v95), 0, 32);
    } else {
        v96 = 0xbf800000;
    }
    sub_14544b920(local_488, 0xccaf2634, v96, 1);
    v97 = *(uint32_u *)&local_58c[4];
    if ((uint8_t)v84 == 0) {
        v98 = 0xbf800000;
    } else {
        v98 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)v97), 0, 32);
    }
    sub_14544b920(local_488, 0x5d41028e, v98, 1);
    if (((uint8_t)v83 & (v95 == 0)) != 1) {
        v99 = *(ptr_u *)&local_5a8[16];
        v100 = (struct s_141923920_0 *)local_5b0;
        if (((uint8_t)v84 & (v97 == 0)) == 1) {
            v101 = *(uint8_t *)&local_58c[12] == 0;
            v102 = 0x583917b2;
            v103 = 0x74529f0;
            *(uint32_u *)&local_458[600] = v101 ? v102 : v103;
        }
    } else {
        v104 = (local_5b2 & 1) == 0;
        v105 = 0x84744457;
        v106 = 0x8c646009;
        v100 = (struct s_141923920_0 *)local_5b0;
        v99 = *(ptr_u *)&local_5a8[16];
        *(uint32_u *)&local_458[600] = v104 ? v105 : v106;
    }
    v107 = (struct s_14244ae40_42 *)a9;
    v108 = *(ptr_u *)((void *)v40 + 40);
    if (v108 != NULL) {
        if (local_5b1 != 0) {
            v109 = 22;
        } else {
            v109 = *(uint8_t *)((v107 != NULL ? (uint64_t)v107 : (uint64_t)v108) + 8);
        }
        sub_14544b920(local_488, 0x80f3c3e, sub_1409438a0(v109), 1);
        v110 = sub_14077d830(v109);
        sub_14544b920(local_488, 0xe6257238, (uint32_t)v110, 1);
    }
    v111 = *(ptr_u *)((void *)v46 + 40);
    if (v111 != NULL) {
        if (local_5b3 != 0) {
            v112 = 22;
        } else {
            v112 = *(uint8_t *)((v107 != NULL ? (uint64_t)v107 : (uint64_t)v111) + 8);
        }
        if ((*(uint8_t *)((void *)v46 + 92) & 1) == 0) {
            v113 = sub_1409438a0(v112);
        } else {
            local_538 = *(uint128_t *)v40;
            if (!(as_f32((uint32_t)sub_14093f920(&local_538)) > 0.0f)) {
                v113 = sub_1409438a0(v112);
            } else {
                v113 = *(uint32_u *)(g_149d172c4 + ((uint64_t)*(uint8_t *)&g_149d172d0 << 2));
            }
        }
        sub_14544b920(local_488, 0xdc68b735, v113, 1);
        v114 = sub_14077d830(v112);
        sub_14544b920(local_488, 0xa7f15f5d, (uint32_t)v114, 1);
        v100 = (struct s_141923920_0 *)local_5b0;
    }
    if (*(uint8_t *)&local_57c[36] == 0) {
        v115 = a6;
        v116 = a8;
        v117 = sub_144d9ff70(&g_14759e2b8, v115);
        v118 = *(uint32_u *)&local_57c[4];
        v42 = insert128(v117, as_u32(as_f32((uint32_t)v117) * as_f32((uint32_t)v42)), 0, 32);
        if (v116 == 0) {
            v119 = sub_144d9ff70(&g_14759e050, v115);
            sub_140639000(local_458, insert128(v119, as_u64((double)f32_round_floor(as_f32((uint32_t)v119) * 100.0f)), 0, 64));
            *(uint32_u *)&local_458[712] = (uint16_t)f32_to_i32_trunc(f32_max_x86(0.0f, as_f32((uint32_t)sub_144d9ff70(local_5b3 != 0 ? (uint64_t)&g_14759e0c0 : (uint64_t)&g_14759e088, v115))));
            v120 = as_f32((uint32_t)sub_144d9ff70(&g_14759e0f8, v115));
            if (!(v120 > 0.0f)) {
                v121 = 0;
            } else {
                v121 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v120, 11.513367f, -11.513367f)))) * 20000.0f);
            }
            *(uint32_u *)&local_458[732] = v121;
        }
    } else {
        v118 = *(uint32_u *)&local_57c[4];
    }
    if (v118 == 0 && (*(uint8_t *)v67 & 1) != 0 && (*(uint8_t *)((void *)v46 + 92) & 1) == 0) {
        v122 = sub_144d9ff70(&g_14759e130, v74);
        v42 = insert128(v122, as_u32(as_f32((uint32_t)v122) * as_f32((uint32_t)v42)), 0, 32);
    }
    v123 = as_f32(((uint32_t)v42 & 0x7fffff) | 0x3f800000);
    *(float_u *)&local_458[284] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32((uint32_t)v42)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v123, f32_fma(v123, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v42 >> 23) - 127))), 0, 32), 0xc2c80000)) + *(float_u *)&local_458[284];
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x243e8249,   &v124);
    v125 = exp2f(as_f32((uint32_t)v124) * 0.1660964f);
    v126 = *(float_u *)&local_10e[18];
    v127 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v124) + 99.0f) & (uint32_t)v125) * as_f32((uint32_t)v42);
    v128 = as_f32((as_u32(v127) & 0x7fffff) | 0x3f800000);
    v129 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v127), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v128, f32_fma(v128, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v127) >> 23) - 127))), 0, 32), 0xc2c80000);
    *(uint32_u *)&local_10e[18] = v_select32x4(insert128(0xc2c80000, (uint32_t)-(int32_t)(-100.0f == v126), 0, 32), v129, insert128(v129, as_u32(as_f32((uint32_t)v129) + v126), 0, 32));
    v130 = (struct s_14244ae40_43 *)sub_141923900(*(uint64_u *)v44);
    if (v130 == NULL) {
        if ((*(uint8_t *)v67 & 1) == 0) goto L_b101;
        v131 = *(ptr_u *)v56;
        if (v131 == NULL) goto L_b101;
        v130 = (struct s_14244ae40_43 *)sub_141923900(v131);
        if (v130 == NULL) goto L_b101;
    } else {
        v131 = *(ptr_u *)v44;
        if (v131 == NULL) goto L_b96;
        v46 = v40;
    }
    *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 0x80;
    v132 = *(uint128_t *)(v131 + 112);
    v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v134 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v133, v133, 1, 3)), 0x4200000042000000, v_fneg32x4(v132)), *(uint128_u *)v46);
    v135 = v_shuffle32x4(v_fmul32x4(v134, *(uint128_u *)(v131 + 64)), 0, 0, 1, 2, 7);
    v136 = v_shuffle32x4(v_fmul32x4(v134, *(uint128_u *)(v131 + 80)), 0, 0, 1, 2, 7);
    v137 = v_shuffle32x4(v_fmul32x4(v134, *(uint128_u *)(v131 + 96)), 0, 0, 1, 2, 7);
    v138 = v_fadd32x4(v_shuffle32x4(v137, v136, 0, 2, 4, 6), v_shuffle32x4(v137, v136, 1, 3, 5, 7));
    v139 = v_fadd32x4(v_shuffle32x4(v135, v136, 0, 2, 4, 6), v_shuffle32x4(v135, v136, 1, 3, 5, 7));
    *(uint128_t *)&local_488[32] = v_fadd32x4(v_shuffle32x4(v139, v138, 0, 2, 4, 6), v_shuffle32x4(v139, v138, 1, 3, 5, 7));
L_b96:
    if ((uint8_t)sub_144ddb170(v130->f0xa0_16) != 0) {
        sub_141923920(v100, local_488, v40, v130);
        *(uint32_u *)&local_458[628] = 0;
        *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 6;
        v140 = (uint64_t)local_508;
        goto L_b102;
    }
L_b101:
    sub_141923920(v100, local_488, v40, 0);
    *(uint128_t *)local_488 = *(uint128_t *)v40;
    *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] & 0x7f;
    v140 = (uint64_t)local_528;
    v130 = (struct s_14244ae40_43 *)&g_14a98d8e0;
L_b102:
    *(uint128_t *)v140 = *(uint128_u *)v99;
    *(uint64_u *)(v140 + 16) = v99->f0x10_64;
    sub_1412b2270(v130, v140, a2, local_488);
    sub_144de1380(local_10e);
    return;
}
