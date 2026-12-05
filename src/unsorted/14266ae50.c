#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14266ae50.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073ec0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011f640.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1406edae0.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140f2cd20.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141089140.h"
#include "unsorted/141089770.h"
#include "unsorted/14139e130.h"
#include "unsorted/141515520.h"
#include "unsorted/141d65f10.h"
#include "unsorted/141f95420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1455db8cc.h"

void sub_14266ae50(struct s_14266ae50_0 *a1, uint32_t a2)
{
    struct s_14266ae50_33 *v1;
    struct s_14266ae50_34 *v2;
    uint8_t v3, v47;
    float v4, v14, v15, v16, v17, v19, v27, v28;
    struct s_14266ae50_35 *v5;
    struct s_14266ae50_36 *v6;
    struct s_1405fda70_0 *v7;
    uint128_t v8, v9, v18, v20, v21, v23, v25, v26, v40, v41, v42, v51, v53, v64, v65, v75;
    uint64_t v10, v12, v22, v24, v30, v31, v32, v34, v36, v38, v39, v44, v48, v54, v55, v60, v63, v77,
        v80, v81;
    uint32_t v11, v13, v66;
    int32_t v29;
    void *v33, *v35, *v37, *v43, *v45, *v49, *v50, *v52, *v56, *v57, *v61, *v62, *v74, *v78, *v79;
    bool v46;
    struct s_14266ae50_42 *v58;
    uint16_t v59, v76;
    v256_t v67, v68, v69, v70, v71, v72;
    struct s_14266ae50_38 *v73;
    uint32_t local_e74;
    uint64_t local_e70;
    uint128_t local_e68;
    uint8_t local_e58[80];
    uint8_t local_e08[32];
    uint8_t local_de8[1264];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if (*(uint8_t *)&g_1476d5440 != 1) {
        return;
    }
    if ((uint8_t)sub_140f2d860() == 0 && *(uint8_t *)&g_1498d7814 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (struct s_14266ae50_34 *)sub_141515520(v1->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = 0.0f;
    } else {
        v5 = (struct s_14266ae50_35 *)sub_144eaa5a0(v2->f0x9c_32);
        if (v5 == NULL) {
            v4 = 0.0f;
        } else {
            v6 = (struct s_14266ae50_36 *)v5->f0x28_64;
            if (v6 == NULL) {
                v4 = 0.0f;
            } else {
                v7 = (struct s_1405fda70_0 *)v6->f0x28_64;
                if (v7 == NULL) {
                    v4 = 0.0f;
                } else {
                    v4 = as_f32((uint32_t)sub_1405fda70(v7, v1, v5->f0x14_32));
                    v3 = 0;
                }
            }
        }
    }
    v8 = *(uint128_t *)&g_14a02cf50;
    if (*(uint8_t *)&g_1476d5441 != 1) {
        v9 = *(uint128_t *)&g_14a02cf70;
        if (*(uint8_t *)&g_1498d7814 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v11 = *(uint32_u *)v10;
            if (((uint8_t)v11 & 6) != 0) {
                v12 = 256;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = *(uint32_u *)v10;
                } else {
                    v13 = v11;
                }
                v12 = (uint64_t)((v13 & 0x20) >> 5 << 7) + 128;
            }
            v14 = *(float_u *)(g_14a15e080 + v12);
            v15 = v14 * v14;
            v16 = f32_min_x86(2000.0f, v15 * 200.0f);
            v17 = f32_min_x86(300.0f, v15 * 30.0f);
        } else {
            v16 = 2000.0f;
            v17 = 300.0f;
        }
        if (v3 == 0) {
            v17 = f32_max_x86(f32_min_x86(v4, v16), v17);
        }
        v18 = tanf(*(float_u *)&g_14a02cf90 * 0.008726646f);
        *(uint32_u *)local_8f8 = 100;
        v19 = as_f32((uint32_t)v18) * 100.0f;
        if (!(v17 > 100.0f - v19)) {
            return;
        }
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = 0x42c80000;
        v22 = 1;
        v23 = insert128(v18, as_u32(v19), 0, 32);
        v24 = (uint64_t)&local_8f8[16];
        for (;;) {
            v25 = (uint32_t)v21;
            v26 = v_fmuladd32x4(v8, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v9));
            *(uint128_t *)v24 = v_shuffle32x4(v26, v23, 0, 1, 2, 4);
            if (v22 == 100) break;
            if (0.0f > as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2))) break;
            v27 = as_f32((uint32_t)v21) + 100.0f;
            v28 = v27 * as_f32((uint32_t)v18);
            if (v17 > v27 - v28) {
                v22 = v22 + 1;
                v23 = insert128(v21, as_u32(v28), 0, 32);
                v24 = v24 + 16;
                v21 = insert128(v21, as_u32(v27), 0, 32);
            } else {
                break;
            }
        }
        *(uint32_u *)&local_8f8[4] = v22;
        v29 = (uint32_t)v22 - 1;
        if (v29 < 0) {
            return;
        }
        local_e74 = a2;
        local_e70 = (uint64_t)a1;
        v30 = (uint32_t)v29;
        v31 = 0;
        v32 = 0;
        v33 = NULL;
        v34 = 0;
        for (;;) {
            if (v30 >= *(uint32_u *)&local_8f8[4] - ((uint32_t)v22 < 3 ? (uint32_t)v22 : 3)) {
                if (v32 == (uint32_t)v31) {
                    v31 = ((uint32_t)v31 < 2 ? 1 : (uint32_t)v31 >> 1) + (uint32_t)v31;
                    v35 = (void *)sub_144d9c140(16, v31 << 5);
                    if (v32 != 0) {
                        v36 = 0;
                        do {
                            v37 = v35 + v36;
                            if (v37 != NULL) {
                                v38 = (uint64_t)v33 + 16 + v36;
                                *(uint128_t *)v37 = *(uint128_t *)(v38 - 16);
                                *(uint128_t *)(v37 + 16) = *(uint128_t *)v38;
                            }
                            v36 = v36 + 32;
                        } while (v34 != v36);
                    }
                    if (v33 != NULL) {
                        sub_144d9c130(v33);
                        v33 = v35;
                    } else {
                        v33 = v35;
                    }
                }
                if (v33 == NULL) goto continue_b47;
                v39 = (v30 << 4) + (uint64_t)&local_8f8[16];
                v40 = *(uint128_t *)v39;
                v41 = *(uint32_u *)(v39 + 12);
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = v33 + (v32 << 5);
                *(uint128_t *)v43 = v_fsub32x4(v40, v42);
                *(uint128_t *)(v43 + 16) = v_fadd32x4(v42, v40);
                goto continue_b47;
            }
            if (v32 == 0) break;
            v22 = (uint32_t)v32;
        L_b56:
            v44 = (uint64_t)(uint32_t)v22 << 5;
            v45 = (void *)sub_144d9c140(16, v44);
            v46 = v45 == NULL;
            if (v46) {
                __trap("bp");
            }
            v47 = local_e74;
            v48 = 0;
            do {
                v49 = v45 + v48;
                if (v49 != NULL) {
                    v50 = v33 + v48;
                    *(uint128_t *)v49 = *(uint128_t *)v50;
                    *(uint128_t *)(v49 + 16) = *(uint128_t *)(v50 + 16);
                }
                v48 = v48 + 32;
            } while (v44 != v48);
            v51 = v_fadd32x4(*(uint128_t *)(v33 + 16), *(uint128_u *)v33);
            v52 = v33 + ((uint64_t)(uint32_t)(v22 - 1) << 5);
            v53 = v_fadd32x4(*(uint128_t *)(v52 + 16), *(uint128_u *)v52);
            *(uint64_u *)local_de8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_de8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_de8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_de8[24] = 0xff7fffffff7fffff;
            *(uint128_t *)&local_de8[32] = v_fmul32x4(v53, u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)&local_de8[48] = v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v54 = sub_144d9c140(16, v44);
            *(uint64_u *)&local_de8[72] = v54;
            if (v54 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&local_de8[64] = v22;
            v55 = 0;
            do {
                v56 = (void *)(v54 + v55);
                if (v56 != NULL) {
                    v57 = v45 + v55;
                    *(uint128_t *)v56 = *(uint128_t *)v57;
                    *(uint128_t *)(v56 + 16) = *(uint128_t *)(v57 + 16);
                }
                v55 = v55 + 32;
            } while (v44 != v55);
            *(uint32_u *)&local_de8[68] = v22;
            *(uint64_u *)&local_de8[80] = 0xf00000002;
            *(uint16_u *)&local_de8[88] = 123;
            *(uint8_t *)&local_de8[90] = (v47 & 0x78) != 0;
            *(uint16_u *)&local_de8[91] = 256;
            if (!v46) {
                sub_144d9c130(v45);
            }
            v58 = (struct s_14266ae50_42 *)local_e70;
            v59 = v58->f0x8_16;
            if (v59 != v58->f0xa_16) {
                v60 = v59;
            } else {
                sub_141089770(v58, (uint64_t)v59 + 16, v59);
                v60 = v58->f0x8_16;
            }
            v61 = (void *)v58->f0x0_64;
            v58->f0x8_16 = v60 + 1;
            v62 = v61 + ((uint32_t)((uint64_t)(uint16_t)v60 * 3) << 5);
            *(uint128_t *)v62 = *(uint128_t *)local_de8;
            *(uint128_t *)(v62 + 16) = *(uint128_t *)&local_de8[16];
            *(v256_u *)(v62 + 32) = *(v256_u *)&local_de8[32];
            sub_14139e130(v62 + 64, &local_de8[64]);
            *(uint128_t *)(v62 + 80) = *(uint128_t *)&local_de8[80];
            *(uint32_u *)&local_de8[68] = 0;
            v63 = *(uint64_u *)&local_de8[72];
            if (v63 == 0) break;
            sub_144d9c130(v63);
            break;
        continue_b47:
            v32 = v32 + 1;
            if (v32 == (uint32_t)v22) goto L_b56;
            v30 = v30 - 1;
            v34 = v34 + 32;
        }
        if (v33 != NULL) {
            sub_144d9c130(v33);
        }
    } else {
        v64 = *(uint128_t *)&g_1476d5430;
        *(uint32_u *)&local_458[368] = 0;
        v65 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v8, v64);
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        sub_1451ae520(local_de8);
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8f8, local_de8, 1264);
        } else {
            v66 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v66 != 0) {
                if (v66 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v66;
                }
                memcpy(local_8d0, &local_de8[40], (uint64_t)v66 << 2);
                *(uint32_u *)&local_8f8[36] = v66;
            }
            v67 = *(v256_u *)&local_de8[1064];
            v68 = *(v256_u *)&local_de8[1141];
            v69 = *(v256_u *)&local_de8[1128];
            *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_de8[1096];
            v70 = *(v256_u *)&local_de8[1184];
            *(v256_u *)&local_8d0[1101] = v68;
            *(v256_u *)&local_8d0[1088] = v69;
            *(v256_u *)&local_8d0[1024] = v67;
            v71 = *(v256_u *)&local_de8[1216];
            *(v256_u *)local_458 = v70;
            v72 = *(v256_u *)&local_de8[1232];
            *(v256_u *)&local_458[32] = v71;
            *(v256_u *)&local_458[48] = v72;
        }
        *(ptr_u *)local_de8 = &local_de8[48];
        *(uint128_u *)&local_de8[8] = 0;
        *(uint64_u *)&local_de8[24] = 0x1ffffffff;
        *(uint32_u *)&local_de8[32] = 0;
        *(uint8_t *)&local_de8[36] = 0;
        *(v256_u *)&local_de8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_de8[48] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_de8[80] = 0xffffffff00000000;
        *(ptr_u *)local_8f8 = local_458;
        *(uint16_u *)&local_de8[88] = 0xffff;
        *(ptr_u *)&local_458[376] = local_de8;
        sub_144f65500(local_458, &local_de8[48], 1, 0);
        v73 = *(ptr_u *)local_8f8;
        v73->f0x10_64 = (uint64_t)local_de8;
        *(uint32_u *)&local_2c8[568] = 256;
        v73->f0x1f_8 = (v73->f0x1f_8 & 0xfc) | 2;
        v73->f0x8_64 = sub_1452b3730(256);
        *(uint32_u *)&local_458[368] = 0;
        *(uint64_u *)&local_8d0[1096] = 0x800000000000;
        v74 = (void *)sub_144febb80(local_8f8);
        local_e68 = v65;
        *(uint128_t *)local_e58 = v64;
        sub_1451ae4b0(v74, local_e58, &local_e68);
        if ((uint8_t)sub_1400d0610(local_8f8, 0) != 0) {
            v65 = *(uint128_t *)*(uint64_u *)local_de8;
        }
        v75 = v_shuffle32x4(v65, 0x3dcccccd, 0, 1, 2, 4);
        *(uint128_t *)&local_e58[16] = v_fadd32x4(v75, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        *(uint128_t *)&local_e58[32] = v_fadd32x4(v75, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint128_t *)local_e08 = 0;
        *(uint64_u *)&local_e08[16] = 0xf00000000;
        *(uint16_u *)&local_e08[24] = 123;
        *(uint8_t *)&local_e08[26] = ((uint8_t)a2 & 0x78) != 0;
        *(uint16_u *)&local_e08[27] = 256;
        v76 = a1->f0x8_16;
        if (v76 != a1->f0xa_16) {
            v77 = v76;
        } else {
            sub_141089770(a1, (uint64_t)v76 + 16, v76);
            v77 = a1->f0x8_16;
        }
        v78 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v77 + 1;
        v79 = v78 + ((uint32_t)((uint64_t)(uint16_t)v77 * 3) << 5);
        *(uint128_t *)v79 = *(uint128_t *)&local_e58[16];
        *(uint128_t *)(v79 + 16) = *(uint128_t *)&local_e58[32];
        *(v256_u *)(v79 + 32) = *(v256_u *)&local_e58[48];
        sub_14139e130(v79 + 64, local_e08);
        *(uint128_t *)(v79 + 80) = *(uint128_t *)&local_e08[16];
        *(uint32_u *)&local_e08[4] = 0;
        v80 = *(uint64_u *)&local_e08[8];
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
        sub_144e510e0(local_de8);
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v81 = *(uint64_u *)&local_458[392];
        if ((uint64_t)local_2c8 != v81 && v81 != 0) {
            sub_144d9c130(v81);
        }
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(local_8f8);
    }
    return;
}
