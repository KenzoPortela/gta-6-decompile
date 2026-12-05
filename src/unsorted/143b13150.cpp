#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b13150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001c6c0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400739a0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/14013b010.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140266630.h"
#include "unsorted/1402897c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14033c250.h"
#include "unsorted/140375780.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140590d30.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140960800.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/140acc9a0.h"
#include "unsorted/1412905c0.h"
#include "unsorted/1413cf5a0.h"
#include "unsorted/1414314c0.h"
#include "unsorted/14159e9d0.h"
#include "unsorted/14159ea30.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/1416ff9f0.h"
#include "unsorted/141a0fab0.h"
#include "unsorted/142076500.h"
#include "unsorted/142c07260.h"
#include "unsorted/142c07310.h"
#include "unsorted/142c07d60.h"
#include "unsorted/142c07d80.h"
#include "unsorted/142c0b0b0.h"
#include "unsorted/142c0b210.h"
#include "unsorted/142c0e9c0.h"
#include "unsorted/142f5ab90.h"
#include "unsorted/143aea900.h"
#include "unsorted/1440d49e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f62210.h"
#include "unsorted/144f662d0.h"
#include "unsorted/144f82c90.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/14526a080.h"
#include "unsorted/145270110.h"
#include "unsorted/145314670.h"
#include "unsorted/14531da30.h"
#include "unsorted/145362750.h"
#include "unsorted/1453722e0.h"
#include "unsorted/1453ecc10.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145d9fb60.h"

void sub_143b13150(struct s_143b13150_0 *a1, uint128_t a2)
{
    void *r12;
    void *v1, *v2, *v6, *v13, *v16, *v39, *v41, *v43;
    float v3, v12, v36, v89;
    struct s_142c0c6a0_0 *v4, *v21;
    uint64_t v5, v9, v11, v20, v24, v30, v32, v40, v45, v53, v80, v85, v87, v88, v93, v94, v95, v96;
    uint8_t v7, v14, v34, v35, v84;
    struct s_143b13150_32 *v8;
    bool v10, v15, v28;
    uint128_t v17, v19, v25, v26, v27, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82,
        v83, v90, v91, v92;
    uint32_t v18, v29, v31, v38, v42, v46, v47;
    v256_t v22, v23, v48;
    struct s_142c0b0b0_1 *v33;
    struct s_143b13150_34 *v37;
    struct s_143b13150_36 *v44;
    struct s_143b13150_37 *v86;
    uint8_t local_931;
    uint64_t local_930;
    uint8_t local_928[64];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[128];
    uint8_t local_838[280];
    uint8_t local_708[128];
    uint8_t local_688[128];
    uint8_t local_608[128];

    if ((uint8_t)sub_143af3310(a1->f0x8_64, a1->f0xc70_8) == 0) {
        return;
    }
    sub_143b13e10(a1);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 56;
    if (*(uint64_u *)v2 == 0) {
        return;
    }
    v3 = a1->f0xe58_f32;
    v4 = ((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3248));
    if (v3 != 0.0f) {
        v5 = sub_142c0dc60(v4);
        v6 = ((char *)(v1)) + 156;
        v7 = v5;
        v8 = (struct s_143b13150_32 *)sub_144faf160(*(uint32_u *)v6);
        if ((uint8_t)v5 != 0 && v8 == NULL) {
            v7 = 1;
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), *(uint16_u *)(((char *)(v1)) + 192), 37, 1, 1, 1, 0, 5);
            v8 = (struct s_143b13150_32 *)sub_144faf160(*(uint32_u *)v6);
            if (v8 != NULL) {
                v8->f0xbb_8 = 1;
                v8->f0xc2_8 = 1;
            }
        }
    } else {
        v8 = (struct s_143b13150_32 *)sub_144faf160(*(uint32_u *)(((char *)(v1)) + 156));
        v7 = 0;
    }
    v9 = sub_145d9fb60(((struct s_1400016d0_33 *)(v1)));
    v10 = v7 == 0;
    if (!v10 && v8 != NULL && (uint8_t)v9 != 0) {
        v8->f0xd2_8 = v8->f0xd2_8 | 0x40;
    }
    if (v10) {
        return;
    }
    v11 = sub_142c0ddb0(v4);
    v12 = a1->f0xe64_f32;
    if ((uint8_t)v11 == 0 || !(v12 > 0.06666f)) {
        v13 = ((char *)(v1)) + 156;
        if ((uint8_t)sub_144dd11b0(*(uint32_u *)v13) != 0) {
            if ((uint8_t)sub_140590f90(v12) != 0) {
                sub_143af2590(a1, 0, 0); return;
            }
        }
        if (v8 == NULL) {
            return;
        }
        if ((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v1)), 0) == 0) {
            if ((uint8_t)sub_1414314c0(((struct s_1400016d0_33 *)(v1))) == 0) {
                v8->f0xbd_8 = 1;
            }
        }
        v14 = (uint8_t)sub_143b13ef0(((struct s_1400739a0_32 *)(a1)));
        v15 = v14 == 0;
        if (v15) {
            v16 = ((char *)((void *)a1)) + 3728;
            if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v16))) != 0) {
                ((void (*)(FD_ANYARGS))sub_142c0e850)(v1,   &v17);
                sub_142c0dc00(((struct s_142c07d80_0 *)(v16)), v17);
            }
        } else if ((a1->f0xc70_8 & 0x40) == 0) {
            sub_143b13f30(a1);
        }
        v18 = a1->f0xe64_32;
        if ((uint8_t)sub_140590f90(v18) != 0) {
            v19 = v18;
        } else {
            *(uint64_u *)local_838 = 0x3f800000;
            *(uint64_u *)&local_838[8] = 0;
            *(uint64_u *)&local_838[16] = 0x3f80000000000000;
            *(uint64_u *)&local_838[24] = 0;
            *(uint64_u *)&local_838[32] = 0;
            *(uint64_u *)&local_838[40] = 0x3f800000;
            *(uint128_t *)&local_838[48] = 0;
            if (v15) {
                *(uint64_u *)local_608 = 0;
                *(uint64_u *)&local_608[16] = 0x3f800000;
                *(uint64_u *)&local_608[24] = 0;
                *(uint64_u *)&local_608[32] = 0x3f80000000000000;
                *(uint64_u *)&local_608[40] = 0;
                *(uint64_u *)&local_608[48] = 0;
                *(uint64_u *)&local_608[56] = 0x3f800000;
                v20 = (uint64_t)local_608;
                v21 = v4;
            } else {
                *(uint64_u *)local_608 = 0;
                *(uint64_u *)&local_608[16] = 0x3f800000;
                *(uint64_u *)&local_608[24] = 0;
                *(uint64_u *)&local_608[32] = 0x3f80000000000000;
                *(uint64_u *)&local_608[40] = 0;
                *(uint64_u *)&local_608[48] = 0;
                *(uint64_u *)&local_608[56] = 0x3f800000;
                v20 = (uint64_t)local_608;
                v21 = ((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728));
            }
            *(v256_u *)(v20 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v20 + 96) = v256(0, 0, 0, 0);
            sub_142c0bc60(((uint64_t)(v21)), 0.0, ((struct s_142c0bc60_2 *)(v20)), 0);
            v22 = *(v256_u *)(v20 + 16);
            v23 = *(v256_u *)(v20 + 48);
            *(uint32_u *)(v20 + 116) = 0;
            v24 = *(uint64_u *)(v20 + 120);
            *(v256_u *)local_838 = v22;
            *(v256_u *)&local_838[32] = v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            ((void (*)(FD_ANYARGS))sub_141a0fab0)(*(uint32_u *)v13,   &v25);
            v26 = (uint128_t)as_u32(as_f32((uint32_t)v25) + -1.0f);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            *(uint128_t *)&local_838[16] = v_shuffle32x4(v27, *(uint128_u *)&local_838[16], 4, 5, 6, 3);
            *(uint128_t *)&local_838[32] = v_shuffle32x4(v27, *(uint128_u *)&local_838[32], 4, 5, 6, 3);
            class_14633e180__vf46_off1((struct class_1462e6510 *)v1, ((struct s_140118050_0 *)(local_838)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
            v19 = a1->f0xe64_32;
        }
        local_931 = v14;
        *(uint64_u *)local_8b8 = 0;
        *(uint64_u *)&local_8b8[16] = 0x3f800000;
        *(uint64_u *)&local_8b8[24] = 0;
        *(uint64_u *)&local_8b8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_8b8[40] = 0;
        *(uint64_u *)&local_8b8[48] = 0;
        *(uint64_u *)&local_8b8[56] = 0x3f800000;
        *(v256_u *)&local_8b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8b8[96] = v256(0, 0, 0, 0);
        v28 = (uint8_t)sub_142c0c6a0(v4, v19, as_f32((uint32_t)v19) + as_f32((uint32_t)a2), ((struct s_140167c10_0 *)(local_8b8))) == 0;
        if (!v28) {
            a1->f0xc54_32 = *(uint32_u *)&g_14abbef40;
            v29 = *(uint32_u *)&local_8b8[116];
            if (v29 != 0) {
                r12 = *(ptr_u *)&local_8b8[120];
                v30 = 0;
                do {
                    v31 = *(uint32_u *)(((char *)(r12)) + v30);
                    v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
                    if (*(uint16_u *)(v32 + 8) != (uint16_t)(v31 >> 16)) {
                        v33 = NULL;
                    } else {
                        v33 = ((struct s_14002cd70_0 *)(*(ptr_u *)v32));
                    }
                    if ((uint8_t)sub_142c0b0b0(((struct s_14002cd70_0 *)(*(uint64_u *)v2)), v33) != 0) {
                        a1->f0xe74_8 = 1;
                        a1->f0xe78_f32 = as_f32((uint32_t)a2) + as_f32((uint32_t)a2);
                        goto L_b49;
                    }
                    v30 = v30 + 80;
                } while (((uint64_t)v29 << 4) + ((uint64_t)v29 << 6) != v30);
            }
        }
    L_b49:
        sub_142c0e070(v4, ((struct s_14066e510_44 *)(*(uint64_u *)v2)));
        v34 = local_931;
        v35 = v34;
        if (v34 != 0) {
            sub_142c0e070(((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728)), ((struct s_14066e510_44 *)(*(uint64_u *)v2)));
        }
        a1->f0xc4c_32 = 0;
        if (!v28) {
            v36 = *(float_u *)&local_8b8[4] - a1->f0xe64_f32;
            if (as_f32((uint32_t)a2) > v36 && v36 > 0.0f) {
                a1->f0xc4c_f32 = as_f32((uint32_t)a2) - v36;
                a2 = (uint128_t)as_u32(v36);
            }
            v37 = (struct s_143b13150_34 *)sub_144dd11e0(*(uint32_u *)v13);
            if ((v37->f0x306_8 & 1) != 0) {
                v38 = *(uint32_u *)&local_8b8[116];
                if (v38 != 0) {
                    v39 = *(ptr_u *)&local_8b8[120];
                    v40 = (uint64_t)v38 * 80 + (uint64_t)v39;
                    do {
                        v41 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        for (;;) {
                            v42 = *(uint32_u *)v39;
                            v43 = ((char *)(v41)) + ((uint32_t)(uint16_t)v42 << 4);
                            if (*(uint16_u *)(((char *)(v43)) + 8) != (uint16_t)(v42 >> 16)) goto continue_143b137ac;
                            v44 = ((struct s_1400fabc0_1 *)(*(ptr_u *)v43));
                            if (v44 != NULL) break;
                        continue_143b137ac:
                            v39 = ((char *)(v39)) + 80;
                            if ((uint64_t)v39 == v40) {
                                v35 = local_931;
                                goto L_b68;
                            }
                        }
                        v45 = v44->f0xf8_64;
                        local_8e8 = *(uint128_t *)(((char *)(v39)) + 16);
                        local_930 = (uint64_t)v37;
                        sub_142f5b2e0(((struct s_1400016d0_33 *)(v1)), v45, &local_8e8);
                        v37 = (struct s_143b13150_34 *)local_930;
                        if ((v37->f0x306_8 & 1) != 0) goto continue_143b137f5;
                        v35 = local_931;
                        goto L_b68;
                    continue_143b137f5:
                        v39 = ((char *)(v39)) + 80;
                    } while ((uint64_t)v39 != v40);
                    v35 = local_931;
                }
            }
        }
    L_b68:
        v46 = a1->f0xc58_32;
        if (v46 != 0) {
            v47 = a1->f0xe50_32;
            if (v47 != v46 && (v47 > v46 + 1 || (int32_t)a1->f0xcc4_32 <= -1)) {
                a1->f0xc58_32 = 0;
            }
        }
        *(uint64_u *)local_708 = 0;
        *(uint64_u *)&local_708[16] = 0x3f800000;
        *(uint64_u *)&local_708[24] = 0;
        *(uint64_u *)&local_708[32] = 0x3f80000000000000;
        *(uint64_u *)&local_708[40] = 0;
        *(uint64_u *)&local_708[48] = 0;
        *(uint64_u *)&local_708[56] = 0x3f800000;
        *(v256_u *)&local_708[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_708[96] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_142c0e8a0(v4, a2, ((struct s_142c0bc60_2 *)(local_708)), 1) != 0) {
            v48 = *(v256_u *)&local_708[16];
            v49 = *(uint128_t *)&local_708[64];
            *(v256_u *)&local_928[16] = *(v256_u *)&local_708[32];
            *(v256_u *)local_928 = v48;
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
            *(uint128_t *)&local_928[48] = v51;
            if (v35 != 0) {
                *(uint64_u *)local_608 = 0;
                *(uint64_u *)&local_608[16] = 0x3f800000;
                *(uint64_u *)&local_608[24] = 0;
                *(uint64_u *)&local_608[32] = 0x3f80000000000000;
                *(uint64_u *)&local_608[40] = 0;
                *(uint64_u *)&local_608[48] = 0;
                *(uint64_u *)&local_608[56] = 0x3f800000;
                *(v256_u *)&local_608[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_608[96] = v256(0, 0, 0, 0);
                if ((uint8_t)sub_142c0e8a0(((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728)), a2, ((struct s_142c0bc60_2 *)(local_608)), 1) != 0) {
                    ((void (*)(FD_ANYARGS))sub_143b140e0)(a1, a2,   &v52);
                    sub_143b14140(((struct s_14001c6c0_32 *)(a1)), local_928, local_608, local_708, (uint32_t)v52);
                }
                *(uint32_u *)&local_608[116] = 0;
                v53 = *(uint64_u *)&local_608[120];
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                v51 = *(uint128_t *)&local_928[48];
            }
            v54 = *(uint128_t *)local_928;
            v55 = *(uint128_t *)&local_928[16];
            v56 = *(uint128_t *)&local_928[32];
            v57 = *(uint32_u *)&local_928[40];
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
            v60 = v_shuffle32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v56, 0, 5, 2, 3);
            v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 4);
            v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
            v63 = v_fadd32x4(v62, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
            v64 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v59, v62), v63, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v65 = rsqrtps(v64);
            v66 = v_shuffle32x4(v_shuffle32x4(v55, v56, 4, 5, 2, 3), v54, 2, 0, 5, 4);
            v67 = v_fadd32x4(v66, v61);
            v68 = v_fsub32x4(v66, v61);
            v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
            v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
            v72 = (uint32_t)v69;
            v73 = *(uint32_u *)local_928;
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = *(uint32_u *)&local_928[20];
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = (uint32_t)v_fcmp_olt32x4(0, v63);
            *(uint128_t *)local_608 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v64, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v58) & v_fcmp_olt32x4(v76, v58), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v64, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v74, v76), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v64, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v64, 4, 1, 2, 3)))));
            v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v79 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78), v51));
            v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
            *(uint128_t *)&local_608[16] = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
            v81 = v_fmuladd32x4(v56, v56, v_fmuladd32x4(v55, v55, v_fmul32x4(v54, v54)));
            v82 = rsqrtps(v81);
            *(uint128_t *)&local_608[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81);
            sub_1402897c0(((struct s_1402897c0_0 *)(v8)), 150.0f, local_608, 0, 1, 0, 0);
            v8->f0xb2_8 = 1;
            if (!v28) {
                sub_143b142e0(a1, local_928);
            }
            if (a1->f0xc4c_f32 > 0.0f) {
                *(uint64_u *)local_688 = 0;
                *(uint64_u *)&local_688[16] = 0x3f800000;
                *(uint64_u *)&local_688[24] = 0;
                *(uint64_u *)&local_688[32] = 0x3f80000000000000;
                *(uint64_u *)&local_688[40] = 0;
                *(uint64_u *)&local_688[48] = 0;
                *(uint64_u *)&local_688[56] = 0x3f800000;
                *(v256_u *)&local_688[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_688[96] = v256(0, 0, 0, 0);
                sub_142c0bc60(((uint64_t)(v4)), a1->f0xe64_32, ((struct s_142c0bc60_2 *)(local_688)), 1);
                v83 = *(uint128_t *)&local_688[80];
                local_8c8 = *(uint128_t *)&local_688[96];
                local_8d8 = v83;
                sub_1440d49e0(v8, &local_8d8, &local_8c8);
                if ((uint8_t)sub_145d9fb60(((struct s_1400016d0_33 *)(v1))) == 0) {
                    v84 = 0;
                } else {
                    sub_1453725b0(((struct s_144ee9d60_0 *)(local_608)), ((struct class_146208640 *)(*(uint64_u *)v2)));
                    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_608)), ((struct s_1404610f0_1 *)(local_838)), 0);
                    if (*(uint32_u *)&local_838[272] == 0 || *(uint32_u *)&local_838[276] == 0) {
                        v84 = 0;
                    } else {
                        v85 = sub_140acc9a0(((struct s_140acc9a0_0 *)(local_838)));
                        v86 = ((struct s_143b13150_37 *)(*(ptr_u *)&g_14a9b33c0));
                        v87 = (uint16_t)v85;
                        if (v87 == v86->f0x350_64 || v87 == v86->f0x358_64 || v87 == v86->f0x360_64 || v87 == v86->f0x368_64 || v87 == v86->f0x1c8_64) {
                            v84 = 1;
                        } else {
                            v84 = 0;
                        }
                    }
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_838)));
                }
                v88 = sub_140266630(((struct class_1462e6510 *)(v1)));
                if (a1->f0xe64_f32 > a1->f0xe54_f32) {
                    if (v84 == 0) {
                        if ((uint8_t)sub_14159e9d0(((struct class_1462e6510 *)(v1))) != 0) {
                            v89 = 0.1f;
                        } else {
                            if (((uint8_t)sub_14159ea30(((struct class_1462e6510 *)(v1))) | (uint8_t)v88) != 1) goto L_b107;
                            v89 = 0.1f;
                        }
                    } else {
                        v89 = 0.0001f;
                    }
                    v90 = *(uint128_t *)&local_688[80];
                    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    if (v89 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)))) {
                        if ((uint8_t)v88 == 0) {
                            sub_143af2590(a1, 0, (uint8_t)v88 ^ 1);
                        } else if (0.2f > as_f32((uint32_t)((uint128_t)*(uint32_u *)(((char *)(v1)) + 72) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            sub_143af2590(a1, 0, (uint8_t)v88 ^ 1);
                        }
                    }
                }
            L_b107:
                *(uint32_u *)&local_688[116] = 0;
                v93 = *(uint64_u *)&local_688[120];
                if (v93 != 0) {
                    sub_144d9c130(v93);
                }
            }
        }
        sub_143b14980(a1, 1);
        *(uint32_u *)&local_708[116] = 0;
        v94 = *(uint64_u *)&local_708[120];
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
        *(uint32_u *)&local_8b8[116] = 0;
        v95 = *(uint64_u *)&local_8b8[120];
        if (v95 == 0) {
            return;
        }
        sub_144d9c130(v95);
        return;
    }
    v96 = sub_140266630(((struct class_1462e6510 *)(v1)));
    sub_143af2590(a1, 0, (uint32_t)((v96 & 0xffffffffffffff00) | ((uint8_t)v96 ^ 1))); return;
}

void sub_143b13e10(struct s_143b13e10_0 *a1)
{
    uint32_t v1, v2, v4;
    float v3;

    v1 = a1->f0xe50_32;
    if (v1 != 0) {
        v2 = a1->f0x1080_32;
        if ((a1->f0xc70_8 & 0x14) == 16) {
            v3 = a1->f0xe58_f32;
            if (v3 != 0.0f) {
                if (v2 != 0) {
                    a1->f0x1080_32 = 0;
                    goto L_b8;
                }
                goto L_b8;
            }
        }
        if (((v2 == 0) | ((uint32_t)sub_142c0e9c0(v2, v1) < 2)) == 0) {
            a1->f0x1080_32 = 0;
        }
        if ((uint32_t)sub_142c0e9c0(a1->f0xc44_32, v1) >= 2) {
            a1->f0xc44_32 = 0;
        }
        v4 = a1->f0x878_32;
        if (((v4 == 0) | ((uint32_t)sub_142c0e9c0(v4, v1) < 2)) == 0) {
            a1->f0x878_32 = 0;
            return;
        }
        return;
    }
    if (a1->f0x1080_32 != 0) {
        a1->f0x1080_32 = 0;
    }
L_b8:
    a1->f0xc44_32 = 0;
    if (a1->f0x878_32 == 0) {
        return;
    }
    a1->f0x878_32 = 0;
    return;
}

int8_t sub_143b13ef0(struct s_143b13ef0_0 *a1)
{
    uint128_t v1;

    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728))) != 0) {
        v1 = sub_143b149b0(((struct s_143b149b0_0 *)(a1)));
        if (as_f32((uint32_t)v1) > 0.0f) {
            if (as_f32((uint32_t)v1) > a1->f0x34_f32) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143b13f30(struct s_143b13f30_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10;
    uint8_t local_158[128];
    uint8_t local_d8[128];

    v1 = ((char *)((void *)a1)) + 3248;
    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v1))) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 3728;
    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v2))) == 0) {
        return;
    }
    v3 = a1->f0x1044_32;
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0x3f800000;
    *(uint64_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[32] = 0x3f80000000000000;
    *(uint64_u *)&local_158[40] = 0;
    *(uint64_u *)&local_158[48] = 0;
    *(uint64_u *)&local_158[56] = 0x3f800000;
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(v2)), v3, ((struct s_142c0bc60_2 *)(local_158)), 0);
    v4 = a1->f0xe64_32;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f800000;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[40] = 0;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[56] = 0x3f800000;
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(v1)), v4, ((struct s_142c0bc60_2 *)(local_d8)), 0);
    v5 = *(uint128_t *)&local_158[64];
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(uint128_t *)&local_d8[64];
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7)));
    a1->f0xc70_8 = a1->f0xc70_8 | 0x40;
    *(uint32_u *)&local_d8[116] = 0;
    v9 = *(uint64_u *)&local_d8[120];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_158[116] = 0;
    v10 = *(uint64_u *)&local_158[120];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return;
}

void sub_143b140e0(struct s_143b140e0_0 *a1, uint128_t a2)
{
    float v1;

    if (0.0f >= as_f32((uint32_t)sub_143b149b0(((struct s_143b149b0_0 *)(a1))))) {
        return;
    }
    v1 = as_f32((uint32_t)a2) + a1->f0x34_f32;
    a1->f0x34_f32 = v1;
    sub_143b14a00(((struct s_143b149b0_0 *)(a1)), insert128(a2, as_u32(v1), 0, 32)); return;
}

uint128_t sub_143b14140(struct s_143b14140_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v5, v6, v7, v9, v11, v12, v13, v14, v15, v18, v19, v20;
    v256_t v3, v10, v16;
    void *v4, *v8, *v17;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = as_f32(a5);
    v2 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    v3 = *(v256_u *)(((char *)(a4)) + 16);
    v4 = ((char *)(a2)) + 16;
    *(v256_u *)v4 = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)a2 = v3;
    v5 = *(uint128_t *)(((char *)(a4)) + 64);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = ((char *)(a2)) + 48;
    *(uint128_t *)v8 = v7;
    if (!(1.0f > as_f32((uint32_t)v2))) {
        v9 = 0x3f800000;
    } else {
        v10 = *(v256_u *)(((char *)(a3)) + 16);
        *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)local_88 = v10;
        v11 = *(uint128_t *)(((char *)(a3)) + 64);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(1, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v2)), 0, 32),   &v13);
        v14 = (uint32_t)v13;
        v15 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v2) * as_f32((uint32_t)v2), as_f32((uint32_t)v2) + -2.0f, as_f32((uint32_t)v2)) * a1->f0x30_f32);
        *(uint128_t *)v8 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 80), *(uint128_u *)(((char *)(a4)) + 80)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v7));
        v16 = *(v256_u *)a2;
        v17 = ((char *)(a2)) + 32;
        v18 = *(uint128_u *)v8;
        *(uint128_u *)&local_c8[32] = *(uint128_u *)v17;
        *(uint128_u *)&local_c8[48] = v18;
        *(v256_u *)local_c8 = v16;
        sub_145314670(local_c8, ((struct s_140118050_0 *)(local_88)), ((struct s_140118050_0 *)(local_c8)), v2);
        v9 = *(uint128_t *)local_c8;
        v19 = *(uint128_t *)&local_c8[16];
        v20 = *(uint128_t *)&local_c8[32];
        *(uint128_t *)a2 = v9;
        *(uint128_t *)v4 = v19;
        *(uint128_t *)v17 = v20;
    }
    return v9;
}

void sub_143b142e0(struct s_143b142e0_0 *a1, void *a2)
{
    float v1;
    void *v2, *v3, *v13, *v15;
    uint128_t v4, v16, v19, v20, v21, v22, v25, v26, v27, v28, v29, v31, v32, v34, v35, v36, v37, v38,
        v39, v40, v42, v44, v45, v47;
    int32_t v5, v6;
    uint64_t v7, v8, v14, v30, v43, v46, v48, v49;
    v256_t v9, v10, v11, v41;
    uint32_t v12, v17, v24;
    uint8_t v18, v23;
    struct s_144fe4920_0 *v33;
    uint64_t local_398;
    uint64_t local_390;
    uint8_t local_388[128];
    uint8_t local_308[128];
    uint8_t local_288[128];
    uint8_t local_208[292];

    if (a1->f0xc58_32 == 0) {
        return;
    }
    a1->f0xc58_32 = 0;
    v1 = a1->f0xe58_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 3248;
    ((void (*)(FD_ANYARGS))sub_142c0e850)(v2,   &v4);
    sub_142c0dc00(((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728)), v4);
    *(uint64_u *)local_388 = 0;
    *(uint64_u *)&local_388[16] = 0x3f800000;
    *(uint64_u *)&local_388[24] = 0;
    *(uint64_u *)&local_388[32] = 0x3f80000000000000;
    *(uint64_u *)&local_388[40] = 0;
    *(uint64_u *)&local_388[48] = 0;
    *(uint64_u *)&local_388[56] = 0x3f800000;
    *(v256_u *)&local_388[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[96] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_142c0bc60(((uint64_t)(v3)), a1->f0xe64_32, ((struct s_142c0bc60_2 *)(local_388)), 2) != 0) {
        v5 = a1->f0xcc8_32;
        v6 = *(uint32_u *)local_388 + 1;
        if (v5 > v6) {
            v7 = sub_142c07d60((uint32_t)v5, v6 + a1->f0xcc0_32);
            v8 = a1->f0xcb8_64 + ((int64_t)(int32_t)v7 << 7);
            v9 = *(v256_u *)v8;
            v10 = *(v256_u *)(v8 + 32);
            v11 = *(v256_u *)(v8 + 80);
            *(v256_u *)&local_388[64] = *(v256_u *)(v8 + 64);
            *(v256_u *)local_388 = v9;
            *(v256_u *)&local_388[32] = v10;
            *(v256_u *)&local_388[80] = v11;
            if (v8 != (uint64_t)local_388) {
                *(uint32_u *)&local_388[116] = 0;
                v12 = *(uint32_u *)(v8 + 116);
                if (v12 != 0) {
                    v13 = *(ptr_u *)(v8 + 120);
                    v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 6);
                    v15 = *(ptr_u *)&local_388[120];
                    if (*(uint32_u *)&local_388[112] < v12) {
                        if (v15 != NULL) {
                            sub_144d9c130(((uint64_t)(v15)));
                        }
                        *(uint64_u *)&local_388[120] = 0;
                        *(uint32_u *)&local_388[112] = 0;
                        v15 = (void *)sub_144d9c140(16, v14);
                        *(ptr_u *)&local_388[120] = v15;
                        if (v15 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_388[112] = v12;
                    }
                    memcpy(v15, v13, v14);
                    *(uint32_u *)&local_388[116] = v12;
                }
            }
        }
        v16 = *(uint128_t *)&local_388[80];
        v17 = a1->f0xe58_32;
        local_390 = 0;
        v18 = a1->f0xe7c_8;
        v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        if (v18 == 1) {
            local_390 = a1->f0xe88_64;
        }
        local_398 = 0;
        v23 = a1->f0xe7d_8;
        if (v23 == 1) {
            local_398 = a1->f0xe88_64;
        }
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        *(uint64_u *)local_308 = 0;
        *(v256_u *)&local_308[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_308[96] = v256(0, 0, 0, 0);
        v25 = *(uint128_t *)(((char *)(a2)) + 48);
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
        v28 = v_fround_rtz32x4(v_fmul32x4(v27, v25));
        v29 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 16), 4, 5, 6, 3);
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
        v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
        v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 32), 4, 5, 6, 3);
        *(uint128_t *)&local_308[16] = *(uint128_t *)a2;
        *(uint128_t *)&local_308[32] = v29;
        *(uint128_t *)&local_308[48] = v32;
        *(uint128_t *)&local_308[64] = v31;
        v33 = (struct s_144fe4920_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v2)) + 156));
        if (v33 != NULL) {
            sub_144fe4920(v33, &local_308[96]);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v31)), *(uint128_u *)(((char *)((void *)a1)) + 3168));
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v24;
            *(uint128_t *)&local_308[80] = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
        }
        if (a1->f0xce0_8 == 1) {
            v41 = *(v256_u *)&local_308[48];
            *(uint64_u *)&local_288[88] = 0;
            *(uint8_t *)&local_288[104] = 0;
            *(uint64_u *)&local_288[112] = 0x3f800000;
            *(uint64_u *)&local_288[120] = 0;
            v42 = v_fround_rtz32x4(v_fmul32x4(v27, 0));
            *(v256_u *)&local_288[32] = v41;
            v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            *(v256_u *)local_288 = *(v256_u *)&local_308[16];
            v44 = *(uint128_t *)(((char *)((void *)a1)) + 3168);
            *(uint8_t *)local_208 = 0;
            *(uint64_u *)&local_208[16] = 0x3f800000;
            *(uint64_u *)&local_208[24] = 0;
            *(uint64_u *)&local_208[32] = 0x3f80000000000000;
            *(uint64_u *)&local_208[40] = 0;
            *(uint64_u *)&local_208[48] = 0;
            *(uint64_u *)&local_208[56] = 0x3f800000;
            *(uint128_t *)&local_208[64] = 0;
            *(uint128_t *)&local_208[80] = v_shuffle32x4(v_fmul32x4(v42, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v43 << 64) | v43, 0, 1, -1, 4);
            *(uint32_u *)&local_208[96] = 0x3f800000;
            *(uint128_u *)&local_208[100] = 0;
            *(uint32_u *)&local_208[116] = 0x42c80000;
            *(uint8_t *)&local_208[120] = 0;
            *(uint64_u *)&local_208[128] = 0x3f800000;
            *(uint64_u *)&local_208[136] = 0;
            *(uint32_u *)&local_208[144] = 0;
            v45 = v_fround_rtz32x4(v_fmul32x4(v27, v44));
            v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            *(v256_u *)&local_208[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_208[172] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_208[204] = 0x7f7fffff;
            *(uint64_u *)&local_208[208] = 0;
            *(uint64_u *)&local_208[216] = 0x3f800000;
            *(uint64_u *)&local_208[224] = 0x3f80000000000000;
            *(uint64_u *)&local_208[232] = 0;
            *(v256_u *)&local_208[240] = v256(0, 0, 0, 0);
            *(v256_u *)&local_208[260] = v256(0, 0, 0, 0);
            *(uint128_t *)&local_288[64] = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v45, u128(0xc2000000c2000000, 0xc2000000c2000000), v44), 4, 5, 2, 3), ((uint128_t)v46 << 64) | v46, 0, 1, 2, 4);
            *(uint32_u *)&local_288[96] = v24;
            *(uint32_u *)&local_288[100] = v24;
            *(uint64_u *)&local_288[80] = 0x140000000;
            sub_142c07260(((struct s_142c07260_0 *)(local_208)), ((struct s_1400016d0_33 *)(v2)));
            sub_142c074e0(((struct s_142c074e0_0 *)(local_208)), local_288, local_308);
            sub_142c0de10(((struct s_142c07d80_0 *)(v3)), local_208);
        }
        ((void (*)(FD_ANYARGS))sub_142c0e850)(v2,   &v47);
        sub_142c0de50(((struct s_142c07d80_0 *)(v3)), ((struct s_1401b6250_0 *)(local_308)), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v2)) + 56))), v47, v18 == 0 ? 0 : (uint64_t)&local_390, v23 == 0 ? 0 : (uint64_t)&local_398, 0xbf800000);
        sub_142c0dcb0(((struct s_142c07d80_0 *)(v3)), v17);
        *(uint32_u *)&local_308[116] = 0;
        v48 = *(uint64_u *)&local_308[120];
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    *(uint32_u *)&local_388[116] = 0;
    v49 = *(uint64_u *)&local_388[120];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    return;
}

void sub_143b14980(struct s_143b14980_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0xc70_8;
    a1->f0xc70_8 = a2 != 0 ? (uint32_t)((v1 & 0xea) | a2) : (uint32_t)(v1 & 0xfe);
    return;
}

float sub_143b149b0(struct s_143b149b0_0 *a1)
{
    int32_t v1;
    float v2;
    uint64_t v3;

    v1 = a1->f0xea8_32;
    if (v1 < 1) {
        v2 = 0.0f;
    } else {
        v3 = sub_142c07d60((uint32_t)v1, (uint32_t)((uint32_t)v1 + (uint64_t)a1->f0xea0_32 - 1));
        v2 = *(float_u *)(a1->f0xe98_64 + ((int64_t)(int32_t)v3 << 7) + 4);
    }
    return f32_min_x86(a1->f0x30_f32, v2);
}

uint128_t sub_143b14a00(struct s_143b149b0_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = as_f32((uint32_t)sub_143b149b0(a1));
    if (0.0f >= v1) {
        v2 = 0x3f800000;
    } else {
        v3 = as_f32((uint32_t)a2) / v1;
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

void sub_143b14a50(struct s_143b14a50_0 *a1, float a2)
{
    a1->f0x30_32 = as_u32(a2);
    sub_143b13f30(((struct s_142076500_32 *)(a1))); return;
}

void sub_143b14a60(struct s_143b14a60_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_143b14a60_32 *v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_143af3310(v1, a1->f0xc70_8) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v2))) == 0) {
        v3 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + 56)));
        if (v3 != NULL && v3->f0x10_32 != 0) {
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_143b14af0;
            *(ptr_u *)local_40 = a1;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[8] = v2;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}

void sub_143b14af0(struct s_143b14af0_0 *a1)
{
    struct s_143b14af0_32 *v1;
    float v2, v4, v39, v47;
    struct s_142c0dc60_0 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v40, v41, v42, v43, v44, v45, v78;
    uint64_t v12, v35, v38, v46, v56, v66, v70, v80;
    struct s_1402897c0_0 *v13;
    uint32_t v48, v53, v57, v60;
    struct s_143b14af0_34 *v49, *v73, *v79;
    uint8_t v50, v63, v71;
    struct s_143b14af0_35 *v51;
    struct s_143b14af0_36 *v52;
    void *v54, *v55, *v58, *v61, *v65;
    struct s_142c0b0b0_0 *v59;
    struct s_143b14af0_38 *v62;
    int32_t v64, v74;
    v256_t v67, v68, v69, v75;
    struct s_143b14af0_33 *v72, *v77;
    struct s_144e40a00_0 *v76;
    uint8_t local_2048[128];
    uint8_t local_1fc8[16];
    uint128_t local_1fb8;
    uint8_t local_1fa8[128];
    uint8_t local_1e78[304];
    uint8_t local_1d48[304];
    uint8_t local_1c18[304];
    uint8_t local_1ae8[304];
    uint8_t local_19b8[304];
    uint8_t local_1888[304];
    uint8_t local_1758[304];
    uint8_t local_1628[304];
    uint8_t local_14f8[304];
    uint8_t local_13c8[304];
    uint8_t local_1298[304];
    uint8_t local_1168[304];
    uint8_t local_1038[304];
    uint8_t local_f08[304];
    uint8_t local_dd8[308];
    uint8_t local_c98[64];
    uint8_t local_778[128];

    __chkstk();
    v1 = (struct s_143b14af0_32 *)a1->f0x0_64;
    v2 = v1->f0xc4c_f32;
    v3 = ((struct s_142c07d80_0 *)(((char *)((void *)v1)) + 3248));
    v1->f0xe68_f32 = v2;
    v4 = v1->f0xe58_f32;
    if (v4 != 0.0f && v2 > 0.0f) {
        *(uint64_u *)local_1fa8 = 0;
        *(uint64_u *)&local_1fa8[16] = 0x3f800000;
        *(uint64_u *)&local_1fa8[24] = 0;
        *(uint64_u *)&local_1fa8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_1fa8[40] = 0;
        *(uint64_u *)&local_1fa8[48] = 0;
        *(uint64_u *)&local_1fa8[56] = 0x3f800000;
        *(v256_u *)&local_1fa8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1fa8[96] = v256(0, 0, 0, 0);
        sub_142c0e8a0(v3, v2, ((struct s_142c0bc60_2 *)(local_1fa8)), 0);
        v5 = *(uint128_t *)&local_1fa8[64];
        v6 = *(uint128_t *)&local_1fa8[16];
        v7 = *(uint128_t *)&local_1fa8[32];
        v8 = *(uint128_t *)&local_1fa8[48];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5);
        if ((uint8_t)sub_143b13ef0(((struct s_1400739a0_32 *)(v1))) != 0) {
            *(uint64_u *)local_778 = 0;
            *(uint64_u *)&local_778[16] = 0x3f800000;
            *(uint64_u *)&local_778[24] = 0;
            *(uint64_u *)&local_778[32] = 0x3f80000000000000;
            *(uint64_u *)&local_778[40] = 0;
            *(uint64_u *)&local_778[48] = 0;
            *(uint64_u *)&local_778[56] = 0x3f800000;
            *(v256_u *)&local_778[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_778[96] = v256(0, 0, 0, 0);
            if ((uint8_t)sub_142c0e8a0(((struct s_142c07d80_0 *)(((char *)((void *)v1)) + 3728)), v1->f0xc4c_32, ((struct s_142c0bc60_2 *)(local_778)), 0) != 0) {
                ((void (*)(FD_ANYARGS))sub_143b140e0)(v1, v1->f0xc4c_32,   &v11);
                sub_143b14140(((struct s_14001c6c0_32 *)(v1)), local_c98, local_778, local_1fa8, (uint32_t)v11);
                v6 = *(uint128_t *)local_c98;
                v7 = *(uint128_t *)&local_c98[16];
                v8 = *(uint128_t *)&local_c98[32];
                v10 = *(uint128_t *)&local_c98[48];
            }
            *(uint32_u *)&local_778[116] = 0;
            v12 = *(uint64_u *)&local_778[120];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
        v13 = (struct s_1402897c0_0 *)sub_144faf160(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v13 != NULL) {
            sub_1453ecc10(v13);
            v14 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
            v15 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
            v16 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
            v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
            v19 = v_fadd32x4(v18, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
            v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = rsqrtps(v20);
            v22 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
            v23 = v_fadd32x4(v17, v22);
            v24 = v_fsub32x4(v22, v17);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
            v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
            v28 = (uint32_t)v25;
            v29 = (uint32_t)v6;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
            v32 = (uint32_t)v_fcmp_olt32x4(0, v19);
            *(uint128_t *)local_778 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v14) & v_fcmp_olt32x4(v30, v14), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v31), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v20, 4, 1, 2, 3), v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
            v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v34 = v_fround_rtz32x4(v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33)));
            v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
            *(uint128_t *)&local_778[16] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
            v36 = v_fmuladd32x4(v8, v8, v_fmuladd32x4(v7, v7, v_fmul32x4(v6, v6)));
            v37 = rsqrtps(v36);
            *(uint128_t *)&local_778[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            sub_1402897c0(v13, 150.0f, local_778, 0, 1, 1, 0);
        }
        *(uint32_u *)&local_1fa8[116] = 0;
        v38 = *(uint64_u *)&local_1fa8[120];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        v39 = v1->f0xe58_f32;
    } else {
        v39 = v4;
    }
    if (v39 != 0.0f) {
        if ((uint8_t)sub_142c0dc60(v3) != 0) {
            v40 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c + v1->f0xe64_f32);
            *(uint64_u *)local_1fa8 = 0;
            *(uint64_u *)&local_1fa8[16] = 0x3f800000;
            *(uint64_u *)&local_1fa8[24] = 0;
            *(uint64_u *)&local_1fa8[32] = 0x3f80000000000000;
            *(uint64_u *)&local_1fa8[40] = 0;
            *(uint64_u *)&local_1fa8[48] = 0;
            *(uint64_u *)&local_1fa8[56] = 0x3f800000;
            *(v256_u *)&local_1fa8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1fa8[96] = v256(0, 0, 0, 0);
            sub_142c0bc60(((uint64_t)(v3)), v40, ((struct s_142c0bc60_2 *)(local_1fa8)), 0);
            *(uint32_u *)local_c98 = 0;
            sub_145362750(local_778);
            v41 = *(uint128_t *)&local_1fa8[64];
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1fb8 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
            *(uint128_u *)&local_2048[32] = 0;
            if ((uint32_t)sub_144f413e0(&local_1fb8, local_c98, 1, 0, *(uint64_u *)&local_2048[32], *(uint64_u *)&local_2048[40], 1, ((uint64_t)(local_778)), 0) != 0) {
                v43 = *(uint128_t *)&local_1fa8[64];
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
                if (*(float_u *)local_c98 >= as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2))) {
                    if ((uint8_t)sub_1414314c0(((struct s_1400016d0_33 *)(a1->f0x8_64))) == 0) {
                        sub_143af2590(v1, 0, 0);
                    } else if (v1->f0xe64_f32 >= 0.5f) {
                        sub_143af2590(v1, 0, 0);
                    }
                }
            }
            *(uint32_u *)&local_1fa8[116] = 0;
            v46 = *(uint64_u *)&local_1fa8[120];
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
        }
    }
    if ((v1->f0xc70_8 & 2) != 0) {
        sub_143b157e0(v1);
        v1->f0xc70_8 = v1->f0xc70_8 & 0xfd;
    }
    v47 = v1->f0xe58_f32;
    if (v47 != 0.0f) {
        v48 = (uint32_t)sub_142c0dc60(v3);
    } else {
        v48 = 0;
    }
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1fa8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1e78)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1d48)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1c18)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1ae8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_19b8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1888)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1758)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1628)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_14f8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_13c8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1298)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1168)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1038)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_f08)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_dd8)));
    *(uint32_u *)&local_dd8[304] = 0;
    v49 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    v50 = v49->f0x156_8;
    if (v50 == 1 || (v49->f0x1d_8 & 2) != 0) {
        *(uint32_u *)&local_2048[100] = v48;
        *(ptr_u *)&local_2048[112] = a1;
        *(ptr_u *)&local_2048[120] = v3;
        sub_1453725b0(((struct s_144ee9d60_0 *)(local_c98)), ((struct class_146208640 *)(v49)));
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_778)), ((struct class_1461bf888 *)(local_c98)), 0);
        *(ptr_u *)local_1fc8 = local_778;
        *(uint64_u *)&local_1fc8[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_1fc8)));
        v51 = ((struct s_143b14af0_35 *)(*(ptr_u *)local_1fc8));
        if (v51 == NULL) {
            *(uint64_u *)&local_2048[88] = 0;
        } else {
            *(uint8_t *)&local_2048[87] = v50;
            *(uint64_u *)&local_2048[88] = 0;
            do {
                v52 = (struct s_143b14af0_36 *)sub_1451f53e0(v51->f0x664_32);
                if (v52 == NULL) goto continue_b59;
                if (!(((uint32_t)28 >> (v52->f0x30_32 & 0x1f)) & 1)) goto continue_b59;
                if ((uint8_t)sub_144e67180(v52->f0x9c_32) == 0) goto continue_b59;
                sub_144e3ba40(v51->f0x650_64, local_c98);
                v53 = *(uint32_u *)local_c98;
                v54 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v55 = ((char *)(v54)) + ((uint32_t)(uint16_t)v53 << 4);
                if (*(uint16_u *)(((char *)(v55)) + 8) != (uint16_t)(v53 >> 16) || *(uint64_u *)v55 == 0) goto continue_b59;
                v56 = v51->f0x650_64;
                *(ptr_u *)&local_2048[104] = ((char *)((void *)v51)) + 1616;
                sub_144e3ba40(v56, local_c98);
                v57 = *(uint32_u *)local_c98;
                v58 = ((char *)(v54)) + ((uint32_t)(uint16_t)v57 << 4);
                if (*(uint16_u *)(((char *)(v58)) + 8) != (uint16_t)(v57 >> 16)) {
                    v59 = NULL;
                } else {
                    v59 = ((struct s_14002cd70_0 *)(*(ptr_u *)v58));
                }
                sub_144e3ba40(v51->f0x658_64, local_c98);
                v60 = *(uint32_u *)local_c98;
                v61 = ((char *)(v54)) + ((uint32_t)(uint16_t)v60 << 4);
                if (*(uint16_u *)(((char *)(v61)) + 8) != (uint16_t)(v60 >> 16)) {
                    v62 = (struct s_143b14af0_38 *)v52->f0x38_64;
                } else {
                    v62 = ((struct s_14002cd70_0 *)(*(ptr_u *)v61));
                    if (v62 == NULL) {
                        v62 = (struct s_143b14af0_38 *)v52->f0x38_64;
                    }
                }
                if ((uint8_t)sub_143af3520(v1, v59, v62) == 0) {
                    if (*(uint8_t *)&local_2048[87] != 1) {
                        if (v62 != NULL) {
                            if (v62->f0x156_8 != 1) {
                                sub_144e3ba40(v51->f0x658_64, &local_c98[8]);
                                *(ptr_u *)local_c98 = v59;
                                *(uint16_u *)&local_c98[16] = 1;
                                v63 = v62->f0x156_8;
                                if (v63 == 3) goto continue_b59;
                                if ((v62->f0x18_8 & 0x20) != 0) goto continue_b59;
                                if (v63 != 1) {
                                    if ((uint8_t)VCALL(v62, 97)(v62, local_c98)   == 0) goto continue_b59;
                                }
                            }
                            v64 = *(uint32_u *)&local_dd8[304];
                            if (v64 != 16) {
                                *(uint32_u *)&local_dd8[304] = v64 + 1;
                                v65 = *(ptr_u *)&local_2048[104];
                                v66 = (uint64_t)local_2048 + (int64_t)v64 * 304;
                                *(uint128_t *)(v66 + 160) = *(uint128_t *)(((char *)((void *)v51)) + 1360);
                                *(uint128_t *)(v66 + 176) = *(uint128_t *)(((char *)((void *)v51)) + 1376);
                                *(uint128_t *)(v66 + 192) = *(uint128_t *)(((char *)((void *)v51)) + 1392);
                                *(uint128_t *)(v66 + 208) = *(uint128_t *)(((char *)((void *)v51)) + 1408);
                                v67 = *(v256_u *)(((char *)((void *)v51)) + 1424);
                                v68 = *(v256_u *)(((char *)((void *)v51)) + 1456);
                                *(v256_u *)(v66 + 272) = *(v256_u *)(((char *)((void *)v51)) + 1472);
                                *(v256_u *)(v66 + 224) = v67;
                                *(v256_u *)(v66 + 256) = v68;
                                *(uint64_u *)(v66 + 304) = v51->f0x5e0_64;
                                *(uint64_u *)(v66 + 312) = v51->f0x5e8_64;
                                *(uint128_t *)(v66 + 320) = *(uint128_t *)(((char *)((void *)v51)) + 1520);
                                *(uint128_t *)(v66 + 336) = *(uint128_t *)(((char *)((void *)v51)) + 1536);
                                *(uint64_u *)(v66 + 352) = v51->f0x610_64;
                                *(uint64_u *)(v66 + 360) = v51->f0x618_64;
                                *(uint32_u *)(v66 + 368) = v51->f0x620_32;
                                *(uint32_u *)(v66 + 372) = v51->f0x624_32;
                                *(uint32_u *)(v66 + 376) = v51->f0x628_32;
                                *(uint32_u *)(v66 + 380) = v51->f0x62c_32;
                                *(uint128_t *)(v66 + 384) = *(uint128_t *)(((char *)((void *)v51)) + 1584);
                                *(uint16_u *)(v66 + 400) = v51->f0x640_16;
                                *(uint16_u *)(v66 + 402) = v51->f0x642_16;
                                *(uint16_u *)(v66 + 404) = v51->f0x644_16;
                                *(uint16_u *)(v66 + 406) = v51->f0x646_16;
                                *(uint16_u *)(v66 + 408) = v51->f0x648_16;
                                *(uint16_u *)(v66 + 410) = v51->f0x64a_16;
                                *(uint8_t *)(v66 + 412) = v51->f0x64c_8;
                                *(uint8_t *)(v66 + 413) = v51->f0x64d_8;
                                *(uint8_t *)(v66 + 414) = v51->f0x64e_8;
                                *(uint8_t *)(v66 + 415) = v51->f0x64f_8;
                                v69 = *(v256_u *)(((char *)(v65)) + 16);
                                *(v256_u *)(v66 + 416) = *(v256_u *)v65;
                                *(v256_u *)(v66 + 432) = v69;
                            }
                        }
                    }
                } else {
                    v70 = *(uint64_u *)&local_2048[88];
                    *(uint64_u *)&local_2048[88] = (v70 & 0xffffffffffffff00) | ((uint8_t)v70 | (v52->f0x30_8 != 4));
                }
            continue_b59:
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_1fc8)));
                v51 = ((struct s_143b14af0_35 *)(*(ptr_u *)local_1fc8));
            } while (v51 != NULL);
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
        v48 = *(uint32_u *)&local_2048[100];
        v71 = *(uint64_u *)&local_2048[88];
        a1 = ((struct s_143b14af0_0 *)(*(ptr_u *)&local_2048[112]));
        v3 = ((struct s_142c07d80_0 *)(*(ptr_u *)&local_2048[120]));
    } else {
        v71 = 0;
    }
    if ((v1->f0xc70_8 & 4) == 0 || (((uint8_t)v48 | v71) & 1) != 0) {
        return;
    }
    v72 = (struct s_143b14af0_33 *)a1->f0x8_64;
    v73 = (struct s_143b14af0_34 *)v72->f0x38_64;
    if (v73->f0x156_8 != 1) {
        return;
    }
    if (v73->f0x38_64 != 0) {
        return;
    }
    v74 = v1->f0xc50_32;
    if (v74 < 6) {
        v1->f0xc50_32 = v74 + 1;
    } else {
        *(uint64_u *)local_778 = 0;
        *(v256_u *)&local_778[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_778[80] = v256(0, 0, 0, 0);
        v75 = *(v256_u *)(((char *)((void *)v72)) + 96);
        *(v256_u *)&local_778[16] = *(v256_u *)(((char *)((void *)v72)) + 64);
        *(v256_u *)&local_778[48] = v75;
        v76 = (struct s_144e40a00_0 *)sub_144dd11e0(v72->f0x9c_32);
        sub_144e40a00(v76, &local_778[80]);
        sub_144fe4920(v76, local_c98);
        *(uint128_t *)&local_778[96] = *(uint128_t *)local_c98;
        v77 = (struct s_143b14af0_33 *)a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_142c0e850)(v77,   &v78);
        v79 = (struct s_143b14af0_34 *)v77->f0x38_64;
        *(uint128_u *)&local_2048[32] = 0;
        sub_142c0de50(v3, ((struct s_1401b6250_0 *)(local_778)), v79, v78, *(uint64_u *)&local_2048[32], *(uint64_u *)&local_2048[40], 0xbf800000);
        sub_142c0dcb0(v3, v1->f0xc48_32);
        *(uint32_u *)&local_778[116] = 0;
        v80 = *(uint64_u *)&local_778[120];
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
    }
    return;
}

void sub_143b157e0(struct s_143b157e0_0 *a1)
{
    struct s_143b157e0_34 *v1, *v2;
    uint32_t v3;
    struct s_144f82c90_0 *v4;
    struct s_143b157e0_35 *v5;
    void *v6, *v38;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v31, v32, v33, v34, v35, v36, v39;
    struct s_143b157e0_36 *v10;
    uint64_t v22, v37, v40, v41;
    uint8_t v29, v30;
    uint128_t local_208;
    uint64_t local_1f8;
    uint8_t local_1e8[112];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint8_t local_b8[64];

    v1 = (struct s_143b157e0_34 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = (struct s_143b157e0_34 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144f82c90_0 *)sub_144faf160(v3);
    v5 = (struct s_143b157e0_35 *)sub_144dd11e0(v2->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_144f82c90(v4) != 0 && (a1->f0xc70_8 & 1) != 0) {
            sub_140156410(v3);
            sub_14531dd40(v1, 0, 0, 0);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf104();
        }
    }
    v6 = ((char *)((void *)a1)) + 3248;
    a1->f0xc48_32 = a1->f0xe58_32;
    a1->f0xc50_32 = 0;
    sub_143b14a50(((struct s_140052c00_37 *)(a1)), 0.0f);
    a1->f0x34_32 = 0;
    a1->f0xca8_32 = (uint32_t)sub_144fd53c0();
    ((void (*)(FD_ANYARGS))sub_142c0e850)(v1,   &v7);
    sub_142c0dc00(((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728)), v7);
    a1->f0xe58_32 = 0;
    sub_142c0e890(v6);
    a1->f0xc58_32 = 0;
    v8 = a1->f0xe64_32;
    local_1f8 = 0;
    *(uint64_u *)local_1e8 = 0x3f800000;
    *(uint64_u *)&local_1e8[8] = 0;
    *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1e8[24] = 0;
    *(uint64_u *)&local_1e8[32] = 0;
    *(uint64_u *)&local_1e8[40] = 0x3f800000;
    *(v256_u *)&local_1e8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[80] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(v6)), v8, ((struct s_142c0bc60_2 *)(&local_1f8)), 0);
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0x3f800000;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[32] = 0x3f80000000000000;
    *(uint64_u *)&local_138[40] = 0;
    *(uint64_u *)&local_138[48] = 0;
    *(uint64_u *)&local_138[56] = 0x3f800000;
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(v6)), v8, ((struct s_142c0bc60_2 *)(local_138)), 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1e8[64])) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1e8[80])) & 7) == 0) goto L_b18;
    }
    if ((a1->f0xc70_8 & 8) == 0) {
        v9 = *(uint128_t *)local_1e8;
        v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = *(uint128_t *)(((char *)((void *)v10)) + 80);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v12, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            sub_140375780(v10, ((struct s_140066da0_32 *)(local_1e8)));
        } else {
            v14 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 96), 4, 5, 6, 3);
            v15 = *(uint128_t *)&local_1e8[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                sub_140375780(v10, ((struct s_140066da0_32 *)(local_1e8)));
            } else {
                v16 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 112), 4, 5, 6, 3);
                v17 = *(uint128_t *)&local_1e8[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                    sub_140375780(v10, ((struct s_140066da0_32 *)(local_1e8)));
                } else {
                    v18 = *(uint128_t *)(((char *)((void *)v10)) + 128);
                    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
                    v21 = v_fround_rtz32x4(v_fmul32x4(v20, v13));
                    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
                    v23 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
                    v24 = *(uint128_t *)&local_1e8[48];
                    local_208 = v_sub16x8(v23, v24);
                    v25 = v_shuffle32x4(v_fsub32x4(v23, v24), local_208, 0, 1, 2, 7);
                    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
                    v28 = v_fcmp_ole32x4(0, v_fadd32x4(v27, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v28) & v_eq32x4(v28, v28)) != 0) {
                        sub_140375780(v10, ((struct s_140066da0_32 *)(local_1e8)));
                    }
                }
            }
        }
        v10->f0x18_8 = v10->f0x18_8 & 0xdf;
        sub_1415a7a10(v5->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        local_148 = *(uint128_t *)&local_1e8[64];
        sub_1401e3b80(v5, &local_148);
        local_158 = *(uint128_t *)&local_1e8[80];
        sub_1416ff9f0(v5, &local_158);
        v29 = v10->f0x19_8;
        if ((v29 & 1) != 0) {
            v30 = v29;
        } else {
            sub_1401e3f50(v10);
            v30 = v10->f0x19_8;
        }
        if ((v30 & 1) == 0) goto L_b20;
        v31 = *(uint128_t *)&local_138[64];
        *(uint128_t *)local_b8 = *(uint128_t *)&local_138[16];
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
        v34 = v_shuffle32x4(0, *(uint128_u *)&local_138[32], 4, 5, 6, 3);
        v35 = v_shuffle32x4(0, *(uint128_u *)&local_138[48], 4, 5, 6, 3);
        v36 = v_fround_rtz32x4(v_fmul32x4(v33, v13));
        v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v36, u128(0xc2000000c2000000, 0xc2000000c2000000), v33), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
        *(uint128_t *)&local_b8[16] = v34;
        *(uint128_t *)&local_b8[32] = v35;
        sub_1413cf5a0(v10, ((struct s_140066da0_32 *)(local_b8)));
        goto L_b20;
    }
L_b18:
    if ((uint8_t)sub_1414314c0(v1) == 0) {
        ((struct class_146535450 *)((struct class_146535450 *)v5))->vf48(*(uint8_t *)&g_149fedda8);
    }
L_b20:
    if ((int8_t)a1->f0xc70_8 <= -1) {
        v38 = ((char *)((void *)a1)) + 3200;
        v39 = *(uint128_t *)v38;
        sub_144e40a00(v5, &local_178);
        local_168 = v_fmul32x4(v39, local_178);
        sub_1401e3b80(v5, &local_168);
        *(uint64_u *)v38 = 0x3f0000003f000000;
        *(uint64_u *)(((char *)(v38)) + 8) = 0x3f0000003f000000;
        a1->f0xc70_8 = a1->f0xc70_8 & 0x7f;
    }
    sub_143b14980(a1, 0);
    a1->f0xc70_8 = a1->f0xc70_8 | 0x10;
    *(uint32_u *)&local_138[116] = 0;
    v40 = *(uint64_u *)&local_138[120];
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_1e8[100] = 0;
    v41 = *(uint64_u *)&local_1e8[104];
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    return;
}

void sub_143b15d60(struct s_143b15d60_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 3168) = *(uint128_t *)a2;
    a1->f0xc58_32 = a1->f0xe50_32;
    return;
}

int32_t sub_143b15d80(struct s_143b13ef0_0 *a1, uint128_t a2, struct s_142c0bc60_2 *a3)
{
    uint64_t v1, v8, v11;
    float v2;
    uint128_t v3, v4, v5, v6, v7;
    void *v9, *v10;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = sub_142c0bc60(((uint64_t)(((char *)((void *)a1)) + 3248)), a2, a3, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if ((uint8_t)sub_143b13ef0(a1) == 0) {
        return v1;
    }
    v2 = as_f32((uint32_t)sub_143b14a00(((struct s_143b149b0_0 *)(a1)), a2));
    if (!(1.0f > v2)) {
        return v1;
    }
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0x3f800000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0x3f80000000000000;
    *(uint64_u *)&local_108[40] = 0;
    *(uint64_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[56] = 0x3f800000;
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_142c0bc60(((uint64_t)(((char *)((void *)a1)) + 3728)), a2, ((struct s_142c0bc60_2 *)(local_108)), 0) != 0) {
        sub_143b14140(((struct s_14001c6c0_32 *)(a1)), local_88, local_108, a3, v2);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)local_88;
        v4 = *(uint128_t *)&local_88[48];
        v5 = *(uint128_t *)&local_88[16];
        v6 = *(uint128_t *)&local_88[32];
        v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v4));
        v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        *(uint128_t *)(((char *)((void *)a3)) + 64) = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
        v9 = ((char *)((void *)a3)) + 32;
        *(uint128_t *)v9 = v_shuffle32x4(v5, *(uint128_u *)v9, 0, 1, 2, 7);
        v10 = ((char *)((void *)a3)) + 48;
        *(uint128_t *)v10 = v_shuffle32x4(v6, *(uint128_u *)v10, 0, 1, 2, 7);
    }
    *(uint32_u *)&local_108[116] = 0;
    v11 = *(uint64_u *)&local_108[120];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return v1;
}
