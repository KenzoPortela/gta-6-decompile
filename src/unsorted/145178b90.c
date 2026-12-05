#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145178b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004220.h"
#include "unsorted/140004430.h"
#include "unsorted/1400049b0.h"
#include "unsorted/140006660.h"
#include "unsorted/140007b80.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140070be0.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/1402aab70.h"
#include "unsorted/1402aac10.h"
#include "unsorted/1402e4850.h"
#include "unsorted/1403559d0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144da9e70.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145178b90(struct s_145178b90_0 *a1, struct s_145178b90_1 *a2)
{
    struct s_145178b90_33 *v1;
    uint32_t v2, v38, v45, v54, v65, v115, v124;
    float v3, v7, v8, v12, v13, v15, v16, v19, v20, v21, v74, v131, v148;
    struct s_145178b90_71 *v4;
    uint64_t v5, v6, v9, v10, v17, v22, v23, v26, v33, v34, v35, v40, v49, v50, v52, v53, v55, v56, v58,
        v60, v66, v86, v94, v95, v96, v98, v100, v102, v104, v110, v111, v113, v114, v116, v117, v119,
        v143, v147, v155, v156, v157;
    int32_t v11, v79, v136;
    uint128_t v14, v18, v29, v30, v68, v69, v70, v71, v72, v73, v76, v78, v80, v81, v82, v83, v84, v87,
        v88, v89, v125, v126, v127, v128, v129, v130, v133, v135, v137, v138, v139, v140, v141, v144,
        v145, v146;
    uint8_t v24, v47, v48, v108, v109;
    void *v25, *v44, *v75, *v92, *v132;
    struct s_145178b90_36 *v27, *v41, *v67, *v91, *v93, *v97, *v120;
    struct s_145178b90_37 *v28, *v59;
    uint16_t v31, v32, v42, v43, v51, v57, v61, v62, v77, v90, v112, v118, v134, v149, v154;
    struct s_145178b90_39 *v36;
    struct s_145178b90_40 *v37;
    struct s_145178b90_41 *v39;
    struct s_145178b90_43 *v46, *v106;
    struct s_145178b90_45 *v63;
    struct s_145178b90_46 *v64;
    struct s_145178b90_48 *v85;
    struct s_145178b90_52 *v99;
    struct s_145178b90_54 *v101;
    struct s_145178b90_56 *v103;
    struct s_145178b90_58 *v105;
    struct s_14517a520_1 *v107;
    struct s_145178b90_61 *v121;
    struct s_145178b90_62 *v122;
    struct s_145178b90_63 *v123;
    struct s_145178b90_65 *v142;
    struct s_145178b90_67 *v150;
    struct s_145178b90_68 *v151;
    struct s_145178b90_69 *v152;
    struct s_145178b90_70 *v153;
    uint8_t local_1928[80];
    uint8_t local_18d8[48];
    uint8_t local_18a8[2048];
    uint8_t local_10a8[4096];

    __chkstk();
    v1 = (struct s_145178b90_33 *)a1->f0x90_64;
    *(ptr_u *)&local_18d8[24] = a2;
    v2 = v1->f0x153c_32;
    if ((int32_t)v2 > 0) {
        v3 = v1->f0x30_f32;
        v4 = (void *)v1 + 60;
        v5 = 0;
        v6 = v2 < 256 ? (uint64_t)v2 : 256;
        for (;;) {
            v7 = v4->f0x8_f32;
            v8 = v4->f0xc_f32;
            v9 = v4->f0x0_64;
            v10 = (int32_t)v5;
            *(ptr_u *)(local_1928 + (v10 << 3) + 128) = v4;
            v11 = ((int32_t)v5 > 253 ? 254 : (uint32_t)v5) + 1;
            v12 = (v3 + 1.5f - v8) * v7;
            v13 = as_f32((uint32_t)v_select32x4(insert128((uint128_t)v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.5f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))) + as_f32((uint32_t)v9);
            v14 = v_shuffle32x4(v_shuffle32x4((uint128_t)v9, insert128(0x3f800000, as_u32(1.0f / v7), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(v3 - v8), 0, 1, 2, 4);
            v15 = v13 + v12;
            *(uint128_t *)(local_1928 + (v10 << 4) + 2176) = v14;
            if (!(v15 > 0.0f) || !(1.0f > v15)) {
                v16 = v13 - v12;
                if (!(v16 > 0.0f)) {
                    v5 = (uint32_t)v11;
                    goto L_b155;
                }
                if (!(1.0f > v16)) {
                    v5 = (uint32_t)v11;
                    goto L_b155;
                }
            }
            *(ptr_u *)(local_1928 + ((int64_t)v11 << 3) + 128) = v4;
            v17 = (uint64_t)local_1928 + ((int64_t)v11 << 4) + 2176;
            *(uint128_t *)v17 = v14;
            *(float_u *)v17 = v13;
            v5 = (uint32_t)((v11 > 253 ? 254 : v11) + 1);
        L_b155:
            v18 = v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 1, 1, 3, 3);
            v19 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.5f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))) + as_f32((uint32_t)v18);
            v20 = v19 + v12;
            if (!(v20 > 0.0f) || !(1.0f > v20)) {
                v21 = v19 - v12;
                if (!(v21 > 0.0f)) goto L_b158;
                if (!(1.0f > v21)) goto L_b158;
            }
            v22 = (int32_t)v5;
            *(ptr_u *)(local_1928 + (v22 << 3) + 128) = v4;
            v23 = (uint64_t)local_1928 + (v22 << 4);
            *(uint128_t *)(v23 + 2176) = v14;
            *(float_u *)(v23 + 2180) = v19;
            v5 = ((int32_t)v5 > 253 ? 254 : (uint32_t)v5) + 1;
        L_b158:
            if (v6 == 1) break;
            v4 = (void *)v4 + 28;
            v6 = v6 - 1;
        }
        a2 = *(ptr_u *)&local_18d8[24];
        if ((uint32_t)v5 != 0) {
            v24 = 0;
            goto L_b2;
        }
    }
    v24 = f32_max_x86(v1->f0x8058_f32, a1->f0xb0_f32 * v1->f0x8060_f32) == 0.0f;
    v5 = 0;
L_b2:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = (void *)a1 + 160;
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v27 = *(ptr_u *)v26;
    v28 = (void *)v27 + 0x12350;
    v29 = *(uint128_u *)v28;
    *(ptr_u *)&local_18d8[16] = v28;
    if (v24 == 0 || v1->f0x7fe1_8 == 0) {
        v30 = *(uint128_t *)((void *)v1 + 0x80a0);
        *(uint64_u *)&local_18d8[40] = v5;
        *(uint128_t *)v1 = insert128(v30, v1->f0x8058_64, 64, 64);
        v31 = v1->f0x20_16;
        if (v31 != 0) {
            sub_144da8e20(v27, v31, sub_144e3d460(v27, v31, v1, 32));
            *(uint16_u *)((void *)v27 + ((uint64_t)((uint32_t)v31 >> 2) << 1) + 0x70c0) = 0;
        }
        v32 = v1->f0x7ff0_16;
        if (v32 != 0) {
            v33 = (uint32_t)v32 >> 2;
            v34 = *(uint64_u *)(v1->f0x8038_64 + 40);
            v35 = (uint64_t)v27 + (v33 << 3) + 64;
            if (*(uint64_u *)v35 != v34) {
                *(uint64_u *)v35 = v34;
                v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
                sub_144d9dcb0(v27, v32, 0);
                *(uint16_u *)((void *)v27 + (v33 << 1) + 0x6200) = 0;
            }
        }
        v36 = (struct s_145178b90_39 *)v1->f0x7fe8_64;
        v37 = (struct s_145178b90_40 *)v36->f0x8_64;
        v38 = v36->f0x12_8;
        *(uint64_u *)local_18d8 = 0;
        v39 = *(ptr_u *)&local_18d8[16];
        *(uint64_u *)&local_18d8[8] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v37->f0x38_32, (uint64_t)((v38 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
        if (*(uint128_u *)local_18d8 != *(uint128_u *)v39) {
            v39->f0x0_64 = *(uint64_u *)local_18d8;
            v39->f0x8_64 = *(uint64_u *)&local_18d8[8];
            v27->f0x12520_64 = ((uint32_t)(*(uint128_u *)v28 != *(uint128_u *)((void *)v27 + 0x123d0)) << 28) | (v27->f0x12520_64 & 0xffffffffefffffff);
            v36 = (struct s_145178b90_39 *)v1->f0x7fe8_64;
        }
        v40 = *(uint64_u *)v36->f0x88_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v41 = *(ptr_u *)v26;
        *(uint64_u *)local_18d8 = v40;
        sub_1402aab70(v41, v40 != 0, local_18d8, 0, 0, 0);
        v42 = *(uint16_u *)&g_149dd6f40;
        v43 = v27->f0x1236e_16;
        if (v43 != v42) {
            v27->f0x1236e_16 = v42;
            v27->f0x12520_64 = ((uint32_t)(v27->f0x123ee_16 != v42) << 20) | (v27->f0x12520_64 & 0xffffffffffefffff);
        }
        sub_14517acd0(a2->f0xc68_64, a2->f0xc70_64, v27, v1->f0x8020_64, v1->f0x7ff4_8, 0);
        if (v27->f0x1237d_8 != 4) {
            v27->f0x1237d_8 = 4;
            v27->f0x12520_64 = ((uint32_t)(v27->f0x123fd_8 != 4) << 18) | (v27->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (v27->f0x12320_64 != 0) {
            v27->f0x12320_64 = 0;
            v27->f0x12522_8 = v27->f0x12522_8 | 0x80;
        }
        if (v27->f0x12530_32 != 0) {
            *(v256_t *)((void *)v27 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v27 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v27 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v27 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v27 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v27 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v27 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v27 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v27 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v27 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v27 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v27 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v27 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v27 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v27 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v27 + 0x12618) = v256(0, 0, 0, 0);
            v27->f0x12523_8 = v27->f0x12523_8 | 0x20;
        }
        v27->f0x12530_32 = 0;
        sub_14517acc0(v27, 3, 0);
        if ((*(uint32_u *)v27->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v27) != 0) {
                v44 = (void *)v27->f0x12198_64;
                v45 = *(uint32_u *)v44;
                while ((v45 & 0xe000000) != 0x2000000) {
                    *(ptr_u *)&local_18d8[32] = v44;
                    sub_140037a50(v44, 0, 1);
                    v45 = *(uint32_u *)*(uint64_u *)&local_18d8[32];
                }
                sub_140056cb0(v27, __noarg, __noarg);
            }
        }
        v46 = (struct s_145178b90_43 *)v27->f0x12748_64;
        if (v46 != NULL) {
            v47 = v46->f0xa_8;
            if ((v47 & 0xf) != 0) {
                if ((v47 & 1) != 0) {
                    v48 = v27->f0x12750_8;
                    if (v27->f0x1236c_8 != v48) {
                        v27->f0x1236c_8 = v48;
                        v49 = v27->f0x12520_64;
                        if (v27->f0x123ec_8 == v48) {
                            v50 = v49 & 0xfffffffffff7ffff;
                        } else {
                            v50 = v49 | 0x80000;
                        }
                        v27->f0x12520_64 = v50;
                    }
                }
                if ((v47 & 2) != 0) {
                    v51 = v27->f0x12752_16;
                    if (v27->f0x1236e_16 != v51) {
                        v27->f0x1236e_16 = v51;
                        v52 = v27->f0x12520_64;
                        if (v27->f0x123ee_16 == v51) {
                            v53 = v52 & 0xffffffffffefffff;
                        } else {
                            v53 = v52 | 0x100000;
                        }
                        v27->f0x12520_64 = v53;
                    }
                }
                if ((v47 & 8) != 0) {
                    v54 = v27->f0x12758_32;
                    if (v27->f0x12368_32 != v54) {
                        v27->f0x12368_32 = v54;
                        v55 = v27->f0x12520_64;
                        if (v27->f0x123e8_32 == v54) {
                            v56 = v55 & 0xfffffffffdffffff;
                        } else {
                            v56 = v55 | 0x2000000;
                        }
                        v27->f0x12520_64 = v56;
                    }
                }
                if ((v47 & 4) != 0) {
                    v57 = v27->f0x12754_16;
                    if (v27->f0x12378_16 != v57) {
                        v27->f0x12378_16 = v57;
                        v27->f0x12522_8 = v27->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v27->f0x12748_64 = 0;
        if (v27->f0x12330_64 != 0) {
            v27->f0x12330_64 = 0;
            v58 = v27->f0x12520_64;
            v27->f0x12520_64 = v27->f0x123b0_64 == 0 ? v58 & 0xfffffff37f46ffff : v58 | 0x480b90000;
        }
        if (v27->f0x1236e_16 != v43) {
            v27->f0x1236e_16 = v43;
            v27->f0x12520_64 = ((uint32_t)(v27->f0x123ee_16 != v43) << 20) | (v27->f0x12520_64 & 0xffffffffffefffff);
        }
        sub_14517a520(v1, a2, local_10a8, local_18a8, v25, (uint32_t)*(uint64_u *)&local_18d8[40], 0, 0, v1->f0x7ff5_8, v1->f0x8000_64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = *(ptr_u *)&local_18d8[16];
        v60 = *(uint64_u *)v26 + 0x1237c;
        if (*(uint8_t *)v60 == 1) {
            *(uint8_t *)v60 = 0;
        }
        sub_1402aac10(v1->f0x7fe8_64, 0);
    } else {
        v59 = v28;
    }
    v1->f0x7fe1_8 = v24;
    v61 = *(uint16_u *)&g_149dd6f40;
    v62 = v27->f0x1236e_16;
    if (v62 != v61) {
        v27->f0x1236e_16 = v61;
        v27->f0x12520_64 = ((uint32_t)(v27->f0x123ee_16 != v61) << 20) | (v27->f0x12520_64 & 0xffffffffffefffff);
    }
    v63 = (struct s_145178b90_45 *)v1->f0x8028_64;
    v64 = (struct s_145178b90_46 *)v63->f0x8_64;
    v65 = v63->f0x12_8;
    *(uint64_u *)local_18d8 = 0;
    *(uint64_u *)&local_18d8[8] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v64->f0x38_32, (uint64_t)((v65 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    if (*(uint128_u *)local_18d8 != *(uint128_u *)v59) {
        v59->f0x0_64 = *(uint64_u *)local_18d8;
        v59->f0x8_64 = *(uint64_u *)&local_18d8[8];
        v27->f0x12520_64 = ((uint32_t)(*(uint128_u *)v28 != *(uint128_u *)((void *)v27 + 0x123d0)) << 28) | (v27->f0x12520_64 & 0xffffffffefffffff);
        v63 = (struct s_145178b90_45 *)v1->f0x8028_64;
    }
    v66 = *(uint64_u *)v63->f0x88_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = *(ptr_u *)v26;
    *(uint64_u *)local_18d8 = v66;
    sub_1402aab70(v67, v66 != 0, local_18d8, 0, 1, 0);
    v68 = v1->f0x3f54_32;
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = (uint128_t)as_u32(v1->f0x8070_f32 / v1->f0x8074_f32);
    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    v72 = rcpps(v71);
    v73 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72);
    v74 = as_f32((uint32_t)v73) * 0.5f;
    v75 = (void *)v1 + 0x3f50;
    v76 = *(uint128_t *)v75;
    *(uint128_t *)&v1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v73, insert128(v73, as_u32(v74 + as_f32((uint32_t)v76)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4), insert128(v73, as_u32(v74 + as_f32((uint32_t)v69)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    v77 = v1->f0x20_16;
    if (v77 != 0) {
        sub_144da8e20(v27, v77, sub_144e3d460(v27, v77, v1, 32));
        *(uint16_u *)((void *)v27 + ((uint64_t)((uint32_t)v77 >> 2) << 1) + 0x70c0) = 0;
        v78 = v1->f0x3f54_32;
        v69 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v71 = (uint128_t)as_u32(v1->f0x8070_f32 / v1->f0x8074_f32);
        v76 = *(uint128_t *)v75;
    }
    v79 = v1->f0x2a40_32;
    if (v79 >= 1) {
        v80 = v_fmuladd32x4(v71, v69, 0x3f000000);
        v81 = v_fmuladd32x4(v71, v76, 0x3f000000);
        v82 = (uint32_t)v80;
        v83 = v_shuffle32x4(v_shuffle32x4(v71, v81, 0, 4, 1, 5), v_shuffle32x4(v71, v80, 0, 4, 1, 5), 0, 4, 1, 5);
        v84 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v1->f0x34_32, 0, 4, 2, 3);
        v85 = (void *)v1 + 5440;
        v86 = 0;
        do {
            v87 = v85->f0x8_64;
            v88 = v85->f0x4_32;
            v89 = v85->f0x0_32;
            *(ptr_u *)(local_1928 + v86 + 128) = v85;
            *(uint128_t *)(local_1928 + (v86 << 1) + 2176) = v_shuffle32x4(insert128(v_fmuladd32x4(v83, v89, v81), (uint64_t)v_shuffle32x4(v_fdiv32x4(v84, v87), v_fsub32x4(v84, v87), 0, 5, 2, 3), 64, 64), v_fmuladd32x4(v83, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 0, 0, 0, 0)), 0, 5, 2, 3);
            v86 = v86 + 8;
            v85 = (void *)v85 + 28;
        } while ((uint64_t)((int64_t)v79 << 3) != v86);
    }
    sub_14517a520(v1, a2, local_10a8, local_18a8, v25, v79, 1, 0, v1->f0x7ff6_8, v1->f0x8008_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v90 = *(uint16_u *)&g_149c3d7e8;
    v91 = *(ptr_u *)v26;
    if (v91->f0x12378_16 != v90) {
        v91->f0x12378_16 = v90;
        v91->f0x12522_8 = v91->f0x12522_8 | 0x20;
    }
    v92 = (void *)v91 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v92) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v92 = 0x3f8000003f800000;
        *(uint64_u *)(v92 + 8) = 0x3f8000003f800000;
        v91->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v91 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v91->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v91->f0x12360_64 != -1) {
        v91->f0x12360_64 = 0xffffffffffffffff;
        v91->f0x12522_8 = v91->f0x12522_8 | 0x20;
    }
    sub_14517acd0(a2->f0xc68_64, a2->f0xc70_64, v91, v1->f0x8018_64, v1->f0x7ff8_8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v93 = *(ptr_u *)v26;
    v94 = *(uint64_u *)&g_149dd6f38;
    if (v93->f0x12320_64 != v94) {
        v93->f0x12320_64 = v94;
        v93->f0x12522_8 = v93->f0x12522_8 | 0x80;
    }
    if (v93->f0x1237d_8 != 17) {
        v93->f0x1237d_8 = 17;
        v93->f0x12520_64 = ((uint32_t)(v93->f0x123fd_8 != 17) << 18) | (v93->f0x12520_64 & 0xfffffffffffbffff);
    }
    v95 = v93->f0x12190_32;
    v96 = v95 << 2;
    *(uint32_u *)(g_149ab3b80 + v96) = 1;
    *(uint32_u *)(g_149ab3be0 + v96) = 12;
    v93->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v95 << 3)) = sub_14517a290(v93, 12, 24, g_149ab3bb0 + v96);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v97 = *(ptr_u *)v26;
    v98 = ((uint64_t)v97->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v99 = *(ptr_u *)v98;
    v99->f0x0_64 = 0;
    v99->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v99 + 16) = 0;
    *(uint64_u *)((void *)v99 + 24) = 0x3b80000000000000;
    v99->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v98 = (void *)v99 + 72;
    *(uint64_u *)((void *)v99 + 40) = 0;
    *(uint64_u *)((void *)v99 + 48) = 0x3b8000003f800000;
    v99->f0x38_64 = 0xffffffff00000000;
    v99->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v97 = *(ptr_u *)v26;
    }
    v100 = ((uint64_t)v97->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v101 = *(ptr_u *)v100;
    v101->f0x0_64 = 0;
    v101->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v101 + 16) = 0;
    *(uint64_u *)((void *)v101 + 24) = 0x3f80000000000000;
    v101->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v100 = (void *)v101 + 72;
    *(uint64_u *)((void *)v101 + 40) = 0;
    *(uint64_u *)((void *)v101 + 48) = 0x3f8000003b800000;
    v101->f0x38_64 = 0xffffffff00000000;
    v101->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v97 = *(ptr_u *)v26;
    }
    v102 = ((uint64_t)v97->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v103 = *(ptr_u *)v102;
    v103->f0x0_64 = 0x3f80000000000000;
    v103->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v103 + 16) = 0;
    *(uint64_u *)((void *)v103 + 24) = 0x3f7f000000000000;
    v103->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v102 = (void *)v103 + 72;
    *(uint64_u *)((void *)v103 + 40) = 0;
    *(uint64_u *)((void *)v103 + 48) = 0x3f7f00003f800000;
    v103->f0x38_64 = 0xffffffff00000000;
    v103->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v97 = *(ptr_u *)v26;
    }
    v104 = ((uint64_t)v97->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v105 = *(ptr_u *)v104;
    v105->f0x0_64 = 0x3f8000003f7f0000;
    v105->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v105 + 16) = 0;
    *(uint64_u *)((void *)v105 + 24) = 0x3f7f0000;
    v105->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v104 = (void *)v105 + 72;
    *(uint64_u *)((void *)v105 + 40) = 0;
    *(uint64_u *)((void *)v105 + 48) = 0x3f800000;
    v105->f0x38_64 = 0xffffffff00000000;
    v105->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v97 = *(ptr_u *)v26;
    }
    sub_1402aacf0(v97);
    v106 = (struct s_145178b90_43 *)v91->f0x12748_64;
    v107 = *(ptr_u *)&local_18d8[24];
    if (v106 != NULL) {
        v108 = v106->f0xa_8;
        if ((v108 & 0xf) != 0) {
            if ((v108 & 1) != 0) {
                v109 = v91->f0x12750_8;
                if (v91->f0x1236c_8 != v109) {
                    v91->f0x1236c_8 = v109;
                    v110 = v91->f0x12520_64;
                    if (v91->f0x123ec_8 == v109) {
                        v111 = v110 & 0xfffffffffff7ffff;
                    } else {
                        v111 = v110 | 0x80000;
                    }
                    v91->f0x12520_64 = v111;
                }
            }
            if ((v108 & 2) != 0) {
                v112 = v91->f0x12752_16;
                if (v91->f0x1236e_16 != v112) {
                    v91->f0x1236e_16 = v112;
                    v113 = v91->f0x12520_64;
                    if (v91->f0x123ee_16 == v112) {
                        v114 = v113 & 0xffffffffffefffff;
                    } else {
                        v114 = v113 | 0x100000;
                    }
                    v91->f0x12520_64 = v114;
                }
            }
            if ((v108 & 8) != 0) {
                v115 = v91->f0x12758_32;
                if (v91->f0x12368_32 != v115) {
                    v91->f0x12368_32 = v115;
                    v116 = v91->f0x12520_64;
                    if (v91->f0x123e8_32 == v115) {
                        v117 = v116 & 0xfffffffffdffffff;
                    } else {
                        v117 = v116 | 0x2000000;
                    }
                    v91->f0x12520_64 = v117;
                }
            }
            if ((v108 & 4) != 0) {
                v118 = v91->f0x12754_16;
                if (v91->f0x12378_16 != v118) {
                    v91->f0x12378_16 = v118;
                    v91->f0x12522_8 = v91->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v91->f0x12748_64 = 0;
    if (v91->f0x12330_64 != 0) {
        v91->f0x12330_64 = 0;
        v119 = v91->f0x12520_64;
        v91->f0x12520_64 = v91->f0x123b0_64 == 0 ? v119 & 0xfffffff37f46ffff : v119 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v120 = *(ptr_u *)v26;
    v121 = *(ptr_u *)&local_18d8[16];
    if (v120->f0x1237c_8 == 1) {
        v120->f0x1237c_8 = 0;
    }
    if (v1->f0x7fe0_8 == 1) {
        v122 = (struct s_145178b90_62 *)v1->f0x8030_64;
        v123 = (struct s_145178b90_63 *)v122->f0x8_64;
        v124 = v122->f0x12_8;
        *(uint64_u *)local_18d8 = 0;
        *(uint64_u *)&local_18d8[8] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v123->f0x38_32, (uint64_t)((v124 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
        if (*(uint128_u *)local_18d8 != *(uint128_u *)v121) {
            v121->f0x0_64 = *(uint64_u *)local_18d8;
            v121->f0x8_64 = *(uint64_u *)&local_18d8[8];
            v27->f0x12520_64 = ((uint32_t)(*(uint128_u *)v28 != *(uint128_u *)((void *)v27 + 0x123d0)) << 28) | (v27->f0x12520_64 & 0xffffffffefffffff);
            v122 = (struct s_145178b90_62 *)v1->f0x8030_64;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v120 = *(ptr_u *)v26;
        }
        *(ptr_u *)local_18d8 = v122;
        sub_1402aab70(v120, v122 != NULL, local_18d8, 0, 1, 0);
        v125 = v1->f0x3f64_32;
        v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
        v127 = (uint128_t)as_u32(v1->f0x8070_f32 / v1->f0x8088_f32);
        v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
        v129 = rcpps(v128);
        v130 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), v129, v129);
        v131 = as_f32((uint32_t)v130) * 0.5f;
        v132 = (void *)v1 + 0x3f60;
        v133 = *(uint128_t *)v132;
        *(uint128_t *)&v1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v130, insert128(v130, as_u32(v131 + as_f32((uint32_t)v133)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4), insert128(v130, as_u32(v131 + as_f32((uint32_t)v126)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
        v134 = v1->f0x20_16;
        if (v134 != 0) {
            sub_144da8e20(v27, v134, sub_144e3d460(v27, v134, v1, 32));
            *(uint16_u *)((void *)v27 + ((uint64_t)((uint32_t)v134 >> 2) << 1) + 0x70c0) = 0;
            v135 = v1->f0x3f64_32;
            v126 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
            v128 = (uint128_t)as_u32(v1->f0x8070_f32 / v1->f0x8088_f32);
            v133 = *(uint128_t *)v132;
        }
        v136 = v1->f0x3f44_32;
        if (v136 >= 1) {
            v137 = v_fmuladd32x4(v128, v126, 0x3f000000);
            v138 = v_fmuladd32x4(v128, v133, 0x3f000000);
            v139 = (uint32_t)v137;
            v140 = v_shuffle32x4(v_shuffle32x4(v128, v138, 0, 4, 1, 5), v_shuffle32x4(v128, v137, 0, 4, 1, 5), 0, 4, 1, 5);
            v141 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v1->f0x38_32, 0, 4, 2, 3);
            v142 = (void *)v1 + 0x2a44;
            v143 = 0;
            do {
                v144 = v142->f0x8_64;
                v145 = v142->f0x0_32;
                v146 = v142->f0x4_32;
                *(ptr_u *)(local_1928 + v143 + 128) = v142;
                *(uint128_t *)(local_1928 + (v143 << 1) + 2176) = v_shuffle32x4(insert128(v_fmuladd32x4(v140, v145, v138), (uint64_t)v_shuffle32x4(v_fdiv32x4(v141, v144), v_fsub32x4(v141, v144), 0, 5, 2, 3), 64, 64), v_fmuladd32x4(v140, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v139, v139, 0, 0, 0, 0)), 0, 5, 2, 3);
                v143 = v143 + 8;
                v142 = (void *)v142 + 28;
            } while ((uint64_t)((int64_t)v136 << 3) != v143);
        }
        sub_14517a520(v1, v107, local_10a8, local_18a8, v25, v136, 0, 1, v1->f0x7ff7_8, v1->f0x8010_64);
        v121 = *(ptr_u *)&local_18d8[16];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v147 = *(uint64_u *)v26 + 0x1237c;
        if (*(uint8_t *)v147 == 1) {
            *(uint8_t *)v147 = 0;
        }
    }
    sub_1402aac10(v1->f0x8028_64, 0);
    if (v27->f0x1236e_16 != v62) {
        v27->f0x1236e_16 = v62;
        v27->f0x12520_64 = ((uint32_t)(v27->f0x123ee_16 != v62) << 20) | (v27->f0x12520_64 & 0xffffffffffefffff);
    }
    *(uint128_t *)local_18d8 = v29;
    if (*(uint128_t *)local_18d8 != *(uint128_u *)v121) {
        *(uint128_t *)v121 = *(uint128_t *)local_18d8;
        v27->f0x12520_64 = ((uint32_t)(*(uint128_u *)v28 != *(uint128_u *)((void *)v27 + 0x123d0)) << 28) | (v27->f0x12520_64 & 0xffffffffefffffff);
    }
    v148 = v1->f0x8070_f32 / v1->f0x8074_f32;
    v1->f0x10_f32 = v148;
    v1->f0x14_f32 = v148;
    v1->f0x18_64 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v148), (uint128_t)as_u32(v148), 0, 0, 0, 0), *(uint128_u *)v75, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v149 = v1->f0x20_16;
    if (v149 != 0) {
        sub_144da8e20(v27, v149, sub_144e3d460(v27, v149, v1, 32));
        *(uint16_u *)((void *)v27 + ((uint64_t)((uint32_t)v149 >> 2) << 1) + 0x70c0) = 0;
    }
    sub_14517a220(v27);
    v150 = *(ptr_u *)*(uint64_u *)(v1->f0x8028_64 + 136);
    v151 = (struct s_145178b90_68 *)v150->f0x8_64;
    if ((uint16_t)(v151->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_18d8[4] = v150->f0x1c_16;
        *(uint32_u *)local_18d8 = v150->f0x18_32;
        v27->f0x121a4_8 = 1;
        sub_144dbce00(v27, 0, v151, local_18d8, 259);
    }
    v152 = *(ptr_u *)(*(uint64_u *)(v1->f0x8030_64 + 8) + 40);
    v153 = (struct s_145178b90_70 *)v152->f0x8_64;
    if ((v153->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v153->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
        v27->f0x121a4_8 = 1;
        *(uint32_u *)local_18d8 = 0xffffffff;
        *(uint16_u *)&local_18d8[4] = 0xffff;
    } else {
        if ((uint16_t)(v153->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
        *(uint16_u *)&local_18d8[4] = v152->f0x16_16;
        *(uint32_u *)local_18d8 = v152->f0x12_32;
        v27->f0x121a4_8 = 1;
    }
    sub_144dbce00(v27, 0, v153, local_18d8, 259);
L_b103:
    v154 = v1->f0x7ff2_16;
    if (v154 != 0) {
        v155 = (uint32_t)v154 >> 2;
        v156 = *(uint64_u *)(*(uint64_u *)(v1->f0x8028_64 + 8) + 40);
        v157 = (uint64_t)v27 + (v155 << 3) + 64;
        if (*(uint64_u *)v157 != v156) {
            *(uint64_u *)v157 = v156;
            v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v154 & 3));
            sub_144d9dcb0(v27, v154, 0);
            *(uint16_u *)((void *)v27 + (v155 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_14517a220(struct s_14517a220_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x126b0_64;
    if (v1 != 0) {
        sub_144da9f50(a1, v1);
    }
    a1->f0x126b0_64 = 0;
    a1->f0x126d8_64 = 0;
    a1->f0x126a4_16 = a1->f0x126a4_16 & 0xf000;
    a1->f0x126a0_32 = 0;
    a1->f0x12420_64 = 0;
    a1->f0x12538_64 = 0;
    return;
}

void *sub_14517a290(struct s_14517a290_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v5, v6, v8, v10, v11, v12;
    uint32_t v3, v4, v7, v9;

    v1 = *(uint64_u *)&g_1475df1b8;
    v2 = (uint64_t)a1 + 0x12698;
    if (a1->f0x126b0_64 != 0) {
        if (a1->f0x126d8_32 == a3) {
            v3 = a1->f0x126dc_32;
            v4 = v3 + a2;
            if (v4 <= a1->f0x126a0_32) {
                *(uint32_u *)a4 = v3;
                a1->f0x126dc_32 = v4;
                v5 = a1->f0x126b0_64;
                a1->f0x126d0_64 = (uint32_t)v5 - (uint32_t)v1 + *(uint64_u *)&g_1475df138;
                v6 = a3;
                if (a1->f0x12420_64 != v2 || a1->f0x12538_64 != v6) {
                    a1->f0x12420_64 = v2;
                    a1->f0x12538_64 = v6;
                    a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
                }
                a1->f0x12530_32 = 1;
                return (void *)(v5 + a3 * *(uint32_u *)a4);
            }
        }
    }
    a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    v7 = a3 * a2;
    if (v7 > 4095) {
        v8 = v7;
        v9 = a2;
    } else {
        v9 = 4096 / (uint64_t)a3;
        v8 = v9 * a3;
    }
    v10 = sub_14517a440(a1, v8);
    v11 = a1->f0x126b0_64;
    if (v11 != 0) {
        sub_144da9f50(a1, v11);
    }
    a1->f0x126b0_64 = v10;
    a1->f0x126a4_16 = (a1->f0x126a4_32 & 0xfffff000) | (a3 & 0xfff);
    a1->f0x126a0_32 = v9;
    a1->f0x126d0_64 = (uint32_t)(v10 - v1) + *(uint64_u *)&g_1475df138;
    a1->f0x126dc_32 = a2;
    a1->f0x126d8_32 = a3;
    *(uint32_u *)a4 = 0;
    v12 = a3;
    if (a1->f0x12420_64 != v2 || a1->f0x12538_64 != v12) {
        a1->f0x12420_64 = v2;
        a1->f0x12538_64 = v12;
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 1;
    return (void *)v10;
}

void *sub_14517a440(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14517a460(a1, a2);
    sub_144d9f420(v1);
    return v1;
}

uint64_t sub_14517a460(void *a1, uint32_t a2)
{
    return sub_14517a470(a1, a2);
}

uint64_t sub_14517a470(void *a1, uint32_t a2)
{
    return sub_14517a480(a1 + 0x12780, a2);
}

uint64_t sub_14517a480(struct s_14517a480_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_144da9f80_1 *v3;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    v2 = sub_1402aadc0(v1, a2);
    if (v2 == 0) {
        v3 = (struct s_144da9f80_1 *)a1->f0x88_64;
        a1->f0x88_64 = sub_1400049b0(v1, &local_38, &local_40);
        v4 = local_40;
        a1->f0x90_64 = local_38 + v4;
        a1->f0x98_32 = v4;
        v2 = sub_1402aadc0(v1, a2);
        if (v3 != NULL) {
            sub_144d9f4f0(v1, v3);
        }
    }
    return v2;
}

void sub_14517a520(struct s_14517a520_0 *a1, struct s_14517a520_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint64_t a10)
{
    struct s_14517a520_33 *v1;
    float v2, v3, v4, v23, v24, v25, v33, v34, v35, v36;
    uint64_t v5, v14, v19, v58, v59, v61, v62, v64, v65, v67;
    struct s_14517a520_36 *v6;
    uint16_t v7, v60, v66;
    int32_t v8, v9, v11, v12, v54;
    uint32_t v10, v15, v17, v51, v63;
    struct s_14517a520_39 *v13;
    void *v16, *v20, *v22, *v53;
    uint8_t v18, v56, v57;
    struct s_14517a520_42 *v21;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50;
    struct s_14517a520_44 *v52;
    struct s_14517a520_37 *v55;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f4[12];

    v1 = (struct s_14517a520_33 *)a5;
    v2 = *(float_u *)((void *)a1 + (a8 == 0 ? ((uint64_t)a7 << 2) + 48 : 56));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v1->f0x10_f32 * a1->f0x8060_f32;
    v4 = a1->f0x8058_f32 * 0.25f;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    a1->f0x0_32 = *(uint32_u *)&g_14ab4b724;
    a1->f0x4_f32 = v4;
    a1->f0x8_f32 = v3;
    a1->f0xc_32 = 0;
    v7 = a1->f0x20_16;
    if (v7 != 0) {
        sub_144da8e20(v6, v7, sub_144e3d460(v6, v7, a1, 32));
        *(uint16_u *)((void *)v6 + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x70c0) = 0;
    }
    sub_14517acd0(a2->f0xc68_64, a2->f0xc70_64, v6, a10, a9, 0);
    v8 = a6;
    if (v8 > 0) {
        local_100 = v5;
        v9 = v8;
        v10 = 0;
        for (;;) {
            v11 = v9 - v10;
            v12 = v11 < 1024 ? v11 : 1024;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(ptr_u *)local_100;
            v14 = a1->f0x80b8_64;
            if (v13->f0x12320_64 != v14) {
                v13->f0x12320_64 = v14;
                v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)local_100;
            }
            if (v13->f0x1237d_8 != 4) {
                v13->f0x1237d_8 = 4;
                v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != 4) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)local_100;
            }
            v13->f0x12530_32 = 1;
            v15 = v12 * 6;
            local_f8 = v15;
            v16 = (void *)sub_14517a290(v13, v15, 48, local_f4);
            if (v16 == NULL) {
                v17 = v12;
            } else {
                v18 = a8;
                if (v11 >= 1) {
                    v19 = 0;
                    do {
                        v20 = a4 + v19;
                        v21 = *(ptr_u *)v20;
                        v22 = a3 + (v19 << 1);
                        v23 = *(float_u *)(v22 + 4);
                        v24 = v21->f0xc_f32;
                        v25 = v21->f0x18_f32;
                        v26 = (uint128_t)as_u32((v2 + 1.5f - v24) * v21->f0x8_f32);
                        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                        v28 = *(uint128_t *)v22;
                        v29 = (uint128_t)as_u32(v23 - as_f32((uint32_t)v27));
                        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                        v31 = (uint128_t)as_u32(as_f32((uint32_t)v27) + v23);
                        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                        if (v18 != 0) {
                            v33 = v25 * 0.1f;
                            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f), u128(0x3ee666663ee66666, 0x3ee666663ee66666), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v33), 0.15000004f, 0.45f)), 0, 32))) / a1->f0x8088_f32;
                            v35 = as_f32((uint32_t)v28) - v34;
                            v36 = v34 + as_f32((uint32_t)v28);
                            v37 = (uint128_t)as_u32(v35 - v36);
                            v28 = v_shuffle32x4(insert128(v28, (uint64_t)v_fsub32x4(v30, v32) & 0x7fffffff7fffffff, 64, 64), v_shuffle32x4(v37, v37, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 1, 2, 4);
                            *(uint128_t *)v22 = v28;
                            v21 = *(ptr_u *)v20;
                            v38 = v21->f0xc_32;
                            v39 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                            v40 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
                        } else {
                            v41 = (uint32_t)v28;
                            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                            v38 = (uint128_t)as_u32(v24);
                            v39 = v_fsub32x4(v42, v27);
                            v40 = v_fadd32x4(v42, v27);
                        }
                        v43 = v21->f0x14_32;
                        v19 = v19 + 8;
                        v44 = v_shuffle32x4(v30, v43, 0, 4, 2, 3);
                        v45 = v_shuffle32x4(v32, v43, 0, 4, 2, 3);
                        v46 = insert128(v38, as_u32((as_f32((uint32_t)v38) - v2) / v21->f0x10_f32 + 1.0f), 0, 32);
                        v47 = v_shuffle32x4(v39, v46, 0, 4, 2, 3);
                        v48 = v_shuffle32x4(v40, v46, 0, 4, 2, 3);
                        v49 = v_shuffle32x4(v47, v45, 0, 4, 1, 5);
                        v50 = v_shuffle32x4(v48, v44, 0, 4, 1, 5);
                        *(uint128_t *)v16 = v_shuffle32x4(v47, v44, 0, 4, 1, 5);
                        *(uint128_t *)(v16 + 16) = v28;
                        *(float_u *)(v16 + 32) = v25;
                        *(uint128_t *)(v16 + 48) = v49;
                        *(uint128_t *)(v16 + 64) = v28;
                        *(float_u *)(v16 + 80) = v25;
                        *(uint128_t *)(v16 + 96) = v50;
                        *(uint128_t *)(v16 + 112) = v28;
                        *(float_u *)(v16 + 128) = v25;
                        *(uint128_t *)(v16 + 144) = v49;
                        *(uint128_t *)(v16 + 160) = v28;
                        *(float_u *)(v16 + 176) = v25;
                        *(uint128_t *)(v16 + 192) = v_shuffle32x4(v48, v45, 0, 4, 1, 5);
                        *(uint128_t *)(v16 + 208) = v28;
                        *(float_u *)(v16 + 224) = v25;
                        *(uint128_t *)(v16 + 240) = v50;
                        *(uint128_t *)(v16 + 256) = v28;
                        *(float_u *)(v16 + 272) = v25;
                        v16 = v16 + 288;
                    } while ((uint64_t)(uint32_t)(v12 > 1 ? v12 : 1) << 3 != v19);
                }
                *(uint64_u *)&local_f4[4] = (uint32_t)v12;
                v51 = *(uint32_u *)local_f4;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v52 = *(ptr_u *)local_100;
                sub_14517acc0(v52, local_f8, v51);
                v17 = *(uint64_u *)&local_f4[4];
                if ((*(uint32_u *)v52->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v52) != 0) {
                        v53 = (void *)v52->f0x12198_64;
                        while ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v53, 0, 1);
                        }
                        sub_140056cb0(v52, __noarg, __noarg);
                        v17 = *(uint64_u *)&local_f4[4];
                        v9 = a6;
                    }
                }
            }
            v54 = v10 + v17;
            if (v54 >= v9) break;
            v10 = v54;
        }
    }
    v55 = (struct s_14517a520_37 *)v6->f0x12748_64;
    if (v55 != NULL) {
        v56 = v55->f0xa_8;
        if ((v56 & 0xf) != 0) {
            if ((v56 & 1) != 0) {
                v57 = v6->f0x12750_8;
                if (v6->f0x1236c_8 != v57) {
                    v6->f0x1236c_8 = v57;
                    v58 = v6->f0x12520_64;
                    if (v6->f0x123ec_8 == v57) {
                        v59 = v58 & 0xfffffffffff7ffff;
                    } else {
                        v59 = v58 | 0x80000;
                    }
                    v6->f0x12520_64 = v59;
                }
            }
            if ((v56 & 2) != 0) {
                v60 = v6->f0x12752_16;
                if (v6->f0x1236e_16 != v60) {
                    v6->f0x1236e_16 = v60;
                    v61 = v6->f0x12520_64;
                    if (v6->f0x123ee_16 == v60) {
                        v62 = v61 & 0xffffffffffefffff;
                    } else {
                        v62 = v61 | 0x100000;
                    }
                    v6->f0x12520_64 = v62;
                }
            }
            if ((v56 & 8) != 0) {
                v63 = v6->f0x12758_32;
                if (v6->f0x12368_32 != v63) {
                    v6->f0x12368_32 = v63;
                    v64 = v6->f0x12520_64;
                    if (v6->f0x123e8_32 == v63) {
                        v65 = v64 & 0xfffffffffdffffff;
                    } else {
                        v65 = v64 | 0x2000000;
                    }
                    v6->f0x12520_64 = v65;
                }
            }
            if ((v56 & 4) != 0) {
                v66 = v6->f0x12754_16;
                if (v6->f0x12378_16 != v66) {
                    v6->f0x12378_16 = v66;
                    v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v6->f0x12748_64 = 0;
    if (v6->f0x12330_64 != 0) {
        v6->f0x12330_64 = 0;
        v67 = v6->f0x12520_64;
        v6->f0x12520_64 = v6->f0x123b0_64 == 0 ? v67 & 0xfffffff37f46ffff : v67 | 0x480b90000;
    }
    return;
}
