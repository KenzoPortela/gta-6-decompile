#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450cb5f0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011f640.h"
#include "unsorted/1403ada20.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/1406141f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409e1c40.h"
#include "unsorted/140a83f00.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/1412f9610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450b4940.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1455db8cc.h"

void sub_1450cb5f0(struct s_1450cb5f0_0 *a1, struct class_1462e6510 *a2)
{
    uint64_t r13;
    uint32_t v1, v22, v24, v26, v29, v30, v43, v51, v68, v69, v70, v72, v73, v79, v90, v104, v105;
    uint8_t v2, v12, v42;
    uint128_t v3, v4, v5, v6, v7, v8, v39, v40, v46, v47, v48, v56, v57, v58, v59, v60;
    void *v9, *v13, *v20, *v44, *v45, *v52, *v55, *v97;
    struct s_1450cb5f0_34 *v10, *v15, *v18, *v37, *v63, *v66;
    uint16_t v11, v16, v41, v61, v99;
    struct s_1450cb5f0_35 *v14, *v78;
    uint64_t v17, v19, v21, v23, v49, v50, v54, v62, v64, v65, v67, v77, v85, v87, v88, v89, v98, v100,
        v106;
    bool v25, v27, v32, v36, v71, v76, v80, v81, v84;
    int64_t v28, v31, v33, v34, v35, v74, v75, v82, v83;
    struct s_1450cb5f0_36 *v38;
    struct s_1450cb5f0_38 *v53;
    struct s_1450cb5f0_39 *v86, *v101, *v102;
    v256_t v91, v92, v93, v94, v95, v96;
    struct s_1450cb5f0_41 *v103;
    uint8_t local_e98[32];
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e50[8];
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[1133];
    uint8_t local_988[400];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1224];

    if (a1->f0xc8_8 != 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 == 2) {
        v2 = a1->f0xb8_32 != 0;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        return;
    }
    local_e68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_e68, local_e98);
    v3 = *(uint128_t *)local_e98;
    local_e78 = v3;
    if ((uint8_t)sub_1450cc170(a1, &local_e78, 1) == 0) {
        return;
    }
    if (v1 != 1 || (a1->f0x0_8 & 0x20) != 0 || (v4 = v_fsub32x4(v3, *(uint128_u *)((void *)a1 + 80)), v5 = v_fmul32x4(v4, v4), !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))))) {
        sub_1450b4c00(local_e50, a2, 0);
        v6 = v_shuffle64x2(v3, v3, 1, 2);
        v7 = v_shuffle32x4(v3, insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)local_e50), 0, 32), 0, 1, 4, 3);
        v8 = v_shuffle32x4(v3, insert128(v6, as_u32(as_f32((uint32_t)v6) - *(float_u *)&local_e50[4]), 0, 32), 0, 1, 4, 3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = *(uint16_u *)(*(uint64_u *)v9 + 5026);
            if (v10->f0x8_8 == 0) {
                sub_1455db994();
                if (v11 == 0) goto L_b9;
                v12 = 1;
                v13 = NULL;
                v14 = NULL;
                goto L_b18;
            }
        } else {
            v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v11 = v10->f0x13a2_16;
        }
        if (v11 != 0) {
            v12 = 1;
            v13 = NULL;
            v14 = NULL;
            goto L_b18;
        }
    L_b9:
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v16 = v15->f0x13a0_16;
        v15->f0x13a0_16 = v16 + 1;
        if (v16 != 0) {
            v12 = 0;
            v13 = (void *)v15 + 5024;
            v14 = (struct s_1450cb5f0_35 *)&g_14aad4568;
        } else {
            v17 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v18->f0x1440_8 = 1;
                v19 = sub_1400063f0();
                v18->f0x1438_64 = v19;
                v20 = (void *)v18 + 5176;
            } else {
                v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v19 = *(uint64_u *)v20;
            }
            if (v19 != v17) {
                v21 = *(uint64_u *)&g_14aad4580;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v19 = sub_1400063f0();
                    *(uint64_u *)v20 = v19;
                }
                if (v19 != v21) {
                    v22 = *(uint32_u *)&g_14aad4568;
                    for (;;) {
                    continue_b100:
                        v23 = v22;
                        if ((v22 & 0x1ff0000) == 0) {
                            v24 = *(uint32_u *)&g_14aad4568;
                            v25 = v22 == v24;
                            *(uint32_u *)&g_14aad4568 = v25 ? v22 + 1 : v24;
                            if (v25) break;
                            v22 = v25 ? v23 : (uint64_t)v24;
                        } else {
                            v26 = *(uint32_u *)&g_14aad4568;
                            v27 = v22 == v26;
                            *(uint32_u *)&g_14aad4568 = v27 ? v22 + 256 : v26;
                            if (v22 != v26) {
                                v22 = v27 ? v23 : (uint64_t)v26;
                                continue;
                            }
                            v28 = *(uint64_u *)&g_14aad4570;
                            v29 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                            v30 = v29;
                            while (v30 != 0) {
                                if (v28 < 4294967296) {
                                    pause();
                                    v28 = *(uint64_u *)&g_14aad4570;
                                } else {
                                    v31 = *(uint64_u *)&g_14aad4570;
                                    v32 = v28 == v31;
                                    *(uint64_u *)&g_14aad4570 = v32 ? v28 + -4294967296 : v31;
                                    v33 = v32 ? v28 : v31;
                                    if (v28 == v33) {
                                        v22 = v23;
                                        goto continue_b100;
                                    }
                                    v28 = v33;
                                }
                                v30 = v30 - 1;
                            }
                            v34 = *(uint64_u *)&g_14aad4570;
                            do {
                                *(uint64_u *)local_e28 = v34;
                                for (; v34 <= 4294967295; v34 = *(uint64_u *)local_e28) {
                                    if ((uint8_t)sub_140006180(&g_14aad4570, 1, local_e28) != 0) {
                                        v22 = v23;
                                        goto continue_b100;
                                    }
                                }
                                v35 = *(uint64_u *)&g_14aad4570;
                                v36 = v34 == v35;
                                *(uint64_u *)&g_14aad4570 = v36 ? v34 + -4294967296 : v35;
                                v34 = v36 ? v34 : v35;
                            } while (*(uint64_u *)local_e28 != (uint64_t)v34);
                            v22 = v23;
                        }
                    }
                    r13 = 0x100000000;
                    v12 = 0;
                    v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024);
                    v14 = (struct s_1450cb5f0_35 *)&g_14aad4568;
                    goto L_b18;
                }
            }
            v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v12 = 0;
            v13 = (void *)v37 + 5024;
            v14 = (struct s_1450cb5f0_35 *)&g_14aad4568;
        }
    L_b18:
        v38 = *(ptr_u *)&g_149095b00;
        v39 = v_shuffle32x4(v7, v3, 0, 1, 2, 4);
        v40 = v_shuffle32x4(v8, v3, 0, 1, 2, 4);
        v41 = v38->f0x14_32;
        if (v41 == 0) {
            v42 = 0;
            v43 = 0;
        } else {
            v44 = (void *)v38->f0x18_64;
            v45 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v46 = v_fmul32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v47 = v_fmuladd32x4(v_fneg32x4(v39), u128(0x3f0000003f000000, 0x3f0000003f000000), v46);
            v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v49 = 1;
            v50 = 0;
            v42 = 1;
            do {
                v51 = *(uint32_u *)(v44 + (v49 << 2) - 4);
                v52 = v45 + ((uint32_t)(uint16_t)v51 << 4);
                if (*(uint16_u *)(v52 + 8) != (uint16_t)(v51 >> 16)) goto continue_b23;
                v53 = *(ptr_u *)v52;
                if (v53 == NULL) goto continue_b23;
                v54 = v38->f0x30_64;
                v55 = (void *)(v54 + (v50 << 2));
                v56 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(v55 + 16));
                v57 = *(uint128_t *)v55;
                v58 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v57, v56);
                v59 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v56)), v_fmuladd32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000), v46));
                v60 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 2, 0, 5, 7))), v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_shuffle32x4(v47, v47, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v58, v48), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if (v_shuffle32x4(v60, v60, 0, 1, 6, 6) == 0) {
                    v43 = (v54 & 0xffffffffffffff00) | (v53->f0x154_8 >> 6);
                    goto L_b25;
                }
            continue_b23:
                v42 = v49 < v41;
                v50 = v50 + 8;
                v49 = v49 + 1;
            } while ((uint64_t)v41 << 3 != v50);
            v43 = 0;
        }
    L_b25:
        if (v12 == 0) {
            v61 = *(uint16_u *)v13;
            *(uint16_u *)v13 = v61 - 1;
            if (v61 == 1) {
                v62 = v14->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v63 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v63->f0x1440_8 = 1;
                    v64 = sub_1400063f0();
                    v63->f0x1438_64 = v64;
                } else {
                    v64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v64 != v62) {
                    v65 = v14->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v66 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v66->f0x1440_8 = 1;
                        v67 = sub_1400063f0();
                        v66->f0x1438_64 = v67;
                    } else {
                        v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v67 != v65) {
                        v68 = v14->f0x0_32 - 1;
                        v14->f0x0_32 = v68;
                        if ((uint8_t)v68 == 0) {
                            if ((v68 & 0xff0000) == 0) {
                                if ((v68 & 0xff00) != 0) {
                                    v69 = v14->f0x0_32;
                                    for (;;) {
                                        v70 = v14->f0x0_32;
                                        v71 = v69 == v70;
                                        v14->f0x0_32 = v71 ? v69 & 0xffff00ff : v70;
                                        v72 = v71 ? (uint64_t)v69 : (uint64_t)v70;
                                        if (v69 != v70) {
                                            v69 = v72;
                                        } else {
                                            break;
                                        }
                                    }
                                    v73 = (v72 >> 8) & 0xff;
                                    if (v73 != 0) {
                                        v74 = v14->f0x8_64;
                                        *(uint64_u *)local_e28 = v74;
                                        for (;;) {
                                            if (v74 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v14 + 8, v73, local_e28) != 0) break;
                                                v74 = *(uint64_u *)local_e28;
                                            } else {
                                                v75 = v14->f0x8_64;
                                                v76 = v74 == v75;
                                                v14->f0x8_64 = v76 ? v74 + ((uint64_t)v73 << 32) : (uint64_t)v75;
                                                v74 = v76 ? v74 : v75;
                                                if (*(uint64_u *)local_e28 == (uint64_t)v74) break;
                                                *(uint64_u *)local_e28 = v74;
                                            }
                                        }
                                    }
                                }
                            } else {
                                *(ptr_u *)&local_e98[24] = v14;
                                v77 = v68;
                                v78 = v14;
                                for (;;) {
                                    if (((uint32_t)v77 & 0xff0000) == 0) break;
                                    v79 = v78->f0x0_32;
                                    v80 = (uint32_t)v77 == v79;
                                    v78->f0x0_32 = v80 ? (uint32_t)(v77 - 0x10000) : v79;
                                    v81 = (uint32_t)v77 != v79;
                                    if (v81) {
                                        v77 = v80 ? (uint64_t)(uint32_t)v77 : (uint64_t)v79;
                                    } else {
                                        v82 = v14->f0x10_64;
                                        for (;;) {
                                            *(uint64_u *)local_e28 = v82;
                                            for (;;) {
                                                if (v82 > -1) {
                                                    v83 = v14->f0x10_64;
                                                    v84 = v82 == v83;
                                                    v14->f0x10_64 = v84 ? v82 + 4294967296 : v83;
                                                    v82 = v84 ? v82 : v83;
                                                    if (*(uint64_u *)local_e28 == (uint64_t)v82) goto break_b50;
                                                    break;
                                                }
                                                v85 = sub_1400062d0((void *)v14 + 16, 1, local_e28);
                                                v43 = v43;
                                                v78 = *(ptr_u *)&local_e98[24];
                                                if ((uint8_t)v85 != 0) goto break_b50;
                                                v82 = *(uint64_u *)local_e28;
                                            }
                                        }
                                    }
                                break_b50:
                                    if (!v81) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((v42 & 1) != 0) {
            sub_144e71130(a1->f0xe8_32);
            a1->f0xee_16 = 0;
            a1->f0xf0_32 = 0;
            v86 = (struct s_1450cb5f0_39 *)a1->f0xd0_64;
            if (v86 != NULL) {
                memset(v86, 0, (uint32_t)a1->f0xec_16 << 6);
                if (a1->f0xec_16 != 0) {
                    v87 = 0;
                    v88 = 42;
                    do {
                        v87 = v87 + 1;
                        v89 = a1->f0xd0_64 + v88;
                        *(uint64_u *)(v89 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v89 = 0;
                        *(uint16_u *)(v89 - 2) = 0xffff;
                        v88 = v88 + 64;
                    } while (v87 < a1->f0xec_16);
                }
            }
            *(uint32_u *)&local_988[368] = 0;
            *(uint128_u *)&local_988[376] = 0;
            *(ptr_u *)&local_988[392] = local_7f8;
            *(uint32_u *)&local_988[384] = 6;
            *(uint64_u *)&local_7f8[48] = 128;
            *(uint32_u *)&local_7f8[568] = 0;
            sub_1451ae520(local_5b8);
            if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
                memcpy(local_e28, local_5b8, 1264);
            } else {
                v90 = *(uint32_u *)&local_5b8[36];
                *(v256_u *)local_e28 = *(v256_u *)local_5b8;
                *(uint64_u *)&local_e28[32] = 256;
                if (v90 != 0) {
                    if (v90 >= 257) {
                        *(uint32_u *)&local_e28[32] = v90;
                    }
                    memcpy(local_e00, local_590, (uint64_t)v90 << 2);
                    *(uint32_u *)&local_e28[36] = v90;
                }
                v91 = *(v256_u *)&local_590[1024];
                v92 = *(v256_u *)&local_590[1101];
                v93 = *(v256_u *)&local_590[1088];
                *(v256_u *)&local_e00[1056] = *(v256_u *)&local_590[1056];
                v94 = *(v256_u *)&local_590[1144];
                *(v256_u *)&local_e00[1101] = v92;
                *(v256_u *)&local_e00[1088] = v93;
                *(v256_u *)&local_e00[1024] = v91;
                v95 = *(v256_u *)&local_590[1176];
                *(v256_u *)local_988 = v94;
                v96 = *(v256_u *)&local_590[1192];
                *(v256_u *)&local_988[32] = v95;
                *(v256_u *)&local_988[48] = v96;
            }
            *(ptr_u *)local_e28 = local_988;
            v97 = (void *)sub_144febb80(local_e28);
            local_e48 = v40;
            local_e38 = v39;
            sub_1451ae4b0(v97, &local_e38, &local_e48);
            *(uint64_u *)&local_e00[1096] = 0x8000000;
            *(ptr_u *)&local_988[376] = (void *)a1 + 208;
            if (a1->f0xf0_32 == 3) {
                sub_144e710b0((void *)a1 + 208);
            }
            v98 = a1->f0xd0_64;
            if (v98 == 0) {
                sub_144ec6720();
                v99 = a1->f0xec_16;
                v100 = (uint32_t)v99 << 6;
                v101 = (struct s_1450cb5f0_39 *)sub_144f97130(v100);
                if (v99 != 0 && v101 != NULL) {
                    v102 = v101;
                    do {
                        *(v256_u *)((void *)v102 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v102 = v256(0, 0, 0, 0);
                        v102->f0x20_64 = 0xffffffff00000000;
                        v102->f0x28_16 = 0xffff;
                        v102 = (void *)v102 + 64;
                    } while ((uint64_t)v102 != (uint64_t)v101 + v100);
                }
                a1->f0xd0_64 = (uint64_t)v101;
                sub_144ec6670();
                a1->f0xf4_8 = 1;
                v98 = a1->f0xd0_64;
            }
            sub_144f65500(*(uint64_u *)local_e28, v98, a1->f0xec_16, 0);
            v103 = *(ptr_u *)local_e28;
            v104 = (uint32_t)(uint8_t)~(uint8_t)v43 & 1;
            v105 = (v104 + 16) << 8;
            v103->f0x10_64 = (uint64_t)&a1->f0xd0_64;
            *(uint32_u *)&local_7f8[568] = v105;
            v103->f0x1f_8 = (uint8_t)(v104 << 1) | (v103->f0x1f_8 & 0xfc);
            *(uint8_t *)&local_e00[1131] = 1;
            v103->f0x8_64 = sub_1452b3730(v105);
            sub_1400d0610(local_e28, 1);
            a1->f0xc8_8 = a1->f0xf0_32 - 3 < 2;
            *(uint64_u *)&local_7f8[48] = 128;
            *(uint32_u *)&local_988[388] = 0;
            v106 = *(uint64_u *)&local_988[392];
            if ((uint64_t)local_7f8 != v106 && v106 != 0) {
                sub_144d9c130(v106);
            }
            *(uint32_u *)&local_988[384] = 6;
            *(uint64_u *)&local_988[392] = 0;
            sub_144f67c80(local_e28);
            goto L_1450cb9db;
        }
        v3 = *(uint128_t *)local_e98;
    }
    a1->f0x14_32 = 0xccbebc20;
    *(uint128_t *)((void *)a1 + 112) = v3;
    *(uint64_u *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 152) = 0x3f800000;
    a1->f0x30_32 = 1;
    a1->f0xb8_64 = 0xffffffff00000000;
L_1450cb9db:
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)local_e98;
    sub_1450cc1c0(a1);
    return;
}

int8_t sub_1450cc170(struct s_1450cc170_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3;
    uint8_t v4, v5;
    int32_t v6;

    if (a1->f0x30_32 == 0) {
        return 1;
    }
    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 112));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.25f;
    if (((a3 ^ 1) | v4) != 0) {
        v5 = v4;
    } else {
        v6 = a1->f0x24_32 - *(uint32_u *)&g_14abbef40;
        v5 = v6 < 1;
    }
    return v5;
}

float sub_1450cc1c0(struct s_1450cc1c0_0 *a1)
{
    uint64_t v1, v2, v3;
    float v4;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.030517578f;
    a1->f0x24_32 = v2 + f32_to_i32_trunc(v4) + 500;
    return v4;
}
