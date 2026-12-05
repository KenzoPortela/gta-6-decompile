#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145024d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e840.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f84c0.h"
#include "unsorted/14016a080.h"
#include "unsorted/14016a100.h"
#include "unsorted/14016a190.h"
#include "unsorted/14016a240.h"
#include "unsorted/14016a320.h"
#include "unsorted/14016a500.h"
#include "unsorted/14016b490.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14023cb90.h"
#include "unsorted/1407e3090.h"
#include "unsorted/142dbe8f0.h"
#include "unsorted/142dbea30.h"
#include "unsorted/143397d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144f205d0.h"
#include "unsorted/144f54ee0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145025af0.h"
#include "unsorted/145025b00.h"
#include "unsorted/145049d20.h"
#include "unsorted/14528ec80.h"
#include "unsorted/1453325c0.h"
#include "unsorted/1453df200.h"

void sub_145024d80(struct s_145024d80_0 *a1)
{
    void *v1, *v2, *v6, *v16, *v18, *v23, *v32, *v39, *v70, *v72, *v79, *v80, *v82, *v84, *v89, *v91;
    uint32_t v3, v15, v19, v20, v29, v38, v46, v47, v52, v57, v69, v71, v86, v87, v90, v102;
    struct s_145024d80_32 *v4, *v40;
    uint8_t v5, v27, v35, v51, v76, v78, v101;
    uint64_t v7, v9, v10, v12, v17, v30, v31, v34, v41, v42, v43, v44, v59, v62, v65, v75, v77, v81, v83,
        v88, v92, v93, v97, v98, v103;
    struct s_144dd9c90_0 *v8;
    struct s_145024d80_36 *v11;
    uint16_t v13;
    float v14, v25, v28, v33, v45, v61, v63, v64, v66, v67, v94, v99, v100;
    struct s_144e40a00_0 *v21;
    uint128_t v22, v24, v26, v36, v37, v48, v49, v50, v53, v54, v55, v56, v60, v96, v104, v105, v106,
        v107;
    struct s_145024d80_38 *v58;
    v256_t v68, v73, v74;
    struct s_145024d80_39 *v85;
    struct s_145024d80_40 *v95;
    uint32_t local_2a0;
    uint8_t local_29a;
    uint8_t local_299;
    uint8_t local_298[24];
    uint8_t local_27c[52];
    uint8_t local_248[76];
    uint8_t local_1f8[96];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    if (a1->f0x1e0_8 != 0) {
        return;
    }
    if ((a1->f0x10_8 & 4) != 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_145024d80_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_8;
    local_299 = v5;
    if ((v5 & 1) == 0) {
        v6 = (void *)sub_144dd30b0(v3);
        if (v6 == NULL) {
            return;
        }
        v7 = *(uint64_u *)(*(uint64_u *)v6 + 352);
        if (v7 != (uint64_t)sub_14504c120) {
            v8 = (struct s_144dd9c90_0 *)((fn_t)v7)(v6);
        } else {
            v8 = v6 + 304;
        }
        if (sub_144dd9c70(v8, 0xcadd9676) == 0) {
            return;
        }
    }
    v9 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648));
    *(uint64_u *)&local_27c[4] = v9;
    if (v9 == 0) {
        return;
    }
    v10 = sub_14016a080(*(uint32_u *)(*(uint64_u *)&local_27c[4] + 8));
    *(uint64_u *)&local_298[16] = v10;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_145024d80_36 *)sub_14528ee80(*(uint32_u *)(*(uint64_u *)&local_27c[4] + 12));
    if (v11 == NULL) {
        return;
    }
    v12 = sub_144f205d0(*(uint32_u *)*(uint64_u *)&local_27c[4]);
    *(uint64_u *)&local_1f8[72] = v12;
    if (v12 == 0) {
        return;
    }
    v13 = *(uint16_u *)(*(uint64_u *)&local_298[16] + 8);
    *(uint32_u *)&local_27c[48] = a1->f0x1d4_32;
    if ((uint8_t)sub_14016a320(a1, v13) == 0) {
        return;
    }
    v14 = a1->f0x1e4_f32;
    v15 = a1->f0x1d4_32;
    if (v14 > 0.0f) {
        a1->f0x1e4_f32 = f32_max_x86(0.0f, v14 - *(float_u *)&g_14abbef4c);
    }
    if (v15 != 0) {
        v16 = (void *)a1->f0x1d8_64;
        v17 = 0;
        do {
            v18 = v16 + v17;
            *(uint8_t *)(v18 + 44) = 0;
            *(uint32_u *)(v18 + 32) = 0;
            if ((v4->f0x10_8 & 2) == 0) {
                v19 = 0;
            } else {
                v19 = *(uint32_u *)(v18 + 40);
            }
            *(uint32_u *)(v18 + 36) = v19;
            v17 = v17 + 64;
        } while ((uint64_t)v15 << 6 != v17);
    }
    v20 = *(uint32_u *)v2;
    *(uint64_u *)&local_1f8[80] = v15;
    v21 = (struct s_144e40a00_0 *)sub_144e63d10(v20);
    v22 = sub_14016a190(v1);
    v23 = v1 + 112;
    local_118 = *(uint128_t *)v23;
    sub_144dc3790(&local_118, local_f8);
    *(uint32_u *)&local_298[4] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_f8, 0,   &v24);
    if (v21 != NULL) {
        sub_144e40a00(v21, local_248);
        if (-0.05f > *(float_u *)&local_248[8]) {
            *(uint32_u *)&local_298[4] = 1.0f != v4->f0x44_f32;
        } else {
            *(uint32_u *)&local_298[4] = 0;
        }
    }
    v25 = v11->f0x4_f32;
    v26 = a1->f0x234_32;
    v27 = a1->f0x230_8;
    *(ptr_u *)&local_298[8] = v4;
    *(ptr_u *)&local_27c[28] = v11;
    local_29a = v27;
    v28 = v25 * v25;
    if (!(v28 > as_f32((uint32_t)v24))) {
        v29 = a1->f0x1d4_32;
        if (v29 != 0) {
            v30 = a1->f0x1d8_64 + 36;
            v31 = 0;
            do {
                v32 = (void *)(v30 + v31);
                *(uint8_t *)(v32 + 8) = 0;
                *(uint64_u *)v32 = 0;
                v31 = v31 + 64;
            } while ((uint64_t)v29 << 6 != v31);
        }
        v4 = *(ptr_u *)&local_298[8];
        a1->f0x234_32 = 0;
        a1->f0x230_8 = 0;
        v33 = as_f32((uint32_t)v24);
    } else {
        if (v4->f0x14_32 == 0) {
            return;
        }
        if (!(v4->f0x18_f32 > -100000000.0f)) {
            return;
        }
        if (v11->f0x0_8 != 1) {
            v33 = as_f32((uint32_t)v24);
        } else {
            *(uint32_u *)local_27c = 0xccbebc20;
            local_128 = *(uint128_t *)v23;
            sub_144dc3790(&local_128, local_248);
            *(uint64_u *)&local_248[16] = 0x3e4ccccd00000000;
            v34 = v4->f0x8_64;
            *(ptr_u *)local_1f8 = local_27c;
            *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_248[24] = v34 & 0xfffffffffffffff0;
            *(uint64_u *)&local_248[32] = 0;
            *(uint64_u *)&local_1f8[40] = 0;
            sub_1453325c0((void *)v4 + 16, local_248, local_1f8);
            v35 = (v4->f0x14_32 == 2) & v4->f0x10_8;
            *(uint8_t *)&local_27c[12] = v35;
            if (v35 != 1) {
                v36 = u128(0x3f800000, 0x0);
                v37 = 0;
            } else {
                v36 = *(uint128_t *)((void *)v4 + 112);
                local_138 = *(uint128_t *)v23;
                sub_144dc3790(&local_138, local_248);
                v37 = v_shuffle32x4(*(uint128_t *)local_248, (uint128_t)*(uint32_u *)local_27c, 0, 1, 4, 3);
            }
            sub_144fd9dd0(local_248, sub_14023cb90());
            if (v13 == 0) {
                sub_144fd9d80(*(uint64_u *)local_248);
                v38 = 0;
                v39 = NULL;
                v40 = v4;
                v33 = as_f32((uint32_t)v24);
            } else {
                *(float_u *)&local_27c[40] = v28;
                *(ptr_u *)&local_1f8[64] = v21;
                *(uint32_u *)&local_27c[44] = v24;
                *(uint128_t *)&local_198[48] = v26;
                *(uint64_u *)&local_27c[20] = sub_144d9c140(16, (uint64_t)((uint32_t)v13 << 5) * 3);
                sub_144fd9d80(*(uint64_u *)local_248);
                *(uint64_u *)&local_1f8[88] = (uint64_t)((uint32_t)v13 << 4) * 3;
                v41 = 0;
                v38 = 0;
                v42 = 0;
                do {
                    v43 = *(uint64_u *)*(uint64_u *)&local_298[16] + v41;
                    v44 = sub_145025af0(*(uint32_u *)(v43 + 16));
                    if (v44 == 0) goto continue_b41;
                    v45 = *(float_u *)v44;
                    local_2a0 = v38;
                    if (v45 > 0.0f) {
                        v46 = *(uint32_u *)v43;
                        if ((uint8_t)VCALL(v1, 81)(v1)   != 0) {
                            sub_14006e840(VCALL(v1, 21)(v1), local_248, v46);
                            if (*(uint8_t *)local_248 != 0) {
                                v47 = *(uint32_u *)&local_248[4];
                                if (v47 != -1) {
                                    sub_145025b00(local_1f8, v1, v47, 0, 0, 1);
                                    v48 = *(uint128_t *)v23;
                                    v49 = *(uint32_u *)(v43 + 36);
                                    v50 = *(uint32_u *)(v43 + 40);
                                    v51 = *(uint8_t *)&local_27c[12];
                                    v52 = local_2a0;
                                    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v48);
                                    v55 = *(uint32_u *)(v43 + 32);
                                    v56 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v54))), v54), *(uint128_u *)&local_1f8[48]);
                                    *(uint128_t *)&local_1f8[48] = v56;
                                    if (v51 == 0) {
                                        v57 = *(uint32_u *)local_27c;
                                        *(uint128_t *)local_248 = v56;
                                        *(uint64_u *)&local_248[16] = 0x3e4ccccd00000001;
                                        v58 = *(ptr_u *)&local_298[8];
                                        *(uint32_u *)local_298 = v57;
                                        v59 = v58->f0x8_64;
                                        *(ptr_u *)local_198 = local_298;
                                        *(uint128_u *)&local_198[8] = 0;
                                        *(uint64_u *)&local_248[24] = v59 & 0xfffffffffffffff0;
                                        *(uint64_u *)&local_248[32] = 0;
                                        *(uint64_u *)&local_198[40] = 0;
                                        *(uint128_u *)&local_198[24] = 0;
                                        sub_1453325c0((void *)v4 + 16, local_248, local_198);
                                    } else {
                                        v60 = v_fmul32x4(v36, v_fsub32x4(v56, v37));
                                        *(float_u *)local_298 = f32_fma(-(1.0f / as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)));
                                    }
                                    v61 = *(float_u *)v44;
                                    v62 = a1->f0x1d8_64 + v42;
                                    v63 = as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2));
                                    v64 = f32_min_x86(v63, *(float_u *)(v62 + 8));
                                    *(uint128_t *)v62 = v56;
                                    v65 = a1->f0x1d8_64 + v42;
                                    *(float_u *)(v65 + 32) = v61;
                                    v66 = *(float_u *)local_298;
                                    if (v66 > v64 - v61) {
                                        *(uint8_t *)(v65 + 44) = 1;
                                        *(uint128_t *)(v65 + 16) = v_shuffle32x4(v_shuffle32x4(v56, (uint128_t)as_u32(v66), 0, 1, 4, 3), v56, 0, 1, 2, 4);
                                        v67 = f32_min_x86(v61, (v61 - v63 + v66) * 0.5f);
                                        *(float_u *)(a1->f0x1d8_64 + v42 + 40) = v67;
                                        sub_14016a100(local_248, v1, *(uint32_u *)v43);
                                        *(uint64_u *)(a1->f0x1d8_64 + v42 + 48) = *(uint64_u *)local_248;
                                        *(uint32_u *)(a1->f0x1d8_64 + v42 + 56) = *(uint32_u *)v43;
                                        if (*(uint32_u *)&local_27c[48] != (uint32_t)*(uint64_u *)&local_1f8[80] && (!(*(float_u *)(*(uint64_u *)&local_298[8] + 68) > 0.0f) | *(uint8_t *)&local_298[4]) == 0) {
                                            *(float_u *)(a1->f0x1d8_64 + v42 + 36) = v67;
                                        }
                                    }
                                    v68 = *(v256_u *)&local_1f8[32];
                                    v69 = *(uint32_u *)v43;
                                    v70 = *(ptr_u *)&local_27c[20];
                                    *(v256_u *)&local_248[12] = *(v256_u *)local_1f8;
                                    *(v256_u *)&local_248[44] = v68;
                                    v71 = *(uint32_u *)local_298;
                                    v72 = v70 + (uint64_t)v52 * 96;
                                    *(uint32_u *)v72 = v69;
                                    v73 = *(v256_u *)local_248;
                                    v74 = *(v256_u *)&local_248[32];
                                    *(v256_u *)(v72 + 48) = *(v256_u *)&local_248[44];
                                    *(v256_u *)(v72 + 36) = v74;
                                    *(v256_u *)(v72 + 4) = v73;
                                    *(uint32_u *)(v72 + 80) = v71;
                                    v38 = v52 + 1;
                                    goto continue_b41;
                                }
                            }
                        }
                    }
                    v38 = local_2a0;
                continue_b41:
                    v41 = v41 + 48;
                    v42 = v42 + 64;
                } while (*(uint64_u *)&local_1f8[88] != v41);
                v39 = *(ptr_u *)&local_27c[20];
                v21 = *(ptr_u *)&local_1f8[64];
                v40 = *(ptr_u *)&local_298[8];
                v28 = *(float_u *)&local_27c[40];
                v33 = *(float_u *)&local_27c[44];
                v26 = *(uint128_t *)&local_198[48];
            }
            if (*(uint8_t *)&g_14abbe2e0 == 0) {
                if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                    v75 = v38;
                    local_2a0 = v38;
                    *(ptr_u *)&local_27c[20] = v39;
                    if (v38 == 0) {
                        v76 = *(uint8_t *)(v1 + 48);
                        v77 = sub_1453df200(v76);
                        *(uint64_u *)&local_27c[12] = v77;
                        if (v77 == 0) goto L_b64;
                        *(uint64_u *)&local_298[16] = 0;
                        v78 = v76;
                        v79 = NULL;
                        v80 = NULL;
                    } else {
                        v81 = (v75 << 5) + (v75 << 6);
                        v80 = (void *)sub_144d9c140(16, v81);
                        if (v80 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v80, v39, v81);
                        v79 = (void *)sub_144d9c140(16, v81);
                        if (v79 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v79, v80, v81);
                        v82 = v1 + 48;
                        v83 = sub_1453df200(*(uint8_t *)v82);
                        if (v83 == 0) goto L_b60;
                        *(uint64_u *)&local_27c[12] = v83;
                        v84 = (void *)sub_144d9c140(16, v81);
                        if (v84 == NULL) {
                            __trap("bp");
                        }
                        *(ptr_u *)&local_298[16] = v84;
                        memcpy(v84, v79, v81);
                        v78 = *(uint8_t *)v82;
                    }
                    v85 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v78 << 3));
                    v86 = (uint32_t)(((uint64_t)v1 - v85->f0x0_64) / v85->f0x8_32) & 0x1ffff;
                    v87 = *(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2));
                    *(uint128_t *)local_1f8 = 0;
                    if (local_2a0 != 0) {
                        v88 = (v75 << 5) + (v75 << 6);
                        v89 = (void *)sub_144d9c140(16, v88);
                        *(ptr_u *)&local_1f8[8] = v89;
                        if (v89 == NULL) {
                            __trap("bp");
                        }
                        v90 = local_2a0;
                        v91 = *(ptr_u *)&local_298[16];
                        *(uint32_u *)local_1f8 = v90;
                        memcpy(v89, v91, v88);
                        *(uint32_u *)&local_1f8[4] = v90;
                    }
                    *(uint32_u *)&local_1f8[16] = (((uint32_t)v78 & 0x1f) << 17) | v86 | ((v87 << 5) & 0xffc00000);
                    *(uint32_u *)&local_1f8[20] = 6;
                    *(ptr_u *)local_248 = local_1f8;
                    *(ptr_u *)&local_248[8] = (void *)sub_142dbe8f0;
                    *(ptr_u *)&local_248[16] = (void *)sub_142dbea30;
                    *(ptr_u *)&local_248[24] = (void *)sub_1400f84c0;
                    sub_1407e3090(*(uint64_u *)&local_27c[12], v1, 0xcadd9676, local_248);
                    *(uint32_u *)&local_1f8[4] = 0;
                    v92 = *(uint64_u *)&local_1f8[8];
                    if (v92 != 0) {
                        sub_144d9c130(v92);
                    }
                    v93 = *(uint64_u *)&local_298[16];
                    v40 = *(ptr_u *)&local_298[8];
                    if (v93 != 0) {
                        sub_144d9c130(v93);
                    }
                L_b60:
                    if (v79 != NULL) {
                        sub_144d9c130(v79);
                    }
                    v39 = *(ptr_u *)&local_27c[20];
                    if (v80 != NULL) {
                        sub_144d9c130(v80);
                    }
                }
            }
        L_b64:
            if (v39 == NULL) {
                v4 = v40;
            } else {
                sub_144d9c130(v39);
                v4 = v40;
            }
        }
        if (v21 != NULL) {
            sub_144e40a00(v21, local_248);
            sub_14016a240((void *)a1 + 496, v4, local_248);
        }
        v94 = v4->f0x44_f32;
        a1->f0x230_8 = !f32_lessgreater(v94, 1.0f) & !f32_unordered(v94, 1.0f);
        a1->f0x234_f32 = v94;
    }
    v95 = *(ptr_u *)&local_27c[28];
    if (!(v28 > v33) || (local_299 & 1) == 0) {
        return;
    }
    local_148 = *(uint128_t *)v23;
    sub_144dc3790(&local_148, local_108);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v96);
    v97 = *(uint64_u *)&local_27c[4];
    v98 = *(uint64_u *)&local_1f8[72];
    *(ptr_u *)local_1f8 = v1;
    *(uint64_u *)&local_1f8[8] = v97;
    *(uint64_u *)&local_1f8[16] = v98;
    *(ptr_u *)&local_1f8[24] = v95;
    *(ptr_u *)&local_1f8[32] = (void *)a1 + 464;
    *(uint32_u *)&local_1f8[40] = v96;
    *(uint32_u *)&local_1f8[44] = v22;
    sub_14016a500(local_1f8);
    v99 = v4->f0x44_f32;
    v100 = v95->f0x78_f32;
    v101 = (local_29a ^ 1) & (!f32_lessgreater(v99, 1.0f) & !f32_unordered(v99, 1.0f));
    if (!(1.0f > v100)) {
        if (v101 == 0) {
            return;
        }
    } else if (((v101 | (uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v100), (uint128_t)as_u32(v99)) & v_fcmp_olt32x4(v26, (uint128_t)as_u32(v100)))) & 1) == 0) {
        return;
    }
    local_158 = *(uint128_t *)v23;
    sub_144dc3790(&local_158, local_198);
    if (v4->f0x14_32 == 0) {
        v102 = 0xccbebc20;
    } else {
        v102 = *(uint32_u *)(*(uint64_u *)&local_298[8] + 24);
    }
    *(uint32_u *)&local_198[8] = v102;
    v103 = *(uint64_u *)&local_27c[28];
    v104 = *(uint128_t *)local_198;
    *(ptr_u *)local_248 = v1;
    *(uint64_u *)&local_248[8] = v103;
    *(uint32_u *)&local_248[16] = v96;
    *(uint128_t *)&local_248[32] = v104;
    sub_14016b490((void *)a1 + 496, &local_248[48]);
    *(uint32_u *)&local_248[64] = v22;
    *(uint8_t *)&local_248[68] = 0;
    v105 = *(uint128_t *)&local_248[48];
    v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) > 0.0f) {
        sub_143397d70(local_248);
        a1->f0x224_8 = 1;
    }
    return;
}
