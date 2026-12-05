#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b75c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1400fc330.h"
#include "unsorted/1406e12f0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1455db8cc.h"

void sub_1412b75c0(struct s_1412b75c0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    void *v1, *v30, *v47, *v61, *v65, *v95;
    uint8_t v2, v11, v50, v74, v75, v80, v82;
    struct s_1412b75c0_35 *v3;
    uint16_t v4, v6, v9, v12, v23, v26, v78, v83, v85, v86;
    uint64_t v5, v7, v13, v14, v15, v17, v18, v19, v25, v27, v28, v29, v32, v49, v51, v52, v53, v54, v66,
        v73, v81, v87, v88, v89, v90, v91, v96;
    uint32_t v8, v21, v22, v31, v33, v35, v37, v39, v46, v55, v56, v57, v59, v60, v67, v76, v77, v94;
    bool v10, v16, v20, v24, v34, v36, v41, v45, v58, v64, v68, v69, v72, v79, v84, v92;
    int64_t v38, v40, v42, v43, v44, v62, v63, v70, v71;
    struct s_1412b75c0_34 *v48;
    struct s_1412b75c0_36 *v93;
    struct s_1406e12f0_0 *v97;
    uint8_t local_88[48];
    uint128_t local_58;

    if (a1->f0x30_8 != 3) {
        v1 = (void *)a1 + 56;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_1412b75c0_35 *)sub_1450f21c0(a1->f0x9c_32);
        if (v3 != NULL && v2 != 0) {
            v4 = v3->f0x58e_16;
            v5 = (uint64_t)v4 & 0xff;
            if (v5 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1)) {
                v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
                v7 = v4;
                v8 = v4;
                for (;;) {
                    v9 = v3->f0x58e_16;
                    v10 = (uint16_t)v7 == v9;
                    v3->f0x58e_16 = v10 ? v6 : v9;
                    v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
                    if (v10) break;
                    v6 = (uint32_t)v7 + 256;
                    v8 = v7;
                }
                *(ptr_u *)&local_88[32] = a2;
                *(ptr_u *)&local_88[40] = a1;
                if ((uint16_t)v8 > 255) {
                    if ((uint8_t)v8 != 255) {
                        v11 = v8;
                    } else {
                        do {
                            v12 = v3->f0x58e_16;
                        } while ((uint8_t)v12 == 255);
                        v11 = v12;
                    }
                } else {
                    for (;;) {
                    continue_1412b7774:
                        v13 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v13 >> 32) == 64) continue;
                        v14 = v13 >> 48;
                        v15 = *(uint64_u *)&g_14a9b3da8;
                        v16 = v13 == v15;
                        *(uint64_u *)&g_14a9b3da8 = v16 ? (uint32_t)(v13 + 1) | ((v14 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48)) : v15;
                        if (v16) {
                            v11 = v13 >> 32;
                        } else {
                            v17 = v16 ? v13 : v15;
                            for (;;) {
                                if ((uint16_t)(v17 >> 32) == 64) goto continue_1412b7774;
                                v18 = v17 >> 48;
                                v19 = *(uint64_u *)&g_14a9b3da8;
                                v20 = v17 == v19;
                                *(uint64_u *)&g_14a9b3da8 = v20 ? (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48)) : v19;
                                if (v17 != v19) {
                                    v17 = v20 ? v17 : v19;
                                } else {
                                    v11 = v17 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v11 <= 63) break;
                    }
                    v21 = v11;
                    v22 = v8 | 0x100;
                    v23 = v3->f0x58e_16;
                    v24 = (uint16_t)v22 == v23;
                    v3->f0x58e_16 = v24 ? (uint16_t)(v21 | 0x100) : v23;
                    v25 = v24 ? (uint64_t)v22 : ((uint64_t)v22 & 0xffffffffffff0000) | v23;
                    while (!v24) {
                        v26 = v3->f0x58e_16;
                        v24 = (uint16_t)v25 == v26;
                        v3->f0x58e_16 = v24 ? (uint16_t)(((uint32_t)v25 & 0xffffff00) | v21) : v26;
                        v25 = v24 ? v25 : (v25 & 0xffffffffffff0000) | v26;
                    }
                }
                v27 = v11;
                *(uint64_u *)&local_88[24] = v27;
                v28 = v27 * 24;
                v29 = v28 + (uint64_t)g_14a9b3708;
                v30 = (void *)g_14a9b3710 + v28;
                v31 = *(uint32_u *)v29;
                for (;;) {
                    v32 = v31;
                    if ((v31 & 0x1ff0000) == 0) {
                        v33 = *(uint32_u *)v29;
                        v34 = v31 == v33;
                        *(uint32_u *)v29 = v34 ? v31 + 1 : v33;
                        if (v31 == v33) break;
                        v31 = v34 ? v32 : (uint64_t)v33;
                    } else {
                        v35 = *(uint32_u *)v29;
                        v36 = v31 == v35;
                        *(uint32_u *)v29 = v36 ? v31 + 256 : v35;
                        if (v31 != v35) {
                            v31 = v36 ? v32 : (uint64_t)v35;
                            continue;
                        }
                        v37 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                        v38 = *(uint64_u *)v30;
                        v39 = v37;
                        while (v39 != 0) {
                            if (v38 < 4294967296) {
                                pause();
                                v38 = *(uint64_u *)v30;
                            } else {
                                v40 = *(uint64_u *)v30;
                                v41 = v38 == v40;
                                *(uint64_u *)v30 = v41 ? v38 + -4294967296 : v40;
                                v42 = v41 ? v38 : v40;
                                if (v38 == v42) goto L_b49;
                                v38 = v42;
                            }
                            v39 = v39 - 1;
                        }
                        v43 = *(uint64_u *)v30;
                        do {
                            *(uint64_u *)local_88 = v43;
                            for (; v43 <= 4294967295; v43 = *(uint64_u *)local_88) {
                                if ((uint8_t)sub_140006180(v30, 1, local_88) != 0) goto L_b49;
                            }
                            v44 = *(uint64_u *)v30;
                            v45 = v43 == v44;
                            *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                            v43 = v45 ? v43 : v44;
                        } while (*(uint64_u *)local_88 != (uint64_t)v43);
                    L_b49:
                        v31 = v32;
                    }
                }
                v46 = *(uint64_u *)&local_88[24];
                v47 = *(ptr_u *)&local_88[32];
                v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v49 = (uint64_t)v48 + ((uint64_t)(v46 >> 6) << 3) + 5016;
                *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << ((uint8_t)v46 & 0x3f));
                sub_1406e12f0(v3->f0x28_64, v47, a3, a4, a5);
                v50 = v3->f0x58e_16;
                v51 = (uint64_t)v48 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
                *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
                v52 = (uint8_t)v3->f0x58e_16;
                v53 = v52 * 24;
                v54 = v53 + (uint64_t)g_14a9b3708;
                v55 = *(uint32_u *)v54 - 1;
                *(uint32_u *)v54 = v55;
                if ((uint8_t)v55 == 0) {
                    if ((v55 & 0xff0000) == 0) {
                        if ((v55 & 0xff00) != 0) {
                            v56 = *(uint32_u *)v54;
                            for (;;) {
                                v57 = *(uint32_u *)v54;
                                v58 = v56 == v57;
                                *(uint32_u *)v54 = v58 ? v56 & 0xffff00ff : v57;
                                v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                                if (v56 != v57) {
                                    v56 = v59;
                                } else {
                                    break;
                                }
                            }
                            v60 = (v59 >> 8) & 0xff;
                            if (v60 != 0) {
                                v61 = (void *)g_14a9b3710 + v53;
                                v62 = *(uint64_u *)v61;
                                *(uint64_u *)local_88 = v62;
                                for (;;) {
                                    if (v62 < 0) {
                                        if ((uint8_t)sub_1400062d0(v61, v60, local_88) != 0) break;
                                        v62 = *(uint64_u *)local_88;
                                    } else {
                                        v63 = *(uint64_u *)v61;
                                        v64 = v62 == v63;
                                        *(uint64_u *)v61 = v64 ? v62 + ((uint64_t)v60 << 32) : (uint64_t)v63;
                                        v62 = v64 ? v62 : v63;
                                        if (*(uint64_u *)local_88 == (uint64_t)v62) break;
                                        *(uint64_u *)local_88 = v62;
                                    }
                                }
                            }
                        }
                    } else {
                        v65 = (void *)g_14a9b3718 + v53;
                        *(uint64_u *)&local_88[24] = v52;
                        v66 = v55;
                        for (;;) {
                            if (((uint32_t)v66 & 0xff0000) == 0) break;
                            v67 = *(uint32_u *)v54;
                            v68 = (uint32_t)v66 == v67;
                            *(uint32_u *)v54 = v68 ? (uint32_t)(v66 - 0x10000) : v67;
                            v69 = (uint32_t)v66 != v67;
                            if (v69) {
                                v66 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                            } else {
                                v70 = *(uint64_u *)v65;
                                for (;;) {
                                    *(uint64_u *)local_88 = v70;
                                    for (;;) {
                                        if (v70 > -1) {
                                            v71 = *(uint64_u *)v65;
                                            v72 = v70 == v71;
                                            *(uint64_u *)v65 = v72 ? v70 + 4294967296 : v71;
                                            v70 = v72 ? v70 : v71;
                                            if (*(uint64_u *)local_88 == (uint64_t)v70) goto break_b69;
                                            break;
                                        }
                                        v73 = sub_1400062d0(v65, 1, local_88);
                                        v52 = *(uint64_u *)&local_88[24];
                                        if ((uint8_t)v73 != 0) goto break_b69;
                                        v70 = *(uint64_u *)local_88;
                                    }
                                }
                            }
                        break_b69:
                            if (!v69) break;
                        }
                    }
                }
                v74 = v3->f0x58f_8;
                v75 = v3->f0x58e_8;
                v76 = (uint64_t)v74 - 1;
                v77 = ((uint32_t)v74 << 8) | v75;
                v78 = v3->f0x58e_16;
                v79 = (uint16_t)v77 == v78;
                v3->f0x58e_16 = v79 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v76 == 0) | v75) | ((uint32_t)(uint8_t)v76 << 8)) : v78;
                if (v79) {
                    v80 = v76;
                } else {
                    v81 = v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78;
                    for (;;) {
                        v82 = (uint8_t)(v81 >> 8) - 1;
                        v83 = v3->f0x58e_16;
                        v84 = (uint16_t)v81 == v83;
                        v3->f0x58e_16 = v84 ? (uint16_t)(((uint8_t)(v81 >> 8) == 1 ? 255 : (uint32_t)v81 & 0xff) | ((uint32_t)v82 << 8)) : v83;
                        if ((uint16_t)v81 != v83) {
                            v81 = v84 ? v81 : (v81 & 0xffffffffffff0000) | v83;
                        } else {
                            v80 = v82;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_88[32];
                a1 = *(ptr_u *)&local_88[40];
                if (v80 != 0) goto L_b10;
                v85 = *(uint16_u *)&g_14a9b3dac;
                v86 = *(uint16_u *)&g_14a9b3dae;
                v87 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v88 = v85;
                    *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v85;
                    v89 = (uint32_t)v87;
                    v90 = (v88 << 32) | ((uint64_t)v86 << 48) | v89;
                    v91 = *(uint64_u *)&g_14a9b3da8;
                    v92 = v90 == v91;
                    *(uint64_u *)&g_14a9b3da8 = v92 ? (v88 << 48) | (v52 << 32) | v89 : v91;
                    v87 = v92 ? v90 : v91;
                    v85 = v87 >> 32;
                    v86 = v87 >> 48;
                } while (v90 != v91);
                goto L_b10;
            }
        }
        v1 = (void *)v3 + 40;
    }
    sub_1406e12f0(*(uint64_u *)v1, a2, a3, a4, a5);
L_b10:
    v93 = (struct s_1412b75c0_36 *)sub_144e525d0(a1->f0x9c_32);
    if (v93 == NULL || v93->f0x92_8 != 1) {
        return;
    }
    v94 = v93->f0x1c_32;
    if (v94 == 0) {
        return;
    }
    v95 = (void *)v93->f0x20_64;
    v96 = 0;
    do {
        v97 = *(ptr_u *)*(uint64_u *)(v95 + v96);
        if (v97 != NULL) {
            sub_1406e12f0(v97, a2, local_88, &local_58, a5);
            *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, *(uint128_u *)local_88);
            *(uint128_t *)a4 = v_fmax_x86_32x4(*(uint128_t *)a4, local_58);
        }
        v96 = v96 + 8;
    } while ((uint64_t)v94 << 3 != v96);
    return;
}
