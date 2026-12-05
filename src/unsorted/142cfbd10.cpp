#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfbd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400b1e80.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/1400b1f50.h"
#include "unsorted/140133500.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140376550.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14054aff0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1407c3470.h"
#include "unsorted/1407c3610.h"
#include "unsorted/1407e4b60.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/140cdad50.h"
#include "unsorted/140ec2630.h"
#include "unsorted/140eef6b0.h"
#include "unsorted/1410c4820.h"
#include "unsorted/1411641b0.h"
#include "unsorted/141224d60.h"
#include "unsorted/141401460.h"
#include "unsorted/141705aa0.h"
#include "unsorted/141a45b10.h"
#include "unsorted/141a5c080.h"
#include "unsorted/141fa2360.h"
#include "unsorted/141fbbac0.h"
#include "unsorted/142971890.h"
#include "unsorted/142cbe830.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/142cd0340.h"
#include "unsorted/142cd0380.h"
#include "unsorted/142cd04a0.h"
#include "unsorted/142cd48d0.h"
#include "unsorted/142cf41d0.h"
#include "unsorted/1440edd90.h"
#include "unsorted/1440edde0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145158630.h"
#include "unsorted/14519f120.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452cbad0.h"
#include "unsorted/145302b30.h"
#include "unsorted/145324560.h"
#include "unsorted/145324a90.h"
#include "unsorted/1454ef300.h"
#include "unsorted/1455db8cc.h"

int32_t sub_142cfbd10(uint32_t a1, uint32_t a2)
{
    struct s_142cfbd10_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;

    v1 = (struct s_142cfbd10_32 *)sub_142cbe830(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x54_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x58_64;
    v4 = 0;
    for (;;) {
        v5 = ((uint64_t)(sub_1454ef300(v2, v3, (uint32_t)v4)));
        if (v5 != 0 && *(uint32_u *)v5 == a2) break;
        v6 = (uint32_t)v4 + 1;
        if (v2 == v6) {
            return 0;
        }
        v4 = v6;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

struct s_142cfbd70_0 *sub_142cfbd70(struct s_142cfbd70_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0 ? a1->f0x0_32 | 1 : 1;
    v2 = ((char *)(a2)) + 4576;
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = v1;
    sub_142cc43b0(((struct s_1401a3360_32 *)(v2)), a1);
    return a1;
}

int32_t sub_142cfbde0(struct s_142cfbde0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return a1->f0x28_32;
}

void sub_142cfbdf0(struct s_142cfbdf0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t r12;
    uint128_t xmm6;
    uint64_t rax;
    uint32_t v1, v3, v4, v5, v6, v9, v11, v14, v19, v20, v21, v24, v27, v28, v49, v53, v54, v57, v80,
        v84, v85, v86, v90, v91, v93, v97, v126, v129;
    uint64_t v2, v8, v10, v13, v15, v23, v25, v30, v33, v34, v35, v37, v42, v43, v44, v46, v50, v56, v59,
        v63, v64, v66, v67, v78, v79, v81, v82, v87, v88, v94, v95, v100, v101, v118, v121, v123, v124,
        v125, v127, v128, v130;
    uint8_t v7, v116;
    void *v12, *v22, *v29, *v38, *v39, *v47, *v48, *v55, *v68, *v77, *v99, *v102, *v103, *v104, *v107;
    struct s_145224ba0_1 *v16, *v18;
    struct s_142cfbdf0_33 *v17;
    struct s_142cfbdf0_34 *v26;
    struct s_1407c3610_0 *v31;
    struct s_142cfbdf0_37 *v32;
    bool v36, v45;
    struct s_1407c3610_0 *v40;
    struct s_142cfbdf0_40 *v41;
    struct s_142cfbdf0_43 *v51;
    struct s_142cfbdf0_42 *v52;
    struct s_142cfbdf0_44 *v58;
    uint16_t v60, v92, v98;
    v256_t v61, v62, v65, v69, v70, v71, v72, v73, v75, v105, v106, v108, v109, v111, v112, v113, v115;
    uint128_t v74, v110, v114;
    struct s_142cfbdf0_45 *v76;
    struct s_142cfbdf0_52 *v83;
    struct s_142cfbdf0_53 *v89;
    struct class_146600350 *v96;
    struct s_142cfbdf0_47 *v117;
    struct s_142cfbdf0_48 *v119;
    struct s_142cfbdf0_49 *v120;
    struct s_144ef3fe0_0 *v122;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[8];
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint8_t local_1ec[36];
    uint64_t local_1c8;
    uint8_t local_1c0[258];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = a2;
    if ((a1->f0x12da_8 & 0x40) != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x1340_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = sub_14054b310(v3, 4);
        }
    }
    a1->f0x12c2_8 = v2;
    v4 = a1->f0x1340_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = sub_14054b310(v4, 1);
        v9 = a1->f0x1340_32;
        v6 = v8;
        if (v9 == 0) {
            v5 = 0;
            v7 = 0;
        } else {
            v10 = sub_14054b310(v9, 43);
            v11 = a1->f0x1340_32;
            v5 = v10;
            if (v11 == 0) {
                v7 = 0;
            } else {
                v7 = (uint8_t)sub_14054b310(v11, 30);
            }
        }
    }
    sub_142cfcc40(a1, a2, ((uint64_t)(a3)));
    sub_142cfcd10(a1, a2);
    sub_142cfcdd0(a1->f0x0_32, a2);
    a1->f0x1340_32 = a2;
    if ((uint8_t)sub_144f3add0(a1, 2) != 0) {
        v12 = (void *)sub_144f200a0(a1->f0x68_32);
        if (v12 != NULL) {
            sub_145324580(((struct s_140d885d0_0 *)(local_1c0)), v12);
            v13 = sub_145324560(((struct s_140d885d0_0 *)(local_1c0)));
            if (v13 != 0) {
                v14 = *(uint32_u *)v13;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 == 0x1ffff) {
                    v16 = NULL;
                    sub_141705fc0(a1, v16);
                } else {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v17 == NULL) {
                        v18 = NULL;
                    } else {
                        v19 = v17->f0x30_32;
                        v20 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                        v18 = (struct s_145224ba0_1 *)((((v14 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
                    }
                    sub_141705fc0(a1, v18);
                }
            }
            sub_145324a90(((struct s_140006c10_32 *)(local_1c0)));
        }
    }
    if (v7 != 0) {
        if ((uint8_t)sub_144f3add0(a1, 30) == 0) {
            sub_145302b30(local_1c0, 1);
            v21 = a1->f0x94_32;
            if (v21 != 0) {
                v22 = ((char *)((void *)a1)) + 256;
                v23 = (uint64_t)v21 * 112;
                do {
                    sub_1452a2430(v22);
                    v22 = ((char *)(v22)) + 112;
                    v23 = v23 - 112;
                } while (v23 != 0);
            }
            a1->f0x90_64 = 32;
            v24 = a1->f0x68_32;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (v25 != 0x1ffff) {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                if (v26 != NULL) {
                    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                        v28 = v26->f0x30_32;
                        if ((v27 & v28) == v28) {
                            v29 = (void *)v26->f0x0_64;
                            if (v29 != NULL) {
                                sub_1412253d0(a1, ((struct s_1400016d0_33 *)(((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32)));
                            }
                        }
                    }
                }
            }
            sub_140133500(*(uint8_t *)local_1c0, *(uint8_t *)&local_1c0[1]);
            v5 = v5;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v30 == 0) {
        *(uint32_u *)local_1ec = 0;
    }
    sub_1412250d0(a1, local_1ec);
    v31 = (struct s_1407c3610_0 *)a1->f0x80_64;
    if (v31 == NULL) {
        v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v33 = v32->f0x20_64;
        for (;;) {
            if ((uint32_t)v33 == 0x1fffe) break;
            v34 = (uint64_t)(uint32_t)v33 << 2;
            v35 = v32->f0x20_64;
            v36 = v33 == v35;
            v32->f0x20_64 = v36 ? (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000) : v35;
            if (v33 == v35) {
                v32->f0x10_32 = v32->f0x10_32 + 1;
                v37 = v32->f0x28_64 + v34;
                *(uint32_u *)v37 = *(uint32_u *)v37 | v32->f0x30_32;
                v38 = (void *)v32->f0x0_64;
                if (v38 == NULL) break;
                v31 = ((struct s_1407c3490_33 *)(((char *)(v38)) + v32->f0x8_32 * (uint32_t)v33));
                if (v32->f0x18_64 != 0) {
                    sub_14004c030(v32, v31);
                }
                *(uint64_u *)v31 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v30 == 0) {
                    *(uint32_u *)(((char *)((void *)v31)) + 8) = 0;
                }
                *(uint64_u *)(((char *)((void *)v31)) + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(((char *)((void *)v31)) + 20) = 0x1ffff;
                v39 = ((char *)((void *)v31)) + 24;
                *(uint8_t *)v39 = *(uint8_t *)v39 & 0xfc;
                a1->f0x80_64 = (uint64_t)v31;
                goto L_b49;
            }
            v33 = v36 ? v33 : v35;
        }
        __trap("bp");
    }
L_b49:
    sub_1407c3610(v31, local_1ec);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v30 == 0) {
        local_1f0 = 0;
    }
    sub_140eef780(a1, &local_1f0);
    v40 = (struct s_1407c3610_0 *)a1->f0xf30_64;
    if (v40 == NULL) {
        v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v42 = v41->f0x20_64;
        for (;;) {
            if ((uint32_t)v42 == 0x1fffe) break;
            v43 = (uint64_t)(uint32_t)v42 << 2;
            v44 = v41->f0x20_64;
            v45 = v42 == v44;
            v41->f0x20_64 = v45 ? (*(uint32_u *)(v41->f0x28_64 + v43) & 0x1ffff) | (v42 & 0xffffffff00000000) : v44;
            if (v42 == v44) {
                v41->f0x10_32 = v41->f0x10_32 + 1;
                v46 = v41->f0x28_64 + v43;
                *(uint32_u *)v46 = *(uint32_u *)v46 | v41->f0x30_32;
                v47 = (void *)v41->f0x0_64;
                if (v47 == NULL) break;
                v40 = ((struct s_1407c3490_33 *)(((char *)(v47)) + v41->f0x8_32 * (uint32_t)v42));
                if (v41->f0x18_64 != 0) {
                    sub_14004c030(v41, v40);
                }
                *(uint64_u *)v40 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v30 == 0) {
                    *(uint32_u *)(((char *)((void *)v40)) + 8) = 0;
                }
                *(uint64_u *)(((char *)((void *)v40)) + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(((char *)((void *)v40)) + 20) = 0x1ffff;
                v48 = ((char *)((void *)v40)) + 24;
                *(uint8_t *)v48 = *(uint8_t *)v48 & 0xfc;
                a1->f0xf30_64 = (uint64_t)v40;
                goto L_b66;
            }
            v42 = v45 ? v42 : v44;
        }
        __trap("bp");
    }
L_b66:
    sub_1407c3610(v40, &local_1f0);
    v49 = a1->f0x0_32;
    if (v49 == 0x1ffff) {
        v50 = 0;
        v51 = NULL;
    } else {
        v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v53 = v49 & 0x1ffff;
        v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
        if ((~v54 & v52->f0x30_32) != 0) {
            v50 = 0;
            v51 = NULL;
        } else if ((v54 & 0x7fe0000) != (v49 & 0xfffe0000)) {
            v50 = 0;
            v51 = NULL;
        } else {
            v55 = (void *)v52->f0x0_64;
            if (v55 == NULL) {
                v50 = 0;
                v51 = NULL;
            } else {
                v56 = v53 * v52->f0x8_32;
                local_208 = v6;
                v51 = ((struct s_1400016d0_33 *)(((char *)(v55)) + v56));
                v57 = v51->f0x9c_32;
                v58 = (struct s_142cfbdf0_44 *)sub_144f013e0(v57);
                v50 = (r12 & 0xffffffffffffff00) | 1;
                if (v58 == NULL) {
                    v6 = local_208;
                } else {
                    v59 = sub_144fa1860(v57);
                    *(uint64_u *)&local_1ec[20] = v59;
                    if (v59 == 0) {
                        v6 = local_208;
                    } else {
                        *(uint64_u *)local_1c0 = 0;
                        *(uint32_u *)&local_1c0[8] = 0;
                        local_1f4 = v5;
                        *(ptr_u *)&local_1ec[12] = v58;
                        *(ptr_u *)&local_1ec[28] = v51;
                        v60 = v58->f0x5c8_16;
                        if (v60 == 0) {
                            sub_142971890(((struct s_140007210_32 *)(*(uint64_u *)&local_1ec[20])), ((struct s_140040120_33 *)(local_1c0)));
                            v6 = local_208;
                        } else {
                            *(uint16_u *)&local_1c0[8] = v60;
                            *(uint16_u *)&local_1c0[10] = v60;
                            v50 = sub_144d9c140(4, (uint64_t)v60 << 2);
                            v61 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                            v62 = v_eq32x8(v61, v61);
                            v63 = (uint64_t)v60 + 0x3fffffffffffffff;
                            v64 = v63 & 0x3fffffffffffffff;
                            v65 = or256(v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v66 = 0;
                            v67 = 0;
                            do {
                                v68 = (void *)(v50 + v66);
                                v69 = v_shuffle64x4(zext256_64(v67), zext256_64(v67), 0, 0, 0, 0);
                                v70 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v68 + 24), (uint128_t)((uint64_t)v68 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v68 + 16), (uint128_t)((uint64_t)v68 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v68 + 8), (uint128_t)((uint64_t)v68 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v68, (uint128_t)((uint64_t)v68 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v71 = xor256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), v62);
                                v72 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v69, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v69, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65)));
                                v73 = xor256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v62);
                                v74 = (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71)));
                                v75 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v74, v74, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v67,   v50,   0,   trunc128_256(v75),   0,   extract128_256(v75, 128));
                                v67 = v67 + 8;
                                v66 = v66 + 32;
                            } while (v64 - ((uint32_t)v63 & 7) + 8 != v67);
                            v76 = ((struct s_142cfbdf0_45 *)(*(ptr_u *)&local_1ec[12]));
                            *(uint64_u *)local_1c0 = v50;
                            v77 = (void *)v76->f0x5c0_64;
                            v78 = 0;
                            do {
                                *(uint32_u *)(v50 + v78) = *(uint32_u *)(((char *)(v77)) + v78);
                                v78 = v78 + 4;
                            } while ((uint32_t)v60 << 2 != v78);
                            sub_142971890(((struct s_140007210_32 *)(*(uint64_u *)&local_1ec[20])), ((struct s_140040120_33 *)(local_1c0)));
                            v6 = local_208;
                            v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1ec[28]));
                            v58 = ((struct s_142cfbdf0_44 *)(*(ptr_u *)&local_1ec[12]));
                            if (v50 == 0) {
                                xmm6 = trunc128_256(v75);
                            } else {
                                sub_144d9c130(v50);
                                xmm6 = trunc128_256(v75);
                            }
                        }
                        sub_1407e5320(v51);
                        v79 = sub_140376550(v51->f0x9c_32);
                        *(uint64_u *)&local_1ec[4] = v79;
                        if (v79 == 0) {
                            v50 = (v50 & 0xffffffffffffff00) | 1;
                            v5 = local_1f4;
                        } else {
                            v58->f0x5c8_16 = 0;
                            *(uint16_u *)local_1c0 = 0;
                            *(uint8_t *)&local_1c0[2] = 1;
                            *(v256_u *)&local_1c0[8] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1c0[40] = v256(0, 0, 0, 0);
                            *(uint16_u *)&local_1c0[72] = 0;
                            *(v256_u *)&local_1c0[80] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_1c0[112] = 0;
                            *(v256_u *)&local_1c0[216] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1c0[120] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1c0[152] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1c0[184] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1c0[226] = v256(0, 0, 0, 0);
                            sub_144ed0120(local_1c0, 0, v51);
                            v80 = a1->f0x68_32;
                            v50 = (v50 & 0xffffffffffffff00) | 1;
                            v81 = (uint64_t)v80 & 0x1ffff;
                            if (v81 == 0x1ffff) {
                                v82 = 0;
                            } else {
                                v83 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v80 >> 17) & 0x1f) << 3))));
                                if (v83 == NULL) {
                                    v82 = 0;
                                } else {
                                    v84 = v83->f0x30_32;
                                    v85 = *(uint32_u *)(v83->f0x28_64 + (v81 << 2));
                                    v82 = (((v80 >> 22) ^ ((v85 >> 17) & 0x3ff)) | ((v85 & v84) ^ v84)) == 0 ? v83->f0x8_32 * (uint32_t)v81 + v83->f0x0_64 : 0;
                                }
                            }
                            sub_144ed0120(local_1c0, 1, ((void *)(v82)));
                            v86 = a1->f0xf18_32;
                            v87 = (uint64_t)v86 & 0x1ffff;
                            if (v87 == 0x1ffff) {
                                v88 = 0;
                            } else {
                                v89 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3))));
                                if (v89 == NULL) {
                                    v88 = 0;
                                } else {
                                    v90 = v89->f0x30_32;
                                    v91 = *(uint32_u *)(v89->f0x28_64 + (v87 << 2));
                                    v88 = (((v86 >> 22) ^ ((v91 >> 17) & 0x3ff)) | ((v91 & v90) ^ v90)) == 0 ? v89->f0x8_32 * (uint32_t)v87 + v89->f0x0_64 : 0;
                                }
                            }
                            sub_144ed0120(local_1c0, 2, ((void *)(v88)));
                            v92 = *(uint16_u *)(*(uint64_u *)&local_1ec[4] + 128);
                            *(uint64_u *)local_200 = v92;
                            if (v92 != 0) {
                                v93 = *(uint64_u *)local_200;
                                local_204 = a2;
                                *(uint64_u *)local_200 = v93 << 4;
                                v94 = 0;
                                do {
                                    v95 = *(uint64_u *)(*(uint64_u *)&local_1ec[4] + 120) + v94;
                                    v96 = ((struct class_146600350 *)(*(ptr_u *)v95));
                                    if (v96 != NULL) {
                                        if ((uint8_t)sub_14519fae0(v96, ((struct s_1400704c0_1 *)(local_1c0))) == 0) goto continue_b126;
                                    }
                                    v97 = *(uint32_u *)(v95 + 8);
                                    sub_1411641b0(((struct s_141163fa0_0 *)(*(uint64_u *)&local_1ec[20])), v97);
                                    v98 = v58->f0x5c8_16;
                                    v99 = (void *)v58->f0x5c0_64;
                                    if (v98 != v58->f0x5ca_16) {
                                        v100 = v98;
                                    } else {
                                        v101 = (uint64_t)v98 << 2;
                                        v102 = (void *)sub_144d9c140(4, v101 + 64);
                                        memcpy(v102, v99, v101);
                                        v103 = ((char *)(v102)) + v101;
                                        v104 = ((char *)(v103)) + 28;
                                        v105 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v106 = v_eq32x8(v105, v105);
                                        v107 = ((char *)(v103)) + 60;
                                        v108 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v103 + 24), (uint128_t)(uint64_t)v104, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v103 + 16), (uint128_t)((uint64_t)v103 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v103 + 8), (uint128_t)((uint64_t)v103 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v103, (uint128_t)((uint64_t)v103 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                        v109 = xor256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), v106);
                                        v110 = ((uint128_t)v_truncsats32to16x4(extract128_256(v109, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v109));
                                        v111 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v110, v110, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v104,   trunc128_256(v111),   0,   extract128_256(v111, 128),   0);
                                        v112 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v103 + 56), (uint128_t)(uint64_t)v107, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v103 + 48), (uint128_t)((uint64_t)v103 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v103 + 40), (uint128_t)((uint64_t)v103 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v103 + 32), (uint128_t)((uint64_t)v103 + 36), 0, 2)), v256(0, 0, 0, 0))));
                                        v113 = xor256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), v106);
                                        v114 = ((uint128_t)v_truncsats32to16x4(extract128_256(v113, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v113));
                                        v115 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v114, v114, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v107,   trunc128_256(v115),   0,   extract128_256(v115, 128),   0);
                                        if (v99 != NULL) {
                                            sub_144d9c130(((uint64_t)(v99)));
                                        }
                                        v58 = ((struct s_142cfbdf0_44 *)(*(ptr_u *)&local_1ec[12]));
                                        v6 = local_208;
                                        v58->f0x5ca_16 = v98 + 16;
                                        v58->f0x5c0_64 = (uint64_t)v102;
                                        v100 = v58->f0x5c8_16;
                                        v99 = v102;
                                        xmm6 = trunc128_256(v106);
                                        v1 = local_204;
                                    }
                                    v58->f0x5c8_16 = v100 + 1;
                                    *(uint32_u *)(((char *)(v99)) + ((uint64_t)(uint16_t)v100 << 2)) = v97;
                                    v50 = ((uint64_t)v97 & 0xffffffffffffff00) | 1;
                                continue_b126:
                                    v94 = v94 + 16;
                                } while (*(uint64_u *)local_200 != v94);
                            }
                            v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1ec[28]));
                            v5 = local_1f4;
                        }
                    }
                }
            }
        }
    }
    v116 = (uint8_t)sub_144f3ad40(a1);
    if (((v116 ^ 1) | (uint8_t)v6) == 0) {
        sub_141a5c080(a1);
    } else if ((v116 | ((uint8_t)v6 ^ 1)) == 0) {
        sub_141a45b10(a1);
    }
    if ((uint8_t)sub_1400b1e80(((void *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) != 0) {
        if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) != 0) {
            sub_1410c49c0(a1);
        }
    }
    v117 = (struct s_142cfbdf0_47 *)sub_144f200a0(a1->f0x68_32);
    v118 = sub_14054b310(a1->f0x1340_32, 43);
    if (v117 != NULL) {
        if ((uint8_t)sub_1452cbad0(v117->f0x9c_32) != 0) {
            if ((uint8_t)sub_14054b310(v1, 4) != 0) {
                sub_1414029f0(v51, 84, v117);
            }
            if ((((uint8_t)v118 ^ 1) | (uint8_t)v5) == 0) {
                sub_1440edd90(local_1c0, v117);
                a1->f0x128c_32 = *(uint32_u *)local_1c0;
            }
        }
    }
    if (((uint8_t)v118 | ((uint8_t)v5 ^ 1)) == 0) {
        sub_1440edde0(((char *)((void *)a1)) + 4748);
    }
    if ((uint8_t)sub_144f3add0(a1, 35) != 0) {
        return;
    }
    v119 = (struct s_142cfbdf0_48 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
    if ((((uint8_t)v50 ^ 1) | (v119 == NULL)) != 0) {
        return;
    }
    v120 = (struct s_142cfbdf0_49 *)v119->f0x8_64;
    if (v120 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v121 = v120->f0x8_64;
    if ((uint8_t)sub_144e59120(v51->f0x9c_32) != 0) {
        return;
    }
    *(uint64_u *)&local_1ec[4] = v121;
    sub_141fbbac0(v51, ((struct s_140007b80_0 *)(((char *)((void *)a1)) + 8)), 0);
    *(uint128_u *)&a1->f0xeb8_64 = 0;
    v122 = (struct s_144ef3fe0_0 *)sub_144f200a0(a1->f0x68_32);
    local_204 = v1;
    if (v122 == NULL) {
        v123 = 0;
        v124 = 0;
    } else {
        sub_141fbbac0(v122, ((struct s_140007b80_0 *)(((char *)((void *)a1)) + 3768)), 0);
        v123 = a1->f0xeb8_64;
        v124 = a1->f0xec0_64;
    }
    v125 = a1->f0x8_64;
    v126 = a1->f0x1250_32;
    v127 = a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v128 = v126;
    } else {
        *(uint32_u *)local_200 = v126;
        sub_1455db994();
        v128 = *(uint32_u *)local_200;
    }
    v129 = local_204;
    v130 = *(uint64_u *)&local_1ec[4];
    *(uint32_u *)local_a8 = v123;
    *(uint32_u *)&local_a8[4] = (uint32_t)(v123 >> 32);
    *(uint32_u *)&local_a8[8] = v124;
    *(uint32_u *)local_b8 = v125;
    *(uint32_u *)&local_b8[4] = (uint32_t)(v125 >> 32);
    *(uint32_u *)&local_b8[8] = v127;
    *(uint32_u *)&local_a8[12] = (uint32_t)(v124 >> 32);
    *(uint32_u *)&local_b8[12] = (uint32_t)(v127 >> 32);
    local_1c8 = v130;
    sub_142cfce10(local_b8, local_a8, &local_1c8, v128, v129);
    return;
}

void sub_142cfcc40(struct s_142cfcc40_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;

    v1 = a1->f0xfa4_32;
    if (v1 != a1->f0xfa0_32) {
        v2 = v1;
        v3 = (void *)a1->f0xfa8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0xfa4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0xfa8_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0xfa8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0xfa8_64 = (uint64_t)v3;
        a1->f0xfa0_32 = v4;
        v2 = a1->f0xfa4_32;
    }
    a1->f0xfa4_32 = v2 + 1;
    if (v3 != NULL) {
        v7 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4);
        *(uint32_u *)v7 = a2;
        *(uint64_u *)(((char *)(v7)) + 8) = a3;
    }
    return;
}

void sub_142cfcd10(struct s_142cfcd10_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142cfcd10_32 *v3;
    void *v6, *v7;
    struct s_142cfcfc0_1 *v8;
    uint8_t local_20[16];

    sub_142cfbd70(((struct s_1400262f0_0 *)(local_20)), a1);
    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v7)) + 48) & 0x1f)) & 1) {
                            sub_141225b20(a1, ((struct s_1400016d0_33 *)(v7)));
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_142cfcfc0_1 *)a1->f0x1020_64;
    if (v8 != NULL) {
        sub_142cfcfc0(a1->f0x0_32, v8, a2);
    }
    sub_140ec2630(((struct s_140ec2630_0 *)(local_20)));
    return;
}

void sub_142cfcdd0(uint32_t a1, uint32_t a2)
{
    struct s_142cfcdd0_32 *v1;
    struct s_142cfcdd0_33 *v2;
    uint64_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((struct s_14004a9e0_33 *)(*(ptr_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 32)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x68_32;
    }
    sub_14055b110(a2, v3, 0); return;
}

void sub_142cfce10(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_68[48];
    uint8_t local_38[32];

    v1 = a5;
    *(uint128_t *)local_68 = *(uint128_u *)a1;
    *(uint128_t *)&local_68[16] = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)a3;
    *(ptr_u *)local_38 = local_68;
    *(ptr_u *)&local_38[8] = (void *)sub_142cfceb0;
    *(ptr_u *)&local_38[16] = (void *)sub_142cf5cf0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint64_u *)&local_68[32] = v2;
    *(uint32_u *)&local_68[40] = a4;
    *(uint32_u *)&local_68[44] = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_142cfceb0(struct s_142cfceb0_0 *a1)
{
    uint32_t v1, v2;
    struct class_1462b03e0 *v3;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[216];

    v1 = a1->f0x28_32;
    v2 = a1->f0x2c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_120 = a1->f0x20_64;
    local_108 = *(uint128_u *)(((char *)((void *)a1)) + 16);
    local_118 = *(uint128_u *)a1;
    ((struct class_1462336a0 *)((struct class_1462336a0 *)local_f0))->ctor(((struct s_14007c4d0_32 *)(&local_118)), ((struct s_14007c4d0_32 *)(&local_108)), &local_120, v1, v2);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, local_f0, 0, &local_120);
    class_146209880__dtor((struct class_146209880 *)local_f0);
    return;
}

int8_t sub_142cfcf50(void *a1, uint64_t a2)
{
    uint128_t v1;

    if (a2 != 0) {
        if (!(as_f32((uint32_t)sub_145158630(a1, 1, ((void *)(a2)))) > 0.0f)) {
            if (!(as_f32((uint32_t)sub_145158630(a1, 2, ((void *)(a2)))) > 0.0f)) {
                v1 = sub_145158630(a1, 8, ((void *)(a2)));
                return !(as_f32((uint32_t)v1) > 0.0f);
            }
        }
    }
    return 0;
}

void sub_142cfcfc0(uint32_t a1, struct s_142cfcfc0_1 *a2, uint32_t a3)
{
    struct s_142cfcfc0_32 *v1;
    uint32_t v2, v3, v5, v8, v9, v12;
    uint64_t v4, v7, v10;
    void *v6;
    uint8_t v11;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = v1->f0x0_64;
    if (v4 == 0) {
        return;
    }
    v5 = a2->f0x24_32;
    v6 = (void *)a2->f0x28_64;
    v7 = v4 + v2 * v1->f0x8_32;
    sub_142cd0340(v5, v6, &local_2c, ((void *)(v7)));
    sub_1400b1f50(v5, v6, &local_30, ((void *)(v7)));
    if (a3 == 0) {
        v8 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
        sub_142cd04a0(a2, ((void *)(v7)), v8);
        v9 = v8;
    } else {
        v10 = sub_142cfbd10(a3, local_2c);
        v11 = (uint8_t)sub_142cfbd10(a3, local_30);
        if (((uint8_t)v10 & v11) != 0) {
            return;
        }
        v12 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
        if ((uint8_t)v10 == 0) {
            sub_142cd04a0(a2, ((void *)(v7)), v12);
            if (v11 != 0) {
                return;
            }
            v9 = v12;
        } else {
            if (v11 != 0) {
                return;
            }
            v9 = v12;
        }
    }
    sub_142cd0380(a2, ((void *)(v7)), v9);
    return;
}

void sub_142cfd0e0(struct s_142cfd0e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6, v7, v18, v19, v20, v21, v24;
    struct s_142cfd0e0_34 *v2;
    struct s_142cfd0e0_33 *v3;
    struct s_142cfd0e0_36 *v8;
    struct s_142cfd0e0_37 *v9;
    struct s_142cfd0e0_38 *v10;
    struct s_142cfd0e0_39 *v11;
    uint8_t v12;
    uint64_t v13, v14, v15, v16, v17;
    struct s_144ec35b0_0 *v22;
    struct s_142cfd0e0_40 *v23;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cfd0e0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = v2->f0x9c_32;
    if ((*(uint8_t *)(((char *)(sub_144f01400(v6))) + 1457) & 8) != 0) {
        v7 = v6;
    } else if ((uint8_t)sub_144f3add0(a1, 35) != 0) {
        v7 = v6;
    } else {
        v8 = (struct s_142cfd0e0_36 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
        if (v8 == NULL) {
            v7 = v6;
        } else {
            v9 = (struct s_142cfd0e0_37 *)v8->f0x8_64;
            if (v9 == NULL) {
                v7 = v6;
            } else {
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_8c = a3;
                if (v10->f0x8_8 == 0) {
                    sub_1455db994();
                    v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v11->f0x8_8 == 0;
                } else {
                    v12 = 0;
                }
                v13 = v9->f0x8_64;
                v14 = a1->f0x8_64;
                v15 = a1->f0x10_64;
                v16 = a1->f0xec0_64;
                v17 = a1->f0xeb8_64;
                if (v12 == 0) {
                    v18 = v16;
                    v19 = v14;
                    v20 = v15;
                } else {
                    local_70 = v15;
                    local_78 = v14;
                    local_80 = v13;
                    local_88 = v16;
                    sub_1455db994();
                    v13 = local_80;
                    v18 = local_88;
                    v19 = local_78;
                    v20 = local_70;
                }
                v21 = local_8c;
                local_68 = v13;
                *(uint32_u *)local_50 = v17;
                *(uint32_u *)&local_50[4] = (uint32_t)(v17 >> 32);
                *(uint32_u *)&local_50[8] = v18;
                *(uint32_u *)&local_50[12] = (uint32_t)(v16 >> 32);
                *(uint32_u *)local_60 = v19;
                *(uint32_u *)&local_60[4] = (uint32_t)(v14 >> 32);
                *(uint32_u *)&local_60[8] = v20;
                *(uint32_u *)&local_60[12] = (uint32_t)(v15 >> 32);
                sub_142cf5bb0(local_60, local_50, &local_68, a2, v21);
                v7 = v2->f0x9c_32;
            }
        }
    }
    v22 = (struct s_144ec35b0_0 *)sub_144dd7510(v7);
    if (v22 == NULL) {
        v22 = (struct s_144ec35b0_0 *)sub_1409ebe80(v7);
    }
    sub_144ec35b0(v22, 33, 0);
    if ((int8_t)a1->f0x12db_8 <= -1) {
        sub_142cfd320(a1);
    }
    v23 = (struct s_142cfd0e0_40 *)v2->f0x20_64;
    if (v23 == NULL) {
        v24 = 0;
    } else {
        v24 = v23->f0x68_32;
    }
    sub_14055b110(a2, v24, 1);
    if (a1->f0xfa4_32 == 0) {
        return;
    }
    sub_142cfd330(a1, a2); return;
}

void sub_142cfd320(struct s_142cd48f0_0 *a1)
{
    sub_142cd48f0(a1, 0); return;
}

void sub_142cfd330(struct s_142cfd330_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = a1->f0xfa4_32;
    v2 = (void *)a1->f0xfa8_64;
    v3 = v1 - 1;
    for (;;) {
        if ((int32_t)v3 < 0) break;
        v4 = ((char *)(v2)) + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 4);
        if (*(uint32_u *)v4 == a2) {
            v5 = ((char *)(v4)) + 16;
            memmove(v4, v5, ((uint64_t)(((char *)(v2)) + (v1 << 4) - (uint64_t)v5)));
            a1->f0xfa4_32 = a1->f0xfa4_32 - 1;
            break;
        }
        v3 = v3 - 1;
    }
    return;
}

void sub_142cfd390(struct s_142cfcc40_0 *a1, uint32_t a2, void *a3)
{
    sub_142cfcc40(a1, a2, ((uint64_t)(a3))); return;
}

void sub_142cfd3a0(struct s_142cfd330_0 *a1, uint32_t a2)
{
    sub_142cfd330(a1, a2); return;
}
