#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143185970.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004870.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14006be10.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401516f0.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1402956d0.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403e0520.h"
#include "unsorted/14055d480.h"
#include "unsorted/1405d1570.h"
#include "unsorted/1406d2230.h"
#include "unsorted/1406d2570.h"
#include "unsorted/140a9e210.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142363360.h"
#include "unsorted/142b98300.h"
#include "unsorted/1443731a0.h"
#include "unsorted/144376750.h"
#include "unsorted/144376820.h"
#include "unsorted/1447b3270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/145647140.h"

void *class_1463d1380__vf29(uint64_t a1, void *a2, struct s_143185970_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v12;
    void *v4;
    uint8_t v5;
    struct s_143186ec0_1 *v11;
    uint8_t local_e0[15];
    uint8_t local_d1[89];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a5;
    ((__regs_t (*)(FD_ANYARGS))class_1463d1380__vf28)((struct class_1463d1380 *)a1, a3,   &v2);
    v3 = VCALL(a3, 21)(a3);
    v4 = (void *)VCALL(a3, 36)(a3);
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
    if (v5 == 255) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)(v4 + ((uint64_t)v5 << 3) + 16);
    }
    if (((v3 == 0) | (v1 == -1)) == 0) {
        v7 = (uint64_t)local_d1 & 0xfffffffffffffff0;
        if (v7 == 0) {
            v8 = (uint64_t)sub_143186d90;
            v9 = (uint64_t)sub_141b7b630;
            v10 = (uint64_t)sub_140004380;
        } else {
            *(uint64_u *)v7 = v3;
            *(uint32_u *)(v7 + 8) = v1;
            *(uint64_u *)(v7 + 16) = v6;
            v8 = (uint64_t)sub_143186d90;
            v9 = (uint64_t)sub_141b7b630;
            v10 = (uint64_t)sub_140004380;
        }
    } else {
        v8 = (uint64_t)sub_140004870;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)&local_d1[65] = v8;
    *(uint64_u *)&local_d1[73] = v9;
    *(uint64_u *)&local_d1[81] = v10;
    v11 = (struct s_143186ec0_1 *)sub_1406d2460((uint32_t)v2);
    if ((uint32_t)v2 >= 2) {
        if ((uint32_t)v2 == 2) {
            *(ptr_u *)local_78 = local_e0;
            *(ptr_u *)&local_78[8] = (void *)sub_143186dc0;
            *(ptr_u *)&local_78[16] = (void *)sub_143186de0;
            *(ptr_u *)&local_78[24] = (void *)sub_143186e30;
            sub_143186ec0(a2, v11, v4, a4, local_78);
            goto L_b13;
        }
        if ((uint32_t)v2 != 3) {
            *(uint32_u *)a2 = 0;
            goto L_b13;
        }
    }
    *(ptr_u *)local_58 = local_e0;
    *(ptr_u *)&local_58[8] = (void *)sub_143186dc0;
    *(ptr_u *)&local_58[16] = (void *)sub_143186de0;
    *(ptr_u *)&local_58[24] = (void *)sub_143186e30;
    sub_143186e50(a2, a3, v11, a4, local_58);
L_b13:
    v12 = *(uint64_u *)&local_d1[81];
    if (v12 != 0) {
        ((fn_t)v12)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    return a2;
}

uint64_t class_1463d1380__vf30(uint64_t a1, void *a2, void *a3, struct s_143185b20_3 *a4)
{
    void *v1, *v6;
    uint8_t v2;
    struct s_143185b20_32 *v3;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_460[40];
    uint8_t local_438[1024];

    v1 = (void *)VCALL(a3, 36)(a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (uint32_t)sub_1443731a0(a4->f0x4_32, a4->f0x8_64);
    v5 = ((v3->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
    v6 = *(ptr_u *)a2;
    v7 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
    v8 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    if (v6 == NULL) {
        v9 = 0;
    } else {
        v9 = *(uint64_u *)v6;
    }
    if (v9 == v8) {
        v1 = (void *)v9;
    } else {
        *(uint32_u *)&local_460[32] = 256;
        memset(local_438, 0, 1024);
        *(uint32_u *)&local_460[36] = 256;
        *(ptr_u *)local_460 = v3;
        *(ptr_u *)&local_460[8] = a4;
        *(ptr_u *)&local_460[16] = local_438;
        *(uint32_u *)&local_460[24] = 0;
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144e2ac90)(*(uint64_u *)(v1 + 168), v8, (__clobbered_r8 & 0xffffffffffff0000) | 11, sub_143186c30, sub_143186cc0, local_460, a2);
    }
    return (uint64_t)v1;
}

void class_1463d1380__vf31(uint64_t a1, uint64_t a2, struct s_143185c60_2 *a3, struct s_143185c60_3 *a4)
{
    uint128_t xmm7;
    uint64_t v1, v9, v13, v15, v17, v19, v23, v27, v32, v35, v36, v39, v45, v48, v49, v52, v54, v55, v60,
        v62, v65, v76, v78, v85, v92, v97, v102, v105, v106, v110, v112, v113, v118, v123, v129, v132,
        v133, v136, v138, v139, v144, v147, v148, v149;
    uint8_t v2;
    struct s_143185c60_32 *v3;
    struct s_140004b40_0 *v4;
    struct s_143185c60_33 *v5;
    uint32_t v6, v11, v14, v16, v18, v20, v21, v25, v26, v29, v30, v31, v33, v34, v37, v38, v59, v61,
        v67, v68, v71, v73, v74, v75, v77, v79, v80, v81, v84, v87, v88, v89, v90, v91, v93, v94, v95,
        v96, v117, v119, v121, v122, v143, v145;
    void *v7, *v12, *v22, *v28, *v58, *v63, *v64, *v69, *v72, *v82, *v86, *v116, *v120, *v142, *v146;
    uint128_t v8, v43, v50, v101, v108, v127, v134;
    struct s_143185c60_34 *v10;
    bool v24, v70, v83;
    v256_t v40, v41, v42, v44, v46, v47, v51, v53, v56, v57, v98, v99, v100, v103, v104, v107, v109, v111,
        v114, v115, v124, v125, v126, v128, v130, v131, v135, v137, v140, v141;
    struct s_143185c60_35 *v66;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[56];
    uint8_t local_110[56];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = VCALL(a3, 36)(a3);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    *(ptr_u *)local_148 = v3;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x9c_32 == 0) {
        return;
    }
    if (a3->f0x30_8 == 3) {
        if (a4->f0x20_32 != 0) {
            v4 = (void *)v3 + 120;
            sub_140004b40(v4);
            if (v3->f0xe8_8 == 0) {
                v3->f0xe8_8 = 1;
                *(ptr_u *)&local_148[16] = v4;
                *(ptr_u *)&local_148[24] = a4;
                *(uint64_u *)&local_148[32] = a2;
                sub_142ba2480(local_110, (void *)v3 + 192);
                v5 = *(ptr_u *)local_148;
                v6 = v5->f0x9c_32;
                if (v6 != 0) {
                    v7 = (void *)v5->f0xa0_64;
                    v8 = v_eq32x4(xmm7, xmm7);
                    *(ptr_u *)&local_148[40] = v7 + (uint64_t)v6 * 40;
                    *(v256_u *)&local_110[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                    v9 = __clobbered_r9;
                    do {
                        v10 = *(ptr_u *)(v7 + 32);
                        v11 = *(uint32_u *)&g_149aaefb0;
                        v12 = *(ptr_u *)&g_149aaefb8;
                        if (v11 == 0) {
                            v13 = 0;
                        } else {
                            v13 = 0;
                            while (*(uint32_u *)(v12 + (v13 << 3)) == 0) {
                                v13 = v13 + 1;
                                if (v11 == v13) goto L_b15;
                            }
                        }
                        if ((uint32_t)v13 == v11) goto L_b15;
                        for (;;) {
                            v14 = v10->f0x18_32;
                            local_168 = (uint64_t)v12;
                            *(ptr_u *)&local_148[48] = v7;
                            if (v14 != 0) {
                                v15 = (uint64_t)(uint32_t)v13 << 3;
                                v16 = *(uint32_u *)(local_168 + v15);
                                if (v16 != 0) {
                                    v17 = v10->f0x20_64;
                                    v18 = v14 - 1;
                                    v19 = v16 & v18;
                                    v20 = *(uint32_u *)(v17 + (v19 << 3));
                                    v9 = (v9 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
                                    if (v20 != 0 && v20 != v16) {
                                        do {
                                            v19 = (uint32_t)((v17 + 8 + (v19 << 3) - v17) >> 3) & v18;
                                            v21 = *(uint32_u *)(v17 + (v19 << 3));
                                            v9 = (v9 & 0xffffffffffffff00) | (uint8_t)(v21 != 0);
                                        } while (v21 != 0 && v21 != v16);
                                    }
                                    if ((uint8_t)v9 != 0) {
                                        v22 = (void *)local_168;
                                        v23 = v14;
                                        for (;;) {
                                            v24 = (uint32_t)v23 == 0;
                                            if (!v24) {
                                                v25 = *(uint32_u *)(v22 + v15);
                                                v26 = v23 - 1;
                                                v27 = v25 & v26;
                                                v28 = (void *)(v17 + (v27 << 3));
                                                v29 = *(uint32_u *)v28;
                                                if (v29 != v25) {
                                                    v9 = v29;
                                                    while ((uint32_t)v9 != 0) {
                                                        v27 = (uint32_t)(((uint64_t)v28 - v17 + 8) >> 3) & v26;
                                                        v28 = (void *)(v17 + (v27 << 3));
                                                        v30 = *(uint32_u *)v28;
                                                        if (v30 == v25) {
                                                            v9 = v30;
                                                            goto L_b63;
                                                        }
                                                        v9 = v30;
                                                    }
                                                    if (v10->f0x1c_32 == (uint32_t)v23 * 75 / 100) goto L_b33;
                                                    *(uint32_u *)v28 = v25;
                                                    v10->f0x1c_32 = v10->f0x1c_32 + 1;
                                                    v17 = v10->f0x20_64;
                                                    v31 = v10->f0x18_32;
                                                    v32 = (uint64_t)v28 - v17;
                                                    v33 = v32 >> 3;
                                                    if (v31 != (uint32_t)(v32 >> 3)) {
                                                        for (;;) {
                                                            if (*(uint32_u *)(v17 + ((uint64_t)v33 << 3)) != 0) break;
                                                            v34 = v33 + 1;
                                                            if (v31 == v34) {
                                                                v33 = v31;
                                                                break;
                                                            }
                                                            v33 = v34;
                                                        }
                                                    }
                                                    v35 = v33;
                                                    sub_1405d1570(v17 + (v35 << 3) + 4);
                                                    break;
                                                }
                                                v9 = v29;
                                                for (;;) {
                                                L_b63:
                                                    if ((uint32_t)v23 == (uint32_t)v27) break;
                                                    v36 = (uint32_t)v27;
                                                    if (*(uint32_u *)(v17 + (v36 << 3)) != 0) {
                                                        v23 = v36;
                                                        break;
                                                    }
                                                    v27 = (uint32_t)v27 + 1;
                                                }
                                                v35 = (uint32_t)v23;
                                                break;
                                            }
                                        L_b33:
                                            v37 = v23 << 1;
                                            v38 = v37 < 33 ? 32 : v37;
                                            v39 = sub_144d9c140(4, (uint64_t)v38 << 3);
                                            v40 = *(v256_u *)&local_110[24];
                                            v10->f0x20_64 = v39;
                                            v10->f0x18_32 = v38;
                                            v41 = zext256_64((uint64_t)v38 - 1);
                                            v42 = v_shuffle64x4(v41, v41, 0, 0, 0, 0);
                                            v43 = trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000);
                                            v44 = xor256(v40, v42);
                                            v45 = 0;
                                            do {
                                                v46 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                                                v47 = or256(v46, v256(0x3, 0x2, 0x1, 0x0));
                                                v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v43));
                                                v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v8);
                                                if (((uint8_t)v49 & 1) != 0) {
                                                    *(uint32_u *)(v39 + (v45 << 3)) = 0;
                                                }
                                                if (((uint8_t)(v49 >> 16) & 1) != 0) {
                                                    *(uint32_u *)(v39 + (v45 << 3) + 8) = 0;
                                                }
                                                v50 = v_truncsats32to16x8(zext256_128(v43));
                                                v51 = concat256_128(v50, v_truncsats32to16x8(v_sgt64x4(xor256(v40, v47), v44)));
                                                v52 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v8);
                                                if (((uint8_t)v52 & 1) != 0) {
                                                    *(uint32_u *)(v39 + (v45 << 3) + 16) = 0;
                                                }
                                                if (((uint8_t)(v52 >> 16) & 1) != 0) {
                                                    *(uint32_u *)(v39 + (v45 << 3) + 24) = 0;
                                                }
                                                v53 = or256(v46, v256(0x7, 0x6, 0x5, 0x4));
                                                v54 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v43));
                                                v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v8);
                                                if (((uint8_t)(v55 >> 32) & 1) != 0) {
                                                    *(uint32_u *)(v39 + (v45 << 3) + 32) = 0;
                                                }
                                                if (((uint8_t)(v55 >> 48) & 1) != 0) {
                                                    *(uint32_u *)(v39 + (v45 << 3) + 40) = 0;
                                                }
                                                v56 = v_sgt64x4(xor256(v40, v53), v44);
                                                v57 = concat256_128(v_truncsats32to16x8(v56), v50);
                                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                                                    *(uint32_u *)(v39 + (v45 << 3) + 48) = 0;
                                                }
                                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                                                    *(uint32_u *)(v39 + (v45 << 3) + 56) = 0;
                                                }
                                                v45 = v45 + 8;
                                            } while ((((uint64_t)v38 + 7) & 0x1fffffff8) != v45);
                                            if (!v24) {
                                                v58 = (void *)v17;
                                                do {
                                                    v59 = *(uint32_u *)v58;
                                                    if (v59 == 0) goto continue_b58;
                                                    v60 = v10->f0x20_64;
                                                    v61 = v10->f0x18_32 - 1;
                                                    v62 = v61 & v59;
                                                    while (*(uint32_u *)(v60 + (v62 << 3)) != 0) {
                                                        v62 = (uint32_t)((v60 + 8 + (v62 << 3) - v60) >> 3) & v61;
                                                    }
                                                    v63 = (void *)(v60 + (v62 << 3));
                                                    *(uint32_u *)v63 = v59;
                                                    *(uint32_u *)(v63 + 4) = *(uint32_u *)(v58 + 4);
                                                    *(uint32_u *)v58 = 0;
                                                continue_b58:
                                                    v58 = v58 + 8;
                                                } while ((uint64_t)v58 != v17 + ((uint64_t)(uint32_t)v23 << 3));
                                            }
                                            if (v17 != 0) {
                                                sub_144d9c130(v17);
                                            }
                                            v23 = v10->f0x18_32;
                                            v17 = v10->f0x20_64;
                                        }
                                        if (*(uint16_u *)(v17 + (v35 << 3) + 6) != 0) {
                                            v64 = (void *)local_168;
                                            local_150 = (uint64_t)v10;
                                            local_158 = v17;
                                            local_160 = v35;
                                            *(uint32_u *)&local_148[12] = *(uint32_u *)(v64 + v15 + 4);
                                            v65 = 0;
                                            do {
                                                v66 = *(ptr_u *)local_148;
                                                v67 = *(uint32_u *)((v65 << 2) + v10->f0x30_64 + ((uint64_t)*(uint16_u *)(v17 + (v35 << 3) + 4) << 2));
                                                for (;;) {
                                                    v68 = v66->f0xb0_32;
                                                    v69 = (void *)v66->f0xb8_64;
                                                    v70 = v68 == 0;
                                                    if (!v70) {
                                                        v71 = v68 - 1;
                                                        v72 = v69 + ((uint64_t)(v71 & v67) << 3);
                                                        v73 = *(uint32_u *)v72;
                                                        if (v73 != v67) {
                                                            v74 = v73;
                                                            while (v74 != 0) {
                                                                v72 = v69 + ((uint64_t)((uint32_t)(((uint64_t)v72 - (uint64_t)v69 + 8) >> 3) & v71) << 3);
                                                                v75 = *(uint32_u *)v72;
                                                                if (v75 == v67) goto L_b138;
                                                                v74 = v75;
                                                            }
                                                            if (v66->f0xb4_32 == v68 * 75 / 100) goto L_1431861e0;
                                                            *(uint32_u *)v72 = v67;
                                                            v66->f0xb4_32 = v66->f0xb4_32 + 1;
                                                            v76 = v66->f0xb8_64;
                                                            v77 = v66->f0xb0_32;
                                                            v78 = (uint64_t)v72 - v76;
                                                            v79 = v78 >> 3;
                                                            if (v77 != (uint32_t)(v78 >> 3)) {
                                                                for (;;) {
                                                                    if (*(uint32_u *)(v76 + ((uint64_t)v79 << 3)) != 0) break;
                                                                    v80 = v79 + 1;
                                                                    if (v77 == v80) {
                                                                        v79 = v77;
                                                                        break;
                                                                    }
                                                                    v79 = v80;
                                                                }
                                                            }
                                                            *(uint32_u *)(v76 + ((uint64_t)v79 << 3) + 4) = 0;
                                                        }
                                                        for (;;) {
                                                        L_b138:
                                                            v81 = v66->f0xb0_32;
                                                            v82 = (void *)v66->f0xb8_64;
                                                            v83 = v81 == 0;
                                                            if (!v83) {
                                                                v84 = v81 - 1;
                                                                v85 = v84 & v67;
                                                                v86 = v82 + (v85 << 3);
                                                                v87 = *(uint32_u *)v86;
                                                                if (v87 != v67) {
                                                                    v88 = v87;
                                                                    while (v88 != 0) {
                                                                        v85 = (uint32_t)(((uint64_t)v86 - (uint64_t)v82 + 8) >> 3) & v84;
                                                                        v86 = v82 + (v85 << 3);
                                                                        v89 = *(uint32_u *)v86;
                                                                        if (v89 == v67) goto L_b150;
                                                                        v88 = v89;
                                                                    }
                                                                    if (v66->f0xb4_32 == v81 * 75 / 100) goto L_14318648c;
                                                                    *(uint32_u *)v86 = v67;
                                                                    v66->f0xb4_32 = v66->f0xb4_32 + 1;
                                                                    v82 = (void *)v66->f0xb8_64;
                                                                    v90 = (uint32_t)(((uint64_t)v86 - (uint64_t)v82) >> 3);
                                                                    v91 = v66->f0xb0_32;
                                                                    if (v91 == v90) {
                                                                        v92 = v90;
                                                                        break;
                                                                    }
                                                                    v10 = (struct s_143185c60_34 *)local_150;
                                                                    v17 = local_158;
                                                                    v35 = local_160;
                                                                    v92 = v90;
                                                                    for (;;) {
                                                                        if (*(uint32_u *)(v82 + ((uint64_t)(uint32_t)v92 << 3)) != 0) goto break_b157;
                                                                        v93 = (uint32_t)v92 + 1;
                                                                        if (v91 == v93) {
                                                                            v92 = v91;
                                                                            goto break_b157;
                                                                        }
                                                                        v92 = v93;
                                                                    }
                                                                }
                                                            L_b150:
                                                                if (v81 == (uint32_t)v85) {
                                                                    v92 = v81;
                                                                    break;
                                                                }
                                                                v10 = (struct s_143185c60_34 *)local_150;
                                                                v17 = local_158;
                                                                v35 = local_160;
                                                                for (;;) {
                                                                    v92 = (uint32_t)v85;
                                                                    if (*(uint32_u *)(v82 + (v92 << 3)) != 0) break;
                                                                    v94 = (uint32_t)v85 + 1;
                                                                    if (v81 == v94) {
                                                                        v92 = v81;
                                                                        goto break_b157;
                                                                    }
                                                                    v85 = v94;
                                                                }
                                                                goto break_b157;
                                                            }
                                                        L_14318648c:
                                                            v95 = v81 << 1;
                                                            v96 = v95 < 33 ? 32 : v95;
                                                            v97 = sub_144d9c140(4, (uint64_t)v96 << 3);
                                                            v98 = *(v256_u *)&local_110[24];
                                                            v66->f0xb8_64 = v97;
                                                            v66->f0xb0_32 = v96;
                                                            v99 = zext256_64((uint64_t)v96 - 1);
                                                            v100 = v_shuffle64x4(v99, v99, 0, 0, 0, 0);
                                                            v101 = trunc128_256(v100) ^ u128(0x8000000000000000, 0x8000000000000000);
                                                            v102 = 0;
                                                            do {
                                                                v103 = v_shuffle64x4(zext256_64(v102), zext256_64(v102), 0, 0, 0, 0);
                                                                v104 = or256(v103, v256(0x3, 0x2, 0x1, 0x0));
                                                                v105 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v104) ^ u128(0x8000000000000000, 0x8000000000000000), v101));
                                                                v106 = v_truncsats32to16x4((((uint128_t)v105 << 64) | v105) ^ v8);
                                                                if (((uint8_t)v106 & 1) != 0) {
                                                                    *(uint32_u *)(v97 + (v102 << 3)) = 0;
                                                                }
                                                                if (((uint8_t)(v106 >> 16) & 1) != 0) {
                                                                    *(uint32_u *)(v97 + (v102 << 3) + 8) = 0;
                                                                }
                                                                v107 = xor256(v98, v100);
                                                                v108 = v_truncsats32to16x8(v100);
                                                                v109 = concat256_128(v108, v_truncsats32to16x8(v_sgt64x4(xor256(v98, v104), v107)));
                                                                v110 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 128) ^ v8);
                                                                if (((uint8_t)v110 & 1) != 0) {
                                                                    *(uint32_u *)(v97 + (v102 << 3) + 16) = 0;
                                                                }
                                                                if (((uint8_t)(v110 >> 16) & 1) != 0) {
                                                                    *(uint32_u *)(v97 + (v102 << 3) + 24) = 0;
                                                                }
                                                                v111 = or256(v103, v256(0x7, 0x6, 0x5, 0x4));
                                                                v112 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v111) ^ u128(0x8000000000000000, 0x8000000000000000), v101));
                                                                v113 = v_truncsats32to16x4((((uint128_t)v112 << 64) | v112) ^ v8);
                                                                if (((uint8_t)(v113 >> 32) & 1) != 0) {
                                                                    *(uint32_u *)(v97 + (v102 << 3) + 32) = 0;
                                                                }
                                                                if (((uint8_t)(v113 >> 48) & 1) != 0) {
                                                                    *(uint32_u *)(v97 + (v102 << 3) + 40) = 0;
                                                                }
                                                                v114 = v_sgt64x4(xor256(v98, v111), v107);
                                                                v115 = concat256_128(v_truncsats32to16x8(v114), v108);
                                                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                                                                    *(uint32_u *)(v97 + (v102 << 3) + 48) = 0;
                                                                }
                                                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                                                                    *(uint32_u *)(v97 + (v102 << 3) + 56) = 0;
                                                                }
                                                                v102 = v102 + 8;
                                                            } while ((((uint64_t)v96 + 7) & 0x1fffffff8) != v102);
                                                            if (v83) {
                                                                v9 = __clobbered_r9;
                                                            } else {
                                                                v116 = v82;
                                                                v9 = __clobbered_r9;
                                                                do {
                                                                    v117 = *(uint32_u *)v116;
                                                                    if (v117 == 0) goto continue_b135;
                                                                    v118 = v66->f0xb8_64;
                                                                    v119 = v66->f0xb0_32 - 1;
                                                                    v9 = v119 & v117;
                                                                    while (*(uint32_u *)(v118 + (v9 << 3)) != 0) {
                                                                        v9 = (uint32_t)((v118 + 8 + (v9 << 3) - v118) >> 3) & v119;
                                                                    }
                                                                    v120 = (void *)(v118 + (v9 << 3));
                                                                    *(uint32_u *)v120 = v117;
                                                                    *(uint32_u *)(v120 + 4) = *(uint32_u *)(v116 + 4);
                                                                    *(uint32_u *)v116 = 0;
                                                                continue_b135:
                                                                    v116 = v116 + 8;
                                                                } while ((uint64_t)v116 != (uint64_t)v82 + ((uint64_t)v81 << 3));
                                                            }
                                                            if (v82 != NULL) {
                                                                sub_144d9c130(v82);
                                                                v9 = __clobbered_r9;
                                                            }
                                                        }
                                                        v17 = local_158;
                                                        v35 = local_160;
                                                        v10 = (struct s_143185c60_34 *)local_150;
                                                        break;
                                                    }
                                                L_1431861e0:
                                                    v121 = v68 << 1;
                                                    v122 = v121 < 33 ? 32 : v121;
                                                    v123 = sub_144d9c140(4, (uint64_t)v122 << 3);
                                                    v124 = *(v256_u *)&local_110[24];
                                                    v66->f0xb8_64 = v123;
                                                    v66->f0xb0_32 = v122;
                                                    v125 = zext256_64((uint64_t)v122 - 1);
                                                    v126 = v_shuffle64x4(v125, v125, 0, 0, 0, 0);
                                                    v127 = trunc128_256(v126) ^ u128(0x8000000000000000, 0x8000000000000000);
                                                    v128 = xor256(v124, v126);
                                                    v129 = 0;
                                                    do {
                                                        v130 = v_shuffle64x4(zext256_64(v129), zext256_64(v129), 0, 0, 0, 0);
                                                        v131 = or256(v130, v256(0x3, 0x2, 0x1, 0x0));
                                                        v132 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v131) ^ u128(0x8000000000000000, 0x8000000000000000), v127));
                                                        v133 = v_truncsats32to16x4((((uint128_t)v132 << 64) | v132) ^ v8);
                                                        if (((uint8_t)v133 & 1) != 0) {
                                                            *(uint32_u *)(v123 + (v129 << 3)) = 0;
                                                        }
                                                        if (((uint8_t)(v133 >> 16) & 1) != 0) {
                                                            *(uint32_u *)(v123 + (v129 << 3) + 8) = 0;
                                                        }
                                                        v134 = v_truncsats32to16x8(zext256_128(v127));
                                                        v135 = concat256_128(v134, v_truncsats32to16x8(v_sgt64x4(xor256(v124, v131), v128)));
                                                        v136 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), 128) ^ v8);
                                                        if (((uint8_t)v136 & 1) != 0) {
                                                            *(uint32_u *)(v123 + (v129 << 3) + 16) = 0;
                                                        }
                                                        if (((uint8_t)(v136 >> 16) & 1) != 0) {
                                                            *(uint32_u *)(v123 + (v129 << 3) + 24) = 0;
                                                        }
                                                        v137 = or256(v130, v256(0x7, 0x6, 0x5, 0x4));
                                                        v138 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v137) ^ u128(0x8000000000000000, 0x8000000000000000), v127));
                                                        v139 = v_truncsats32to16x4((((uint128_t)v138 << 64) | v138) ^ v8);
                                                        if (((uint8_t)(v139 >> 32) & 1) != 0) {
                                                            *(uint32_u *)(v123 + (v129 << 3) + 32) = 0;
                                                        }
                                                        if (((uint8_t)(v139 >> 48) & 1) != 0) {
                                                            *(uint32_u *)(v123 + (v129 << 3) + 40) = 0;
                                                        }
                                                        v140 = v_sgt64x4(xor256(v124, v137), v128);
                                                        v141 = concat256_128(v_truncsats32to16x8(v140), v134);
                                                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                                                            *(uint32_u *)(v123 + (v129 << 3) + 48) = 0;
                                                        }
                                                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v140, v140, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                                                            *(uint32_u *)(v123 + (v129 << 3) + 56) = 0;
                                                        }
                                                        v129 = v129 + 8;
                                                    } while ((((uint64_t)v122 + 7) & 0x1fffffff8) != v129);
                                                    if (v70) {
                                                        v9 = __clobbered_r9;
                                                    } else {
                                                        v142 = v69;
                                                        v9 = __clobbered_r9;
                                                        do {
                                                            v143 = *(uint32_u *)v142;
                                                            if (v143 == 0) goto continue_b102;
                                                            v144 = v66->f0xb8_64;
                                                            v145 = v66->f0xb0_32 - 1;
                                                            v9 = v145 & v143;
                                                            while (*(uint32_u *)(v144 + (v9 << 3)) != 0) {
                                                                v9 = (uint32_t)((v144 + 8 + (v9 << 3) - v144) >> 3) & v145;
                                                            }
                                                            v146 = (void *)(v144 + (v9 << 3));
                                                            *(uint32_u *)v146 = v143;
                                                            *(uint32_u *)(v146 + 4) = *(uint32_u *)(v142 + 4);
                                                            *(uint32_u *)v142 = 0;
                                                        continue_b102:
                                                            v142 = v142 + 8;
                                                        } while ((uint64_t)v142 != (uint64_t)v69 + ((uint64_t)v68 << 3));
                                                    }
                                                    if (v69 != NULL) {
                                                        sub_144d9c130(v69);
                                                        v9 = __clobbered_r9;
                                                    }
                                                }
                                            break_b157:
                                                v65 = v65 + 1;
                                                v147 = (uint64_t)v82 + ((uint64_t)(uint32_t)v92 << 3) + 4;
                                                *(uint32_u *)v147 = *(uint32_u *)v147 | *(uint32_u *)&local_148[12];
                                            } while (v65 < *(uint16_u *)(v17 + (v35 << 3) + 6));
                                        }
                                    }
                                }
                            }
                            v7 = *(ptr_u *)&local_148[48];
                            v12 = (void *)local_168;
                            v13 = (uint32_t)v13 + 1;
                            for (;;) {
                                if ((uint32_t)v13 >= v11) {
                                    if ((uint32_t)v13 == v11) goto L_b15;
                                } else if (*(uint32_u *)(v12 + ((uint64_t)(uint32_t)v13 << 3)) != 0) break;
                                v13 = (uint32_t)v13 + 1;
                            }
                        }
                    L_b15:
                        v7 = v7 + 40;
                    } while ((uint64_t)v7 != *(uint64_u *)&local_148[40]);
                }
                sub_142363360(*(uint64_u *)local_110);
                v4 = *(ptr_u *)&local_148[16];
                a4 = *(ptr_u *)&local_148[24];
                a2 = *(uint64_u *)&local_148[32];
            }
            sub_144d9dab0(v4);
            *(ptr_u *)local_110 = local_148;
            v3 = *(ptr_u *)local_148;
            *(ptr_u *)local_b8 = local_110;
            *(ptr_u *)&local_110[8] = a4;
            *(uint64_u *)&local_110[16] = a2;
            *(ptr_u *)&local_b8[8] = (void *)sub_143186b40;
            *(ptr_u *)&local_b8[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            v148 = (uint64_t)local_b8;
            v149 = 0;
            sub_1447b3270(v3, v148, v149);
            return;
        }
    }
    *(ptr_u *)local_110 = local_148;
    *(ptr_u *)&local_110[8] = a4;
    *(uint64_u *)&local_110[16] = a2;
    *(ptr_u *)local_d8 = local_110;
    *(ptr_u *)&local_d8[8] = (void *)sub_143186b90;
    *(ptr_u *)&local_d8[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    v148 = (uint64_t)local_d8;
    v149 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_1447b3270(v3, v148, v149);
    return;
}

void class_1463d1380__vf32(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t v2;
    struct s_143186960_32 *v3;
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = VCALL(a3, 36)(a3);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        local_50 = (uint64_t)v3;
        if (v3 != NULL && v3->f0x9c_32 != 0) {
            *(ptr_u *)local_48 = &local_50;
            *(uint64_u *)&local_48[8] = a4;
            *(ptr_u *)local_30 = local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_143186a30;
            *(uint64_u *)&local_48[16] = a2;
            *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1447b3270(v3, local_30, 1);
        }
    }
    return;
}

int32_t class_1463d1380__vf33(uint64_t a1, struct s_143186a00_1 *a2, uint32_t a3)
{
    uint64_t r9;
    uint64_t v1;

    if (a2->f0x30_8 != 3) {
        return 0;
    }
    if (a3 > 2) {
        if (a3 - 5 <= 1) {
            return 0;
        }
        v1 = 0;
    } else {
        v1 = (r9 & 0xffffffffffffff00) | 1;
    }
    return sub_14527f5c0(a2, 0, 0, v1);
}

int32_t sub_143186a30(struct s_143186a30_0 *a1, uint32_t a2)
{
    struct s_143186a30_32 *v1;
    uint32_t v2, v5, v10, v13, v14;
    struct s_143186a30_33 *v3;
    void *v4, *v12;
    uint64_t v6, v7, v11, v15;
    struct s_143186a30_34 *v8;
    struct s_143186a30_35 *v9;

    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143186a30_33 *)a1->f0x8_64;
    v4 = (void *)v1->f0xa0_64;
    v5 = v3->f0x4_32;
    v6 = v3->f0x8_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v4 + v7 + 32);
        if ((uint8_t)sub_144376750(v8->f0x8_64, v8->f0x10_16, a2, v5, v6) != 0) break;
        v7 = v7 + 40;
        if (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) == v7) {
            return 0;
        }
    }
    v9 = (struct s_143186a30_35 *)a1->f0x10_64;
    v10 = v9->f0x4_32;
    if (v10 != v9->f0x0_32) {
        v11 = v10;
        v12 = (void *)v9->f0x8_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
        v14 = v9->f0x4_32;
        if (v14 != 0) {
            memcpy(v12, v9->f0x8_64, (uint64_t)v14 << 2);
        }
        v15 = v9->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v9->f0x8_64 = (uint64_t)v12;
        v9->f0x0_32 = v13;
        v11 = v9->f0x4_32;
    }
    v9->f0x4_32 = v11 + 1;
    *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = a2;
    return 0;
}

int8_t sub_143186b40(struct s_143186b40_0 *a1, uint32_t a2)
{
    struct s_143186b40_33 *v1;
    uint32_t v2;
    void *v3;

    if ((uint8_t)sub_144376820(*(uint64_u *)a1->f0x0_64, a2, *(uint32_u *)(a1->f0x8_64 + 32)) != 0) {
        v1 = (struct s_143186b40_33 *)a1->f0x10_64;
        v2 = v1->f0x4_32;
        if (v2 >= v1->f0x0_32) {
            return 1;
        }
        v3 = (void *)v1->f0x8_64;
        v1->f0x4_32 = v2 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v2 << 2)) = a2;
    }
    return 0;
}

int8_t sub_143186b90(struct s_143186b90_0 *a1, uint32_t a2)
{
    struct s_143186b90_32 *v1;
    uint32_t v2, v5, v10;
    struct s_143186b90_33 *v3;
    void *v4, *v11;
    uint64_t v6, v7;
    struct s_143186b90_34 *v8;
    struct s_143186b90_35 *v9;

    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143186b90_33 *)a1->f0x8_64;
    v4 = (void *)v1->f0xa0_64;
    v5 = v3->f0x4_32;
    v6 = v3->f0x8_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v4 + v7 + 32);
        if ((uint8_t)sub_144376750(v8->f0x8_64, v8->f0x10_16, a2, v5, v6) != 0) break;
        v7 = v7 + 40;
        if (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) == v7) {
            return 0;
        }
    }
    v9 = (struct s_143186b90_35 *)a1->f0x10_64;
    v10 = v9->f0x4_32;
    if (v10 >= v9->f0x0_32) {
        return 1;
    }
    v11 = (void *)v9->f0x8_64;
    v9->f0x4_32 = v10 + 1;
    *(uint32_u *)(v11 + ((uint64_t)v10 << 2)) = a2;
    return 0;
}

int32_t sub_143186c30(struct s_143186c30_0 *a1)
{
    struct s_1447b3270_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[32];

    v1 = (struct s_1447b3270_0 *)a1->f0x0_64;
    local_58 = (uint64_t)v1;
    v2 = a1->f0x10_64;
    v3 = a1->f0x8_64;
    local_64 = 0;
    local_60 = v2;
    *(ptr_u *)local_30 = &local_58;
    *(uint64_u *)&local_30[8] = v3;
    *(ptr_u *)&local_30[16] = &local_60;
    *(ptr_u *)&local_30[24] = &local_64;
    *(ptr_u *)local_50 = local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_143186cf0;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1447b3270(v1, local_50, 1);
    v4 = local_64;
    a1->f0x18_32 = v4;
    return v4 << 2;
}

int32_t sub_143186cc0(struct s_143186cc0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1->f0x18_32 << 2;
    memcpy(a2, a1->f0x10_64, v1);
    return v1;
}

int32_t sub_143186cf0(struct s_143186cf0_0 *a1, uint32_t a2)
{
    struct s_143186cf0_32 *v1;
    uint32_t v2, v5, v10;
    struct s_143186cf0_33 *v3;
    void *v4, *v9, *v11;
    uint64_t v6, v7;
    struct s_143186cf0_34 *v8;

    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143186cf0_33 *)a1->f0x8_64;
    v4 = (void *)v1->f0xa0_64;
    v5 = v3->f0x4_32;
    v6 = v3->f0x8_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v4 + v7 + 32);
        if ((uint8_t)sub_144376750(v8->f0x8_64, v8->f0x10_16, a2, v5, v6) != 0) break;
        v7 = v7 + 40;
        if (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) == v7) {
            return 0;
        }
    }
    v9 = (void *)a1->f0x18_64;
    v10 = *(uint32_u *)v9;
    v11 = *(ptr_u *)a1->f0x10_64;
    *(uint32_u *)v9 = v10 + 1;
    *(uint32_u *)(v11 + ((uint64_t)v10 << 2)) = a2;
    return 0;
}

int8_t sub_143186d90(struct s_143186d90_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1401b5a00(a1->f0x10_64, a2);
    v2 = a1->f0x8_32;
    if (v2 != (uint32_t)v1) {
        return sub_144e06070(a1->f0x0_64, v2, (uint32_t)v1);
    }
    return 1;
}

void sub_143186dc0(struct s_143186dc0_0 *a1, void *a2)
{
    ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, *(uint32_u *)a2); return;
}

void sub_143186de0(struct s_143186de0_0 *a1, struct s_143186de0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a2->f0x58_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x50_64 = a2->f0x50_64;
        a1->f0x58_64 = v1;
        a1->f0x60_64 = a2->f0x60_64;
    }
    return;
}

void sub_143186e30(struct s_143186e30_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
}

void sub_143186e50(void *a1, void *a2, struct s_143186ec0_1 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (void *)a5;
    v2 = (void *)VCALL(a2, 36)(a2);
    *(v256_u *)local_48 = *(v256_u *)v1;
    sub_143186ec0(&local_4c, a3, v2, a4, local_48);
    *(uint32_u *)a1 = local_4c;
    return;
}

void sub_143186ec0(void *a1, struct s_143186ec0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v7, v11, v12, v14, v16, v21, v34, v42, v57, v65, v66, v67, v68, v73, v88, v89, v90,
        v92;
    uint8_t v2;
    struct s_143186ec0_32 *v3;
    struct s_143186ec0_33 *v5;
    uint32_t v6, v18, v20, v23, v24, v27, v28, v29, v30, v31, v32, v33, v35, v36, v39, v41, v43, v44,
        v46, v47, v50, v51, v52, v53, v54, v55, v56, v62, v63, v64, v69, v71, v74, v76, v78, v79, v82,
        v83, v84, v85, v86, v91;
    struct s_143186ec0_38 *v8;
    uint16_t v9;
    struct s_143186ec0_40 *v10, *v13;
    void *v15, *v19, *v25, *v37, *v38, *v40, *v48, *v58, *v59, *v61, *v77, *v80;
    struct s_143186ec0_41 *v17;
    uint128_t v22, v26, v45, v49, v72, v81;
    struct s_143186ec0_45 *v60;
    struct s_143186ec0_46 *v70;
    struct s_143186ec0_47 *v75;
    struct s_143186ec0_48 *v87;
    uint8_t local_98[8];
    uint8_t local_90[80];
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
    v1 = *(uint8_t *)&g_14a95df40;
    *(uint64_u *)&local_90[48] = a4;
    *(ptr_u *)&local_90[72] = a1;
    v2 = *(uint8_t *)(a3 + v1 + 192);
    if (v2 == 255) {
        *(uint64_u *)&local_90[64] = 0;
    } else {
        *(uint64_u *)&local_90[64] = *(uint64_u *)(a3 + ((uint64_t)v2 << 3) + 16);
    }
    if (a2->f0x10_64 == 0) {
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
        return;
    }
    if (a2->f0x18_64 == 0) {
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
        return;
    }
    v3 = *(ptr_u *)&local_90[48];
    *(ptr_u *)&local_90[40] = a2;
    v4 = (((uint64_t)v3->f0x4_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = *(ptr_u *)&local_90[64];
    *(ptr_u *)&local_90[16] = (void *)local_98 - v4;
    sub_142ba2480(local_90, (void *)v5 + 192);
    v6 = v5->f0x9c_32;
    if (v6 == 0) {
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
    } else if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_90[40] + 24) + 24) == 0) {
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
    } else {
        v7 = *(uint64_u *)(*(uint64_u *)&local_90[64] + 160);
        *(uint64_u *)&local_90[24] = v7;
        *(uint64_u *)&local_90[8] = v7 + (uint64_t)v6 * 40;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)&local_90[40] + 24);
            v9 = v8->f0x18_16;
            if (v9 == 0) goto continue_b83;
            v10 = (struct s_143186ec0_40 *)v8->f0x10_64;
            v11 = *(uint64_u *)(*(uint64_u *)&local_90[24] + 24);
            v12 = v9;
            v13 = v10;
            do {
                v14 = v12 >> 1;
                v15 = (void *)v13 + (v14 << 4);
                v16 = *(uint64_u *)v15;
                v12 = v16 >= v11 ? v14 : ~v14 + v12;
                v13 = (struct s_143186ec0_40 *)(v16 < v11 ? (uint64_t)v15 + 16 : (uint64_t)v13);
            } while ((int64_t)v12 > 0);
            if ((uint64_t)v13 == (uint64_t)v10 + ((uint32_t)v9 << 4) || v13->f0x0_64 != v11) goto continue_b83;
            v17 = *(ptr_u *)&local_90[40];
            v18 = v17->f0x0_32;
            v19 = (void *)v17->f0x8_64;
            if (v18 == 0) {
                v20 = v18 << 4;
            } else {
                v21 = *(uint64_u *)v13->f0x8_64;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = (uint32_t)v21 >> 7;
                for (;;) {
                    v24 = v23 & (v18 - 1);
                    v25 = v19 + (uint64_t)v24 * 400;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint64_u *)(v25 + 16 + (uint64_t)v29 * 24) != v21) goto continue_143187072;
                            v30 = v29 | (v24 << 4);
                            if (v30 == -1) {
                                v20 = v18 << 4;
                                goto L_b27;
                            }
                            v31 = v18 << 4;
                            if (v30 == v31) {
                                v20 = v30;
                                goto L_b27;
                            }
                            v20 = v30;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) goto L_b27;
                                v32 = v20 + 1;
                                if (v31 == v32) {
                                    v20 = v31;
                                    goto L_b27;
                                }
                                v20 = v32;
                            }
                        continue_143187072:
                            v33 = (v28 - 1) & v28;
                            v28 = v33;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v23 = v24 + 1;
                }
                v20 = v18 << 4;
            }
        L_b27:
            v34 = (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf) * 24;
            if (v34 == (uint64_t)(v18 & 0xfffffff) * 400) {
                *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
                sub_142363360(*(uint64_u *)local_90);
                return;
            }
            v35 = *(uint32_u *)(*(uint64_u *)&local_90[48] + 4);
            if (v35 == 0) {
                v36 = 0;
            } else {
                v37 = *(ptr_u *)(*(uint64_u *)&local_90[48] + 8);
                v38 = v19 + (v34 + 16);
                v39 = *(uint32_u *)(v38 + 8);
                v40 = *(ptr_u *)(v38 + 16);
                *(ptr_u *)&local_90[56] = v37 + ((uint64_t)v35 << 2);
                v41 = v39 << 4;
                *(uint32_u *)&local_90[32] = v39 - 1;
                v36 = 0;
                v42 = 0;
                do {
                    if (v39 == 0) {
                        v43 = 0;
                    } else {
                        v44 = *(uint32_u *)v37;
                        v45 = (uint8_t)v44 & 0x7f;
                        v46 = v44 >> 7;
                        for (;;) {
                            v47 = v46 & *(uint32_u *)&local_90[32];
                            v48 = v40 + (uint64_t)v47 * 400;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v50 != 0) {
                                v51 = (uint16_t)v50;
                                do {
                                    v52 = ctz32(v51);
                                    if (*(uint32_u *)(v48 + 16 + (uint64_t)v52 * 24) != v44) goto continue_1431871bc;
                                    v53 = v52 | (v47 << 4);
                                    if (v53 == -1 || v53 == v41) {
                                        v43 = v41;
                                        goto L_b43;
                                    }
                                    v54 = v53;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v54 >> 4) * 400 + (v54 & 0xf)))) {
                                            v43 = v54;
                                            goto L_b43;
                                        }
                                        v55 = v54 + 1;
                                        v54 = v55;
                                    } while (v41 != v54);
                                    v43 = v41;
                                    goto L_b43;
                                continue_1431871bc:
                                    v56 = (v51 - 1) & v51;
                                    v51 = v56;
                                } while (v51 != 0);
                            }
                            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                            v46 = v47 + 1;
                        }
                        v43 = v41;
                    }
                L_b43:
                    v57 = (uint64_t)(v43 >> 4) * 400 + (v43 & 0xf) * 24 + 16;
                    if (v57 == (uint64_t)(v39 & 0xfffffff) * 400 + 16) {
                        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
                        sub_142363360(*(uint64_u *)local_90);
                        return;
                    }
                    v58 = *(ptr_u *)&local_90[16];
                    v59 = v40 + v57;
                    *(ptr_u *)(v58 + (v42 << 3)) = v59 + 8;
                    v36 = *(uint32_u *)(v59 + 12) < *(uint32_u *)(*(uint64_u *)(v58 + ((int64_t)(int32_t)v36 << 3)) + 4) ? (uint32_t)v42 : v36;
                    v37 = v37 + 4;
                    v42 = v42 + 1;
                } while ((uint64_t)v37 != *(uint64_u *)&local_90[56]);
            }
            v60 = *(ptr_u *)(*(uint64_u *)&local_90[16] + ((int64_t)(int32_t)v36 << 3));
            v61 = (void *)v60->f0x8_64;
            v62 = v60->f0x0_32 << 4;
            if (v62 == 0) {
                v63 = 0;
            } else {
                v63 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v63 >> 4) * 80 + (v63 & 0xf)))) break;
                    v64 = v63 + 1;
                    if (v62 == v64) {
                        v63 = v62;
                        break;
                    }
                    v63 = v64;
                }
            }
            v65 = (uint64_t)v62 * 5;
            v66 = (uint64_t)(v63 >> 4) * 80 + ((uint64_t)(v63 & 0xf) << 2);
            if (v66 == v65) goto continue_b83;
            v67 = v36;
            *(uint64_u *)&local_90[32] = v65 + 16;
            *(uint64_u *)&local_90[56] = v67;
            v68 = v66 + 16;
            do {
                v69 = *(uint32_u *)(v61 + v68);
                v70 = *(ptr_u *)&local_90[48];
                *(uint32_u *)*(uint64_u *)&local_90[72] = v69;
                v71 = v70->f0x4_32;
                v72 = (uint8_t)v69 & 0x7f;
                v73 = 0;
                v74 = 1;
                for (;;) {
                continue_b55:
                    if (v73 != v71) {
                        if (v73 == v67) {
                            v73 = v73 + 1;
                            continue;
                        }
                        v75 = *(ptr_u *)(*(uint64_u *)&local_90[16] + (v73 << 3));
                        v76 = v75->f0x0_32;
                        if (v76 != 0) {
                            v77 = (void *)v75->f0x8_64;
                            v78 = v69 >> 7;
                            for (;;) {
                                v79 = v78 & (v76 - 1);
                                v80 = v77 + (uint64_t)v79 * 80;
                                v81 = *(uint128_t *)v80;
                                v82 = movemask8x16(v_eq8x16(v81, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v82 != 0) {
                                    v83 = (uint16_t)v82;
                                    do {
                                        v84 = ctz32(v83);
                                        if (*(uint32_u *)(v80 + ((uint64_t)v84 << 2) + 16) != v69) goto continue_143187389;
                                        v67 = *(uint64_u *)&local_90[56];
                                        v85 = v84 | (v79 << 4);
                                        v74 = v74 + (v85 != -1);
                                        if (v85 == -1) goto break_b68;
                                        v73 = v73 + 1;
                                        goto continue_b55;
                                    continue_143187389:
                                        v86 = (v83 - 1) & v83;
                                        v83 = v86;
                                    } while (v83 != 0);
                                }
                                if (movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0)) != 0) {
                                    v67 = *(uint64_u *)&local_90[56];
                                    break;
                                }
                                v78 = v79 + 1;
                            }
                        }
                    }
                break_b68:
                    if (v74 == v71) {
                        if ((uint8_t)sub_140a9e210(*(uint64_u *)&local_90[64], v69) != 0) {
                            v87 = (struct s_143186ec0_48 *)a5;
                            v88 = v87->f0x0_64;
                            v89 = v87->f0x8_64;
                            if (v88 == 0) {
                                v90 = ((fn_t)v89)(*(uint64_u *)&local_90[72]);
                            } else {
                                v90 = ((fn_t)v89)(v88, *(uint64_u *)&local_90[72]);
                            }
                            if ((uint8_t)v90 != 0) {
                                sub_142363360(*(uint64_u *)local_90);
                                return;
                            }
                        }
                    }
                    if (v63 == v62) {
                        v91 = v62;
                        break;
                    }
                    v91 = v63 + 1;
                    for (;;) {
                        if (v91 >= v62) {
                            if (v91 == v62) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v91 >> 4) * 80 + (v91 & 0xf)))) goto break_b82;
                        v91 = v91 + 1;
                    }
                    v91 = v62;
                    break;
                }
            break_b82:
                v68 = (uint64_t)(v91 >> 4) * 80 + ((uint64_t)(v91 & 0xf) << 2) + 16;
                v63 = v91;
            } while (v68 != *(uint64_u *)&local_90[32]);
        continue_b83:
            v92 = *(uint64_u *)&local_90[24] + 40;
            *(uint64_u *)&local_90[24] = v92;
        } while (v92 != *(uint64_u *)&local_90[8]);
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
    }
    sub_142363360(*(uint64_u *)local_90);
    return;
}
