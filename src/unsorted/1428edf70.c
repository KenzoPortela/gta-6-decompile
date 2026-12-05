#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428edf70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/140037a50.h"
#include "unsorted/14004b990.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/140428270.h"
#include "unsorted/1408738e0.h"
#include "unsorted/141505f10.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/1428edf00.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/1450a5e80.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1428edf70(struct s_1428edf70_0 *a1, void *a2, void *a3)
{
    void *v1, *v55, *v82, *v102;
    uint64_t v2, v4, v6, v8, v13, v30, v33, v41, v42, v43, v44, v50, v51, v52, v54, v59, v60, v62, v63,
        v65, v66, v68, v72, v73, v76, v77, v78, v81, v86, v87, v89, v90, v92, v93, v95, v97, v98, v101,
        v106, v107, v109, v110, v112, v113, v115, v116;
    struct s_1428edf70_35 *v3;
    uint32_t v5, v15, v16, v17, v18, v19, v20, v23, v24, v25, v29, v34, v35, v36, v37, v64, v91, v96,
        v111;
    uint8_t v7, v57, v58, v84, v85, v104, v105;
    float v9, v10, v11, v14;
    uint128_t v12, v21, v22, v26, v27, v38;
    v256_t v28;
    uint16_t v31, v40, v49, v61, v67, v88, v94, v108, v114;
    struct s_1428edf70_38 *v32;
    struct s_1428edf70_40 *v39;
    struct s_1428edf70_46 *v45;
    struct s_1428edf70_47 *v46, *v48, *v70;
    struct s_1428edf70_48 *v47;
    struct s_1428edf70_49 *v53;
    struct s_1428edf70_44 *v56, *v83, *v103;
    struct s_1428edf70_51 *v69, *v71, *v75;
    struct s_1428edf70_42 *v74, *v79, *v99;
    struct s_1428edf70_54 *v80;
    struct s_1428edf70_43 *v100;
    uint32_t local_20c;
    uint8_t local_208[256];
    uint64_t local_100;
    uint8_t local_f8[60];
    uint8_t local_b8[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840;
    v9 = *(float_u *)(g_14a94c280 + v8);
    v10 = *(float_u *)(g_14a94c284 + v8);
    v11 = v10 - v9;
    if (*(uint8_t *)(g_14a94c2c4 + v8) != 1) {
        v12 = *(uint128_t *)(g_14a94c100 + v8);
        v13 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v12, v12, 1, 2, 6, 7), v_shuffle32x4(v12, v12, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v14 = v10 / v11;
        v13 = *(uint64_u *)(g_14a94c2a0 + v8);
        v9 = v14 * as_f32(as_u32(v9) ^ 0x80000000);
        v11 = as_f32(as_u32(v14) ^ 0x80000000);
    }
    v15 = *(uint32_u *)&g_14765a004;
    v16 = *(uint32_u *)&g_14a9437ac;
    *(v256_u *)&local_208[204] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[184] = v256(0, 0, 0, 0);
    v17 = a1->f0x44_32;
    v18 = a1->f0x90_32;
    v19 = a1->f0x128_32;
    v20 = a1->f0xdc_32;
    *(uint32_u *)local_208 = v17;
    *(uint32_u *)&local_208[4] = v18;
    *(uint32_u *)&local_208[8] = v20;
    *(uint32_u *)&local_208[12] = v19;
    v21 = a1->f0x4c_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_208[16] = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 72), (uint128_t)a1->f0x94_32, 0, 4, 2, 3), (uint128_t)a1->f0xe0_32, 0, 1, 4, 3), (uint128_t)a1->f0x12c_32, 0, 1, 2, 4), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v17, (uint128_t)v18, 0, 4, 2, 3), (uint128_t)v20, 0, 1, 4, 3), (uint128_t)v19, 0, 1, 2, 4), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v23 = a1->f0x98_32;
    v24 = a1->f0x130_32;
    v25 = a1->f0xe4_32;
    *(uint32_u *)&local_208[32] = v22;
    *(uint32_u *)&local_208[36] = v23;
    *(uint32_u *)&local_208[40] = v25;
    *(uint32_u *)&local_208[44] = v24;
    v26 = *(uint128_t *)((void *)a1 + 80);
    *(uint128_t *)&local_208[48] = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, (uint128_t)a1->f0x9c_32, 0, 4, 2, 3), (uint128_t)a1->f0xe8_32, 0, 1, 4, 3), (uint128_t)a1->f0x134_32, 0, 1, 2, 4), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)v23, 0, 4, -1, -1), (uint128_t)v25, 0, 1, 4, 3), (uint128_t)v24, 0, 1, 2, 4), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v27 = *(uint128_t *)a2;
    *(uint64_u *)&local_208[64] = v27;
    *(uint32_u *)&local_208[72] = (uint32_t)(v27 >> 64);
    *(uint32_u *)&local_208[76] = 0;
    v28 = *(v256_u *)(a3 + 32);
    *(v256_u *)&local_208[80] = *(v256_u *)a3;
    *(v256_u *)&local_208[112] = v28;
    *(uint64_u *)&local_208[144] = v13;
    *(float_u *)&local_208[152] = v9;
    *(float_u *)&local_208[156] = v11;
    if (v15 + 1 == v16) {
        v29 = a1->f0x4_32;
    } else {
        v29 = 0;
    }
    v30 = *(uint64_u *)(g_14a94c2a8 + v8);
    v31 = *(uint16_u *)&g_14765a01a;
    *(uint128_t *)&local_208[160] = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0);
    *(uint64_u *)&local_208[176] = v30;
    v32 = *(ptr_u *)&g_147659fe8;
    v33 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v32->f0x8_64 + 56), (uint64_t)(((uint32_t)v32->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(uint64_u *)&local_208[184] = v33;
    v34 = a1->f0xa8_32;
    v35 = a1->f0xf4_32;
    *(uint32_u *)&local_208[192] = (uint32_t)(v26 >> 96);
    *(uint32_u *)&local_208[196] = v34;
    *(uint32_u *)&local_208[200] = v35;
    *(uint32_u *)&local_208[204] = 0x3f800000;
    v36 = a1->f0xf8_32;
    v37 = a1->f0xac_32;
    *(uint32_u *)&local_208[208] = a1->f0x60_32;
    *(uint32_u *)&local_208[212] = v37;
    *(uint32_u *)&local_208[216] = v36;
    *(uint32_u *)&local_208[220] = 0;
    v38 = *(uint128_t *)((void *)a1 + 32);
    *(uint64_u *)&local_208[224] = v38;
    *(uint32_u *)&local_208[232] = (uint32_t)(v38 >> 64);
    *(uint128_u *)&local_208[236] = *(uint128_t *)((void *)a1 + 48);
    *(uint32_u *)&local_208[252] = a1->f0x40_32;
    if (v31 != 0) {
        sub_144da8e20(v3, v31, sub_144e3d460(v3, v31, local_208, 256));
        *(uint16_u *)((void *)v3 + ((uint64_t)((uint32_t)v31 >> 2) << 1) + 0x70c0) = 0;
    }
    v39 = *(ptr_u *)&g_14a958670;
    v40 = *(uint16_u *)&g_14765a01e;
    if (v39 == NULL) {
        v41 = 0;
    } else {
        v41 = v39->f0x28_64;
    }
    if (v40 != 0) {
        v42 = (uint32_t)v40 >> 2;
        v43 = (uint64_t)v3 + (v42 << 3) + 64;
        if (*(uint64_u *)v43 != v41) {
            *(uint64_u *)v43 = v41;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v3, v40, 0);
            *(uint16_u *)((void *)v3 + (v42 << 1) + 0x6200) = 0;
        }
    }
    if (a1->f0x0_8 != 1) {
        v44 = *(int32_u *)&g_14765a000;
        v45 = *(ptr_u *)(g_147659ff0 + (v44 << 3));
        v46 = (struct s_1428edf70_47 *)v45->f0x8_64;
        if ((uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_f8[4] = v45->f0x1c_16;
            *(uint32_u *)local_f8 = v45->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v46, local_f8, 259);
            v44 = *(uint32_u *)&g_14765a000;
        }
        v47 = *(ptr_u *)(g_147659ff0 + ((int64_t)(int32_t)(1 - (uint32_t)v44) << 3));
        local_100 = (uint64_t)v47;
        sub_144fc6a50(v3, 1, &local_100, 1);
        sub_144fc69b0(v3, 0, 1, 0);
        v3->f0x1237c_8 = 1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
        v3->f0x121a4_8 = 1;
        sub_1450a5e80(v3, 0, 0, 0, 255);
        v48 = (struct s_1428edf70_47 *)v45->f0x8_64;
        v49 = *(uint16_u *)&g_14765a01c;
        if (v48 == NULL) {
            v50 = 0;
        } else {
            v50 = v48->f0x28_64;
        }
        if (v49 != 0) {
            v51 = (uint32_t)v49 >> 2;
            v52 = (uint64_t)v3 + (v51 << 3) + 64;
            if (*(uint64_u *)v52 != v50) {
                *(uint64_u *)v52 = v50;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v49 & 3));
                sub_144d9dcb0(v3, v49, 0);
                *(uint16_u *)((void *)v3 + (v51 << 1) + 0x6200) = 0;
            }
        }
        v53 = *(ptr_u *)&g_14765a010;
        sub_14517acd0(v53->f0xc68_64, v53->f0xc70_64, v3, *(uint64_u *)&g_14765a030, *(uint8_t *)&g_14765a018, 0);
        v54 = sub_1400c4de0(0);
        if (v3->f0x12320_64 != 0) {
            v3->f0x12320_64 = 0;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
        }
        if (v3->f0x12530_32 != 0) {
            *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
        }
        v3->f0x12530_32 = 0;
        sub_14517acc0(v3, 3, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v55 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v55, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_144f5da20((uint32_t)v54);
        v56 = (struct s_1428edf70_44 *)v3->f0x12748_64;
        if (v56 != NULL) {
            v57 = v56->f0xa_8;
            if ((v57 & 0xf) != 0) {
                if ((v57 & 1) != 0) {
                    v58 = v3->f0x12750_8;
                    if (v3->f0x1236c_8 != v58) {
                        v3->f0x1236c_8 = v58;
                        v59 = v3->f0x12520_64;
                        if (v3->f0x123ec_8 == v58) {
                            v60 = v59 & 0xfffffffffff7ffff;
                        } else {
                            v60 = v59 | 0x80000;
                        }
                        v3->f0x12520_64 = v60;
                    }
                }
                if ((v57 & 2) != 0) {
                    v61 = v3->f0x12752_16;
                    if (v3->f0x1236e_16 != v61) {
                        v3->f0x1236e_16 = v61;
                        v62 = v3->f0x12520_64;
                        if (v3->f0x123ee_16 == v61) {
                            v63 = v62 & 0xffffffffffefffff;
                        } else {
                            v63 = v62 | 0x100000;
                        }
                        v3->f0x12520_64 = v63;
                    }
                }
                if ((v57 & 8) != 0) {
                    v64 = v3->f0x12758_32;
                    if (v3->f0x12368_32 != v64) {
                        v3->f0x12368_32 = v64;
                        v65 = v3->f0x12520_64;
                        if (v3->f0x123e8_32 == v64) {
                            v66 = v65 & 0xfffffffffdffffff;
                        } else {
                            v66 = v65 | 0x2000000;
                        }
                        v3->f0x12520_64 = v66;
                    }
                }
                if ((v57 & 4) != 0) {
                    v67 = v3->f0x12754_16;
                    if (v3->f0x12378_16 != v67) {
                        v3->f0x12378_16 = v67;
                        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v3->f0x12748_64 = 0;
        local_20c = v16;
        if (v3->f0x12330_64 != 0) {
            v3->f0x12330_64 = 0;
            v68 = v3->f0x12520_64;
            v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v68 & 0xfffffff37f46ffff : v68 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)v2 + 0x1237c) = 0;
        if ((uint8_t)sub_140428270() == 0) {
            *(uint32_u *)&g_14765a000 = 1 - *(uint32_u *)&g_14765a000;
        } else {
            v69 = (struct s_1428edf70_51 *)v47->f0x8_64;
            v70 = (struct s_1428edf70_47 *)v45->f0x8_64;
            if (v70 != NULL) {
                if ((uint16_t)(v70->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v3->f0x121a4_8 = 1;
                    *(uint32_u *)local_f8 = 0xffffffff;
                    *(uint16_u *)&local_f8[4] = 0xffff;
                    sub_144dbce00(v3, 0, v70, local_f8, 281);
                }
            }
            if (v69 != NULL) {
                if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v3->f0x121a4_8 = 1;
                    *(uint32_u *)local_f8 = 0xffffffff;
                    *(uint16_u *)&local_f8[4] = 0xffff;
                    sub_144dbce00(v3, 0, v69, local_f8, 280);
                }
            }
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_f8 = 0;
            *(ptr_u *)&local_f8[8] = v69;
            *(uint32_u *)&local_f8[56] = 0xffffffff;
            *(uint32_u *)local_b8 = 0;
            *(ptr_u *)&local_b8[8] = v70;
            *(uint32_u *)&local_b8[56] = 0xffffffff;
            *(uint64_u *)&local_f8[16] = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint128_u *)&local_f8[32] = 0;
            *(uint64_u *)&local_f8[48] = 0;
            *(uint64_u *)&local_f8[24] = 0xffffffffffffffff;
            *(uint128_u *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[48] = 0;
            *(uint64_u *)&local_b8[24] = 0xffffffffffffffff;
            sub_1452dd400(v3, local_b8, local_f8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = (struct s_1428edf70_51 *)v47->f0x8_64;
        if ((uint16_t)(v71->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v72 = *(uint16_u *)&g_14765a01e;
            v73 = v71->f0x28_64;
        } else {
            v74 = *(ptr_u *)v2;
            *(uint16_u *)&local_f8[4] = v47->f0x1c_16;
            *(uint32_u *)local_f8 = v47->f0x18_32;
            v74->f0x121a4_8 = 1;
            sub_144dbce00(v74, 0, v71, local_f8, 259);
            v72 = *(uint16_u *)&g_14765a01e;
            v75 = (struct s_1428edf70_51 *)v47->f0x8_64;
            if (v75 != NULL) {
                v73 = v75->f0x28_64;
            } else {
                v73 = 0;
            }
        }
        if ((uint16_t)v72 != 0) {
            v76 = (uint32_t)(uint16_t)v72 >> 2;
            v77 = (uint64_t)v3 + (v76 << 3) + 64;
            if (*(uint64_u *)v77 != v73) {
                *(uint64_u *)v77 = v73;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v72 & 3));
                sub_144d9dcb0(v3, v72, 0);
                *(uint16_u *)((void *)v3 + (v76 << 1) + 0x6200) = 0;
            }
        }
        v78 = *(uint64_u *)&g_147659fe8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v79 = *(ptr_u *)v2;
        *(uint64_u *)local_f8 = v78;
        sub_1453b60f0(v79, v78 != 0, local_f8, 0, 0, 0, 0);
        v80 = *(ptr_u *)&g_14765a010;
        sub_14517acd0(v80->f0xc68_64, v80->f0xc70_64, v3, *(uint64_u *)&g_14765a038, *(uint8_t *)&g_14765a018, 1);
        v81 = sub_1400c4de0(0);
        if (v3->f0x12320_64 != 0) {
            v3->f0x12320_64 = 0;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
        }
        if (v3->f0x12530_32 != 0) {
            *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
        }
        v3->f0x12530_32 = 0;
        sub_14517acc0(v3, 3, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v82 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v82 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v82, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_144f5da20((uint32_t)v81);
        v83 = (struct s_1428edf70_44 *)v3->f0x12748_64;
        if (v83 != NULL) {
            v84 = v83->f0xa_8;
            if ((v84 & 0xf) != 0) {
                if ((v84 & 1) != 0) {
                    v85 = v3->f0x12750_8;
                    if (v3->f0x1236c_8 != v85) {
                        v3->f0x1236c_8 = v85;
                        v86 = v3->f0x12520_64;
                        if (v3->f0x123ec_8 == v85) {
                            v87 = v86 & 0xfffffffffff7ffff;
                        } else {
                            v87 = v86 | 0x80000;
                        }
                        v3->f0x12520_64 = v87;
                    }
                }
                if ((v84 & 2) != 0) {
                    v88 = v3->f0x12752_16;
                    if (v3->f0x1236e_16 != v88) {
                        v3->f0x1236e_16 = v88;
                        v89 = v3->f0x12520_64;
                        if (v3->f0x123ee_16 == v88) {
                            v90 = v89 & 0xffffffffffefffff;
                        } else {
                            v90 = v89 | 0x100000;
                        }
                        v3->f0x12520_64 = v90;
                    }
                }
                if ((v84 & 8) != 0) {
                    v91 = v3->f0x12758_32;
                    if (v3->f0x12368_32 != v91) {
                        v3->f0x12368_32 = v91;
                        v92 = v3->f0x12520_64;
                        if (v3->f0x123e8_32 == v91) {
                            v93 = v92 & 0xfffffffffdffffff;
                        } else {
                            v93 = v92 | 0x2000000;
                        }
                        v3->f0x12520_64 = v93;
                    }
                }
                if ((v84 & 4) != 0) {
                    v94 = v3->f0x12754_16;
                    if (v3->f0x12378_16 != v94) {
                        v3->f0x12378_16 = v94;
                        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v3->f0x12748_64 = 0;
        if (v3->f0x12330_64 != 0) {
            v3->f0x12330_64 = 0;
            v95 = v3->f0x12520_64;
            v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v95 & 0xfffffff37f46ffff : v95 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v96 = local_20c;
        v97 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v97 == 1) {
            *(uint8_t *)v97 = 0;
        }
        *(uint32_u *)&g_14765a004 = v96;
    } else {
        v98 = *(uint64_u *)&g_147659fe8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v99 = *(ptr_u *)v2;
        *(uint64_u *)local_f8 = v98;
        sub_1453b60f0(v99, v98 != 0, local_f8, 0, 0, 0, 0);
        v100 = *(ptr_u *)&g_14765a010;
        sub_14517acd0(v100->f0xc68_64, v100->f0xc70_64, v3, *(uint64_u *)&g_14765a028, *(uint8_t *)&g_14765a019, 0);
        v101 = sub_1400c4de0(0);
        if (v3->f0x12320_64 != 0) {
            v3->f0x12320_64 = 0;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
        }
        if (v3->f0x12530_32 != 0) {
            *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
        }
        v3->f0x12530_32 = 0;
        sub_14517acc0(v3, 3, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v102 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v102 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v102, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_144f5da20((uint32_t)v101);
        v103 = (struct s_1428edf70_44 *)v3->f0x12748_64;
        if (v103 != NULL) {
            v104 = v103->f0xa_8;
            if ((v104 & 0xf) != 0) {
                if ((v104 & 1) != 0) {
                    v105 = v3->f0x12750_8;
                    if (v3->f0x1236c_8 != v105) {
                        v3->f0x1236c_8 = v105;
                        v106 = v3->f0x12520_64;
                        if (v3->f0x123ec_8 == v105) {
                            v107 = v106 & 0xfffffffffff7ffff;
                        } else {
                            v107 = v106 | 0x80000;
                        }
                        v3->f0x12520_64 = v107;
                    }
                }
                if ((v104 & 2) != 0) {
                    v108 = v3->f0x12752_16;
                    if (v3->f0x1236e_16 != v108) {
                        v3->f0x1236e_16 = v108;
                        v109 = v3->f0x12520_64;
                        if (v3->f0x123ee_16 == v108) {
                            v110 = v109 & 0xffffffffffefffff;
                        } else {
                            v110 = v109 | 0x100000;
                        }
                        v3->f0x12520_64 = v110;
                    }
                }
                if ((v104 & 8) != 0) {
                    v111 = v3->f0x12758_32;
                    if (v3->f0x12368_32 != v111) {
                        v3->f0x12368_32 = v111;
                        v112 = v3->f0x12520_64;
                        if (v3->f0x123e8_32 == v111) {
                            v113 = v112 & 0xfffffffffdffffff;
                        } else {
                            v113 = v112 | 0x2000000;
                        }
                        v3->f0x12520_64 = v113;
                    }
                }
                if ((v104 & 4) != 0) {
                    v114 = v3->f0x12754_16;
                    if (v3->f0x12378_16 != v114) {
                        v3->f0x12378_16 = v114;
                        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v3->f0x12748_64 = 0;
        if (v3->f0x12330_64 != 0) {
            v3->f0x12330_64 = 0;
            v115 = v3->f0x12520_64;
            v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v115 & 0xfffffff37f46ffff : v115 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v116 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v116 == 1) {
            *(uint8_t *)v116 = 0;
        }
    }
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147659fe8 + 8) + 40);
}
