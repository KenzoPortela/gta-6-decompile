#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cb0fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140323c20.h"
#include "unsorted/1407b5af0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1453d0340.h"
#include "unsorted/1455db8cc.h"

void sub_143cb0fb0(struct s_143cb0fb0_0 *a1)
{
    void *v1, *v36, *v75, *v79;
    uint64_t v2, v5, v11, v13, v19, v20, v21, v23, v24, v25, v31, v33, v34, v35, v40, v53, v55, v58, v62,
        v63, v65, v66, v67, v68, v80, v94, v100, v101, v102, v103, v104;
    uint8_t v3, v8, v9, v17, v64, v87, v88, v93, v95;
    float v4, v56;
    struct s_143cb0fb0_38 *v6;
    struct s_143cb0fb0_37 *v7;
    uint16_t v10, v12, v15, v18, v29, v32, v91, v96, v98, v99;
    uint32_t v14, v27, v28, v37, v38, v41, v43, v45, v52, v69, v70, v71, v73, v74, v81, v89, v90;
    bool v16, v22, v26, v30, v39, v42, v47, v51, v72, v78, v82, v83, v86, v92, v97, v105;
    int64_t v44, v46, v48, v49, v50, v76, v77, v84, v85;
    struct s_143cb0fb0_39 *v54;
    uint128_t v57, v59, v60, v61;
    uint8_t local_b9;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = a1->f0x648_f32;
    if (v4 != -1000000.0f) {
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5 == 0) {
            v6 = NULL;
            v7 = NULL;
            v8 = 0;
        } else {
            v9 = *(uint8_t *)v2;
            v7 = (struct s_143cb0fb0_37 *)sub_1450f21c0(*(uint32_u *)(v5 + 156));
            if (v7 == NULL || v9 == 0) {
                if (v7 != NULL) {
                    v8 = 0;
                    v6 = (struct s_143cb0fb0_38 *)v7->f0x28_64;
                } else {
                    v6 = NULL;
                    v7 = NULL;
                    v8 = 0;
                }
            } else {
                v10 = v7->f0x58e_16;
                v11 = (uint64_t)v10 & 0xff;
                if (v11 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1)) {
                    v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
                    v13 = v10;
                    v14 = v10;
                    for (;;) {
                        v15 = v7->f0x58e_16;
                        v16 = (uint16_t)v13 == v15;
                        v7->f0x58e_16 = v16 ? v12 : v15;
                        v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
                        if (v16) break;
                        v12 = (uint32_t)v13 + 256;
                        v14 = v13;
                    }
                    *(uint64_u *)&local_b8[24] = v2;
                    local_b9 = v3;
                    if ((uint16_t)v14 > 255) {
                        if ((uint8_t)v14 != 255) {
                            v17 = v14;
                        } else {
                            do {
                                v18 = v7->f0x58e_16;
                            } while ((uint8_t)v18 == 255);
                            v17 = v18;
                        }
                    } else {
                        for (;;) {
                        continue_143cb115f:
                            v19 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v19 >> 32) == 64) continue;
                            v20 = v19 >> 48;
                            v21 = *(uint64_u *)&g_14a9b3da8;
                            v22 = v19 == v21;
                            *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                            if (v22) {
                                v17 = v19 >> 32;
                            } else {
                                v23 = v22 ? v19 : v21;
                                for (;;) {
                                    if ((uint16_t)(v23 >> 32) == 64) goto continue_143cb115f;
                                    v24 = v23 >> 48;
                                    v25 = *(uint64_u *)&g_14a9b3da8;
                                    v26 = v23 == v25;
                                    *(uint64_u *)&g_14a9b3da8 = v26 ? (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48)) : v25;
                                    if (v23 != v25) {
                                        v23 = v26 ? v23 : v25;
                                    } else {
                                        v17 = v23 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v17 <= 63) break;
                        }
                        v27 = v17;
                        v28 = v14 | 0x100;
                        v29 = v7->f0x58e_16;
                        v30 = (uint16_t)v28 == v29;
                        v7->f0x58e_16 = v30 ? (uint16_t)(v27 | 0x100) : v29;
                        v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
                        while (!v30) {
                            v32 = v7->f0x58e_16;
                            v30 = (uint16_t)v31 == v32;
                            v7->f0x58e_16 = v30 ? (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27) : v32;
                            v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
                        }
                    }
                    v33 = v17;
                    *(uint64_u *)&local_b8[16] = v33;
                    v34 = v33 * 24;
                    v35 = v34 + (uint64_t)g_14a9b3708;
                    v36 = (void *)g_14a9b3710 + v34;
                    v37 = *(uint32_u *)v35;
                    for (;;) {
                    continue_b33:
                        if ((v37 & 0x1ff0000) == 0) {
                            v38 = *(uint32_u *)v35;
                            v39 = v37 == v38;
                            *(uint32_u *)v35 = v39 ? v37 + 1 : v38;
                            if (v37 == v38) break;
                            v37 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                        } else {
                            v40 = v37;
                            v41 = *(uint32_u *)v35;
                            v42 = v37 == v41;
                            *(uint32_u *)v35 = v42 ? v37 + 256 : v41;
                            if (v37 != v41) {
                                v37 = v42 ? v40 : (uint64_t)v41;
                                continue;
                            }
                            v43 = ((uint32_t)*(uint64_u *)v36 >> 7) & 0xffffff;
                            v44 = *(uint64_u *)v36;
                            v45 = v43;
                            while (v45 != 0) {
                                if (v44 < 4294967296) {
                                    pause();
                                    v44 = *(uint64_u *)v36;
                                } else {
                                    v46 = *(uint64_u *)v36;
                                    v47 = v44 == v46;
                                    *(uint64_u *)v36 = v47 ? v44 + -4294967296 : v46;
                                    v48 = v47 ? v44 : v46;
                                    if (v44 == v48) {
                                        v37 = v40;
                                        goto continue_b33;
                                    }
                                    v44 = v48;
                                }
                                v45 = v45 - 1;
                            }
                            v49 = *(uint64_u *)v36;
                            do {
                                *(uint64_u *)local_b8 = v49;
                                for (; v49 <= 4294967295; v49 = *(uint64_u *)local_b8) {
                                    if ((uint8_t)sub_140006180(v36, 1, local_b8) != 0) {
                                        v37 = v40;
                                        goto continue_b33;
                                    }
                                }
                                v50 = *(uint64_u *)v36;
                                v51 = v49 == v50;
                                *(uint64_u *)v36 = v51 ? v49 + -4294967296 : v50;
                                v49 = v51 ? v49 : v50;
                            } while (*(uint64_u *)local_b8 != (uint64_t)v49);
                            v37 = v40;
                        }
                    }
                    v52 = *(uint64_u *)&local_b8[16];
                    v2 = *(uint64_u *)&local_b8[24];
                    v3 = local_b9;
                    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v52 >> 6) << 3) + 5016;
                    *(uint64_u *)v53 = *(uint64_u *)v53 | ((uint64_t)1 << ((uint8_t)v52 & 0x3f));
                    v8 = 1;
                    v6 = (struct s_143cb0fb0_38 *)v7->f0x28_64;
                } else {
                    v8 = 0;
                    v6 = (struct s_143cb0fb0_38 *)v7->f0x28_64;
                }
            }
        }
        v54 = (struct s_143cb0fb0_39 *)a1->f0x860_64;
        if ((v54->f0x10_32 != 0 && v54->f0x156_8 == 1) || (v6 != NULL && v6->f0x156_8 == 1 && v6->f0x10_32 != 0)) {
            v55 = sub_144ef6280(*(uint32_u *)(v5 + 156));
            if (v55 != 0) {
                if ((*(uint8_t *)(v55 + 32) & 0x40) != 0) {
                    v56 = 1e16f;
                    goto L_b61;
                }
                if ((*(uint8_t *)(v55 + 172) & 0x40) != 0) {
                    v56 = 1e16f;
                    goto L_b61;
                }
            }
            if ((int32_t)a1->f0x220_32 < 0) {
                v56 = 1e16f;
            } else {
                v56 = 400.0f;
            }
        L_b61:
            local_88 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_88, local_68);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v57);
            v58 = ((uint64_t)(as_f32((uint32_t)v57) >= v56) << 2) + 1;
            sub_144e40a00(a1, &local_78);
            v59 = local_78;
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            if ((*(uint16_u *)(v5 + 248) + *(uint32_u *)&g_14abbef44) % ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v58 : (uint32_t)(v58 * 5)) == 0) {
                v62 = a1->f0x680_16;
                *(uint64_u *)local_b8 = 0;
                *(uint64_u *)&local_b8[8] = 0x3f800000;
                local_98 = *(uint128_t *)((void *)a1 + 1600);
                sub_1407b5af0((void *)a1 + 1712, &local_98, local_b8, v62);
                if (*(uint8_t *)(a1->f0x928_64 + 12) == 4) {
                    v63 = a1->f0x720_16;
                    *(uint64_u *)local_b8 = 0;
                    *(uint64_u *)&local_b8[8] = 0x3f800000;
                    local_98 = *(uint128_t *)((void *)a1 + 1760);
                    sub_1407b5af0((void *)a1 + 1872, &local_98, local_b8, v63);
                }
            }
        }
        if (((v8 ^ 1) | (v7 == NULL)) == 0) {
            local_b9 = v3;
            v64 = v7->f0x58e_16;
            v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v64 >> 6) << 3) + 5016;
            *(uint64_u *)v65 = *(uint64_u *)v65 & rol64(0xfffffffffffffffe, v64 & 0x3f);
            v66 = (uint8_t)v7->f0x58e_16;
            v67 = v66 * 24;
            v68 = v67 + (uint64_t)g_14a9b3708;
            v69 = *(uint32_u *)v68 - 1;
            *(uint32_u *)v68 = v69;
            if ((uint8_t)v69 == 0) {
                if ((v69 & 0xff0000) == 0) {
                    if ((v69 & 0xff00) != 0) {
                        v70 = *(uint32_u *)v68;
                        for (;;) {
                            v71 = *(uint32_u *)v68;
                            v72 = v70 == v71;
                            *(uint32_u *)v68 = v72 ? v70 & 0xffff00ff : v71;
                            v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                            if (v70 != v71) {
                                v70 = v73;
                            } else {
                                break;
                            }
                        }
                        v74 = (v73 >> 8) & 0xff;
                        if (v74 != 0) {
                            v75 = (void *)g_14a9b3710 + v67;
                            v76 = *(uint64_u *)v75;
                            *(uint64_u *)local_b8 = v76;
                            for (;;) {
                                if (v76 < 0) {
                                    if ((uint8_t)sub_1400062d0(v75, v74, local_b8) != 0) break;
                                    v76 = *(uint64_u *)local_b8;
                                } else {
                                    v77 = *(uint64_u *)v75;
                                    v78 = v76 == v77;
                                    *(uint64_u *)v75 = v78 ? v76 + ((uint64_t)v74 << 32) : (uint64_t)v77;
                                    v76 = v78 ? v76 : v77;
                                    if (*(uint64_u *)local_b8 == (uint64_t)v76) break;
                                    *(uint64_u *)local_b8 = v76;
                                }
                            }
                        }
                    }
                } else {
                    v79 = (void *)g_14a9b3718 + v67;
                    v80 = v69;
                    for (;;) {
                        if (((uint32_t)v80 & 0xff0000) == 0) break;
                        v81 = *(uint32_u *)v68;
                        v82 = (uint32_t)v80 == v81;
                        *(uint32_u *)v68 = v82 ? (uint32_t)(v80 - 0x10000) : v81;
                        v3 = v82;
                        v83 = (uint32_t)v80 != v81;
                        if (v83) {
                            v80 = v82 ? (uint64_t)(uint32_t)v80 : (uint64_t)v81;
                        } else {
                            v84 = *(uint64_u *)v79;
                            for (;;) {
                                *(uint64_u *)local_b8 = v84;
                                for (;;) {
                                    if (v84 > -1) {
                                        v85 = *(uint64_u *)v79;
                                        v86 = v84 == v85;
                                        *(uint64_u *)v79 = v86 ? v84 + 4294967296 : v85;
                                        v84 = v86 ? v84 : v85;
                                        if (*(uint64_u *)local_b8 == (uint64_t)v84) goto break_b87;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v79, 1, local_b8) != 0) goto break_b87;
                                    v84 = *(uint64_u *)local_b8;
                                }
                            }
                        }
                    break_b87:
                        if (!v83) break;
                    }
                }
            }
            v87 = v7->f0x58f_8;
            v88 = v7->f0x58e_8;
            v89 = (uint64_t)v87 - 1;
            v90 = ((uint32_t)v87 << 8) | v88;
            v91 = v7->f0x58e_16;
            v92 = (uint16_t)v90 == v91;
            v7->f0x58e_16 = v92 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v89 == 0) | v88) | ((uint32_t)(uint8_t)v89 << 8)) : v91;
            if (v92) {
                v93 = v89;
            } else {
                v94 = v92 ? (uint64_t)v90 : ((uint64_t)v90 & 0xffffffffffff0000) | v91;
                for (;;) {
                    v95 = (uint8_t)(v94 >> 8) - 1;
                    v96 = v7->f0x58e_16;
                    v97 = (uint16_t)v94 == v96;
                    v7->f0x58e_16 = v97 ? (uint16_t)(((uint8_t)(v94 >> 8) == 1 ? 255 : (uint32_t)v94 & 0xff) | ((uint32_t)v95 << 8)) : v96;
                    if ((uint16_t)v94 != v96) {
                        v94 = v97 ? v94 : (v94 & 0xffffffffffff0000) | v96;
                    } else {
                        v93 = v95;
                        break;
                    }
                }
            }
            v3 = local_b9;
            if (v93 == 0) {
                v98 = *(uint16_u *)&g_14a9b3dac;
                v99 = *(uint16_u *)&g_14a9b3dae;
                v100 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v101 = v98;
                    *(uint16_u *)(g_14a9b3d20 + (v66 << 1)) = v98;
                    v102 = (uint32_t)v100;
                    v103 = (v101 << 32) | ((uint64_t)v99 << 48) | v102;
                    v104 = *(uint64_u *)&g_14a9b3da8;
                    v105 = v103 == v104;
                    *(uint64_u *)&g_14a9b3da8 = v105 ? (v101 << 48) | (v66 << 32) | v102 : v104;
                    v100 = v105 ? v103 : v104;
                    v98 = v100 >> 32;
                    v99 = v100 >> 48;
                } while (v103 != v104);
            }
        }
    } else {
        sub_1453d0340((void *)a1 + 1712);
        sub_1453d0340((void *)a1 + 1872);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}
