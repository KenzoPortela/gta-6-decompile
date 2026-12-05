#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f9e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400b1780.h"
#include "unsorted/140164480.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/1403434c0.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145050850.h"
#include "unsorted/145162130.h"
#include "unsorted/1451fa5a0.h"
#include "unsorted/145647140.h"

void sub_1451f9e80(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1451f9e80_32 *v1;
    uint32_t v2, v4, v5, v7, v22, v23, v24;
    uint64_t v3, v25, v32, v39, v44, v52, v53, v56, v57, v58, v59, v64, v66, v69, v70;
    struct s_1451f9e80_33 *v6;
    void *v8, *v9, *v42, *v48, *v49;
    struct s_1451f9e80_34 *v10;
    struct s_1451f9e80_35 *v11;
    uint128_t v12, v13, v14, v15, v17;
    float v16, v19, v20, v21;
    struct s_1451f9e80_36 *v18;
    int64_t v26, v27, v28, v29, v30, v31, v33, v34, v36, v37, v38, v40, v43, v45, v50, v51, v54, v60,
        v61, v62, v63, v67;
    struct s_1451f9e80_44 *v35;
    struct s_1451f9e80_40 *v41;
    struct s_1451f9e80_45 *v46, *v47;
    struct s_1451f9e80_49 *v55;
    struct s_1451f9e80_52 *v65;
    struct s_1451f9e80_53 *v68;
    struct s_1451f9e80_54 *v71;
    struct s_1451f9e80_55 *v72;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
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
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = *(ptr_u *)&g_14abbe940;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    __chkstk();
    v3 = (uint64_t)&local_138 - ((((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0);
    if (v2 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)&g_14abbe940;
        v7 = v4 & 0x1ffff;
        v8 = (void *)v6->f0x0_64;
        if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0)) != 0) goto continue_b3;
        v9 = v8 + v7 * v6->f0x8_32;
        v10 = *(ptr_u *)(v9 + 832);
        if (v10 == NULL) goto continue_b3;
        v11 = (struct s_1451f9e80_35 *)sub_145162130(v10->f0x9c_32);
        if (v11 == NULL) goto continue_b3;
        if (v11->f0x2c_32 == 0) goto continue_b3;
        *(uint128_t *)local_118 = *(uint128_t *)((void *)v10 + 112);
        sub_144dc3790(local_118, &local_138);
        sub_144f2b0e0(&local_128);
        v12 = v_fsub32x4(local_138, local_128);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32(rsqrtss((uint32_t)v15));
        v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32);
        if (*(float_u *)&g_146b52064 > as_f32((uint32_t)v17)) {
            *(ptr_u *)(v3 + ((uint64_t)v5 << 3)) = v9;
            v5 = v5 + 1;
        }
        v18 = (struct s_1451f9e80_36 *)sub_145050850(*(uint32_u *)(v9 + 1876), *(uint64_u *)(v9 + 1880), 0xa370096);
        if (v18 == NULL) goto continue_b3;
        v18->f0x2c_8 = v18->f0x2c_8 & 0xef;
        v18->f0x30_32 = 0x3f800000;
        if ((uint8_t)sub_1451fa5a0(v18->f0x20_64) == 0) {
            v19 = *(float_u *)&g_146b52068;
            v20 = *(float_u *)&g_146b52070;
            v21 = (as_f32((uint32_t)v17) - v19) / f32_max_x86(0.0001f, *(float_u *)&g_146b5206c - v19);
            v18->f0x30_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v21)), 0, 32))), 1.0f - v20, v20);
        }
    continue_b3:
        v22 = v4 + 1;
        v4 = v22;
    } while (v2 != v4);
    if (v5 == 0) {
        return;
    }
    v23 = *(uint32_u *)&g_146b52060;
    v24 = v5 < v23 ? v5 : v23;
    if (v23 == 0) {
        return;
    }
    *(uint32_u *)&local_118[32] = v23;
    *(uint64_u *)&local_118[40] = v24;
    if (v24 < 2) {
        v25 = v24;
    } else {
        v26 = (uint64_t)v24 - 1;
        *(uint64_u *)&local_118[24] = v26;
        v27 = v26 >> 1;
        v28 = v24 >> 1;
        *(uint64_u *)&local_118[56] = v27;
        if (((uint8_t)v24 & 1) != 0) {
            for (;;) {
                v29 = v28 - 1;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(v3 + (v28 << 3) - 8);
                if (v28 > v27) {
                    v30 = v29;
                    goto continue_b42;
                }
                v31 = v29;
                do {
                    v32 = v3 + (v31 << 4);
                    if ((uint8_t)sub_1403434c0(*(uint64_u *)(*(uint64_u *)(v32 + 16) + 832), *(uint64_u *)(*(uint64_u *)(v32 + 8) + 832)) != 0) {
                        v33 = (v31 << 1) + 1;
                    } else {
                        v33 = (v31 << 1) + 2;
                    }
                    v34 = *(uint64_u *)&local_118[56];
                    *(uint64_u *)(v3 + (v31 << 3)) = *(uint64_u *)(v3 + (v33 << 3));
                    v31 = v33;
                } while (v31 < v34);
                for (;;) {
                    v30 = (v33 - 1) >> 1;
                    v35 = *(ptr_u *)(v3 + (v30 << 3));
                    if ((uint8_t)sub_1403434c0(v35->f0x340_64, *(uint64_u *)(*(uint64_u *)&local_118[48] + 832)) == 0) break;
                    v27 = *(uint64_u *)&local_118[56];
                    *(ptr_u *)(v3 + (v33 << 3)) = v35;
                    if (v30 < v28) goto continue_b42;
                    v33 = v30;
                }
                v30 = v33;
                v27 = *(uint64_u *)&local_118[56];
            continue_b42:
                v25 = *(uint64_u *)&local_118[40];
                *(uint64_u *)(v3 + (v30 << 3)) = *(uint64_u *)&local_118[48];
                if (v28 > 1) {
                    v28 = v29;
                } else {
                    break;
                }
            }
        } else {
            v25 = v24;
            for (;;) {
                v36 = v28 - 1;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(v3 + (v28 << 3) - 8);
                if (v28 > v27) {
                    v37 = v36;
                } else {
                    v38 = v36;
                    do {
                        v39 = v3 + (v38 << 4);
                        if ((uint8_t)sub_1403434c0(*(uint64_u *)(*(uint64_u *)(v39 + 16) + 832), *(uint64_u *)(*(uint64_u *)(v39 + 8) + 832)) != 0) {
                            v37 = (v38 << 1) + 1;
                        } else {
                            v37 = (v38 << 1) + 2;
                        }
                        v27 = *(uint64_u *)&local_118[56];
                        *(uint64_u *)(v3 + (v38 << 3)) = *(uint64_u *)(v3 + (v37 << 3));
                        v38 = v37;
                    } while (v38 < v27);
                }
                if (v37 == v27) {
                    v37 = *(uint64_u *)&local_118[24];
                    *(uint64_u *)(v3 + (v27 << 3)) = *(uint64_u *)(v3 + (v25 << 3) - 8);
                }
                if (v37 >= v28) {
                    for (;;) {
                        v40 = (v37 - 1) >> 1;
                        v41 = *(ptr_u *)(v3 + (v40 << 3));
                        if ((uint8_t)sub_1403434c0(v41->f0x340_64, *(uint64_u *)(*(uint64_u *)&local_118[48] + 832)) == 0) break;
                        v27 = *(uint64_u *)&local_118[56];
                        *(ptr_u *)(v3 + (v37 << 3)) = v41;
                        if (v40 < v28) goto continue_b31;
                        v37 = v40;
                    }
                    v27 = *(uint64_u *)&local_118[56];
                }
                v40 = v37;
            continue_b31:
                v25 = *(uint64_u *)&local_118[40];
                *(uint64_u *)(v3 + (v40 << 3)) = *(uint64_u *)&local_118[48];
                if (v28 > 1) {
                    v28 = v36;
                } else {
                    break;
                }
            }
        }
    }
    *(uint64_u *)&local_118[56] = v3 + (v25 << 3);
    if (*(uint32_u *)&local_118[32] < v5) {
        v42 = *(ptr_u *)&local_118[56];
        v43 = v25 - 1;
        v44 = v3 + ((uint64_t)v5 << 3);
        *(uint64_u *)&local_118[24] = v43;
        v45 = v43 >> 1;
        *(uint64_u *)&local_118[32] = v44;
        do {
            v46 = *(ptr_u *)v42;
            v47 = *(ptr_u *)v3;
            v48 = (void *)v46->f0x340_64;
            v49 = (void *)v47->f0x340_64;
            *(ptr_u *)&local_118[48] = v46;
            if ((uint8_t)sub_1403434c0(v48, v49) == 0) goto continue_b61;
            *(ptr_u *)v42 = v47;
            if (v45 < 1) {
                v50 = 0;
            } else {
                v51 = 0;
                do {
                    v52 = v3 + (v51 << 4);
                    if ((uint8_t)sub_1403434c0(*(uint64_u *)(*(uint64_u *)(v52 + 16) + 832), *(uint64_u *)(*(uint64_u *)(v52 + 8) + 832)) != 0) {
                        v50 = (v51 << 1) + 1;
                    } else {
                        v50 = (v51 << 1) + 2;
                    }
                    *(uint64_u *)(v3 + (v51 << 3)) = *(uint64_u *)(v3 + (v50 << 3));
                    v51 = v50;
                } while (v51 < v45);
            }
            if (((uint8_t)v25 & 1) == 0 && v50 == v45) {
                v50 = *(uint64_u *)&local_118[24];
                *(uint64_u *)(v3 + (v45 << 3)) = *(uint64_u *)(v3 + (v25 << 3) - 8);
            }
            if (v50 >= 1) {
                for (;;) {
                    v53 = v50 - 1;
                    v54 = v53 >> 1;
                    v55 = *(ptr_u *)(v3 + (v54 << 3));
                    if ((uint8_t)sub_1403434c0(v55->f0x340_64, *(uint64_u *)(*(uint64_u *)&local_118[48] + 832)) == 0) break;
                    *(ptr_u *)(v3 + (v50 << 3)) = v55;
                    if (v53 <= 1) {
                        v50 = 0;
                        break;
                    }
                    v50 = v54;
                }
                v44 = *(uint64_u *)&local_118[32];
                v25 = *(uint64_u *)&local_118[40];
            }
            *(uint64_u *)(v3 + (v50 << 3)) = *(uint64_u *)&local_118[48];
        continue_b61:
            v42 = v42 + 8;
        } while ((uint64_t)v42 < v44);
    }
    if ((uint32_t)v25 >= 2) {
        do {
            v56 = *(uint64_u *)&local_118[56] - 8;
            v57 = *(uint64_u *)v56;
            *(uint64_u *)v56 = *(uint64_u *)v3;
            *(uint64_u *)&local_118[56] = v56;
            v58 = v56 - v3;
            v59 = (int64_t)v58 >> 3;
            v60 = v59 - 1;
            *(uint64_u *)&local_118[48] = v57;
            v61 = v60 >> 1;
            if (v61 < 1) {
                v62 = 0;
            } else {
                v63 = 0;
                do {
                    v64 = v3 + (v63 << 4);
                    if ((uint8_t)sub_1403434c0(*(uint64_u *)(*(uint64_u *)(v64 + 16) + 832), *(uint64_u *)(*(uint64_u *)(v64 + 8) + 832)) != 0) {
                        v62 = (v63 << 1) + 1;
                    } else {
                        v62 = (v63 << 1) + 2;
                    }
                    *(uint64_u *)(v3 + (v63 << 3)) = *(uint64_u *)(v3 + (v62 << 3));
                    v63 = v62;
                } while (v63 < v61);
            }
            if ((*(uint8_t *)&local_118[56] & 8) == 0 && v62 == v61) {
                *(uint64_u *)(v3 + (v61 << 3)) = *(uint64_u *)(v3 + (v59 << 3) - 8);
                v62 = v60;
            }
            if (v62 < 1) {
                v65 = *(ptr_u *)&local_118[48];
            } else {
                v65 = *(ptr_u *)&local_118[48];
                for (;;) {
                    v66 = v62 - 1;
                    v67 = v66 >> 1;
                    v68 = *(ptr_u *)(v3 + (v67 << 3));
                    if ((uint8_t)sub_1403434c0(v68->f0x340_64, v65->f0x340_64) == 0) break;
                    *(ptr_u *)(v3 + (v62 << 3)) = v68;
                    if (v66 <= 1) {
                        v62 = 0;
                        break;
                    }
                    v62 = v67;
                }
            }
            *(ptr_u *)(v3 + (v62 << 3)) = v65;
        } while ((int64_t)v58 > 8);
    }
    v69 = *(uint64_u *)&local_118[40];
    v70 = 0;
    do {
        v71 = *(ptr_u *)(v3 + (v70 << 3));
        v72 = (struct s_1451f9e80_55 *)sub_145050850(v71->f0x754_32, v71->f0x758_64, 0xa370096);
        if (v72 != NULL) {
            v72->f0x2c_8 = v72->f0x2c_8 | 0x10;
        }
        v70 = v70 + 1;
    } while (v69 != v70);
    return;
}
