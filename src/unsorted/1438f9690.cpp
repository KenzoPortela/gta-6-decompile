#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438f9690.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140877700.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

int8_t class_14651c380::vf65(struct s_1438f9690_1 *a2)
{
    uint8_t v1, v2, v3, v5, v7, v10, v18, v46, v69, v70, v76, v77;
    struct s_1438f9690_33 *v4;
    uint64_t v6, v12, v14, v20, v21, v22, v24, v25, v26, v32, v34, v35, v40, v41, v42, v44, v45, v47,
        v48, v49, v50, v62, v83, v84, v88;
    struct s_1438f9690_36 *v8, *v75, *v80, *v85, *v86;
    bool v9, v17, v23, v27, v31, v39, v54, v60, v64, v65, v68, v74, v79, v87, v90, v95, v99;
    uint16_t v11, v13, v16, v19, v30, v33, v73, v78, v81, v82;
    uint32_t v15, v28, v29, v37, v38, v51, v52, v53, v55, v56, v63, v71, v72, v89, v91, v93;
    void *v36, *v57, *v61;
    struct s_1438f9690_35 *v43;
    int64_t v58, v59, v66, v67, v92, v94, v96, v97, v98;
    uint8_t local_60[32];

    v1 = this->f0x154_8;
    if ((v1 & 4) != 0) {
        return 0 & 1;
    }
    if (this->f0x156_8 == 1) {
        v2 = this->f0x1a_8;
        if ((v2 & 0x10) == 0) {
            if ((((v2 & 0x20) == 0) | ((this->f0x1c_8 & 8) >> 3)) != 0 && this->f0x28_64 == 0) goto L_b11;
        }
    }
    if (a2->f0x156_8 == 1) {
        v3 = a2->f0x1a_8;
        if ((v3 & 0x10) == 0) {
            if ((((v3 & 0x20) == 0) | ((a2->f0x1c_8 & 8) >> 3)) != 0 && a2->f0x28_64 == 0) goto L_b11;
        }
    }
    if ((this->f0xfa_8 & 8) != 0 && (a2->f0xfa_8 & 8) != 0) {
        return 0 & 1;
    }
L_b11:
    v4 = (struct s_1438f9690_33 *)this->f0x48_64;
    if (((v4 == NULL) | ((v1 & 1) == 0)) != 0) {
        return 1 & 1;
    }
    v5 = a2->f0x154_8 & 1;
    *(ptr_u *)&local_60[16] = a2;
    *(ptr_u *)&local_60[8] = this;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = a2->f0x48_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v8 = (struct s_1438f9690_36 *)sub_1450bb780(v4->f0x9c_32);
    v9 = v8 == NULL;
    if (v9 || v7 == 0) {
        if (v9) {
            v10 = v7;
            return (v9 | v10) & 1;
        }
    } else {
        v11 = v8->f0x214_16;
        v12 = (uint64_t)v11 & 0xff;
        if (v12 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016) >> ((uint64_t)v11 & 0x3f)) & 1) {
            v8 = (struct s_1438f9690_36 *)VCALL(v8, 23)(v8, *(uint64_u *)&local_60[8], *(uint64_u *)&local_60[16], v6);
            v10 = (uint8_t)(uint64_t)v8;
            return (v9 | v10) & 1;
        }
        v13 = ((uint32_t)v11 & 0xffffff00) + v12 + 256;
        v14 = v11;
        v15 = v11;
        for (;;) {
            v16 = v8->f0x214_16;
            v17 = (uint16_t)v14 == v16;
            v8->f0x214_16 = v17 ? v13 : v16;
            v14 = v17 ? v14 : (v14 & 0xffffffffffff0000) | v16;
            if (v17) break;
            v13 = (uint32_t)v14 + 256;
            v15 = v14;
        }
        *(uint64_u *)&local_60[24] = v6;
        if ((uint16_t)v15 > 255) {
            if ((uint8_t)v15 != 255) {
                v18 = v15;
            } else {
                do {
                    v19 = v8->f0x214_16;
                } while ((uint8_t)v19 == 255);
                v18 = v19;
            }
        } else {
            for (;;) {
            continue_1438f984f:
                v20 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v20 >> 32) == 64) continue;
                v21 = v20 >> 48;
                v22 = *(uint64_u *)&g_14a9b3da8;
                v23 = v20 == v22;
                *(uint64_u *)&g_14a9b3da8 = v23 ? (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48)) : v22;
                if (v23) {
                    v18 = v20 >> 32;
                } else {
                    v24 = v23 ? v20 : v22;
                    for (;;) {
                        if ((uint16_t)(v24 >> 32) == 64) goto continue_1438f984f;
                        v25 = v24 >> 48;
                        v26 = *(uint64_u *)&g_14a9b3da8;
                        v27 = v24 == v26;
                        *(uint64_u *)&g_14a9b3da8 = v27 ? (uint32_t)(v24 + 1) | ((v25 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v25 << 1)) << 48)) : v26;
                        if (v24 != v26) {
                            v24 = v27 ? v24 : v26;
                        } else {
                            v18 = v24 >> 32;
                            break;
                        }
                    }
                }
                if (v18 <= 63) break;
            }
            v28 = v18;
            v29 = v15 | 0x100;
            v30 = v8->f0x214_16;
            v31 = (uint16_t)v29 == v30;
            v8->f0x214_16 = v31 ? (uint16_t)(v28 | 0x100) : v30;
            v32 = v31 ? (uint64_t)v29 : ((uint64_t)v29 & 0xffffffffffff0000) | v30;
            while (!v31) {
                v33 = v8->f0x214_16;
                v31 = (uint16_t)v32 == v33;
                v8->f0x214_16 = v31 ? (uint16_t)(((uint32_t)v32 & 0xffffff00) | v28) : v33;
                v32 = v31 ? v32 : (v32 & 0xffffffffffff0000) | v33;
            }
        }
        v34 = (uint64_t)v18 * 24;
        v35 = v34 + (uint64_t)g_14a9b3708;
        v36 = ((char *)((void *)g_14a9b3710)) + v34;
        v37 = *(uint32_u *)v35;
        for (;;) {
            if ((v37 & 0x1ff0000) == 0) {
                v38 = *(uint32_u *)v35;
                v39 = v37 == v38;
                *(uint32_u *)v35 = v39 ? v37 + 1 : v38;
                if (v37 != v38) {
                    v37 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                    continue;
                }
                v40 = *(uint64_u *)&local_60[8];
                v41 = *(uint64_u *)&local_60[16];
                v42 = *(uint64_u *)&local_60[24];
                v43 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v44 = (uint64_t)v43 + ((uint64_t)((uint32_t)v18 >> 6) << 3) + 5016;
                *(uint64_u *)v44 = *(uint64_u *)v44 | ((uint64_t)1 << (v18 & 0x3f));
                v45 = VCALL(v8, 23)(v8, v40, v41, v42);
                v46 = v8->f0x214_16;
                v47 = (uint64_t)v43 + ((uint64_t)((uint32_t)v46 >> 6) << 3) + 5016;
                *(uint64_u *)v47 = *(uint64_u *)v47 & rol64(0xfffffffffffffffe, v46 & 0x3f);
                v10 = v45;
                v48 = (uint8_t)v8->f0x214_16;
                v49 = v48 * 24;
                v50 = v49 + (uint64_t)g_14a9b3708;
                v51 = *(uint32_u *)v50 - 1;
                *(uint32_u *)v50 = v51;
                if ((uint8_t)v51 == 0) {
                    if ((v51 & 0xff0000) == 0) {
                        if ((v51 & 0xff00) != 0) {
                            v52 = *(uint32_u *)v50;
                            for (;;) {
                                v53 = *(uint32_u *)v50;
                                v54 = v52 == v53;
                                *(uint32_u *)v50 = v54 ? v52 & 0xffff00ff : v53;
                                v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                                if (v52 != v53) {
                                    v52 = v55;
                                } else {
                                    break;
                                }
                            }
                            v56 = (v55 >> 8) & 0xff;
                            if (v56 != 0) {
                                v57 = ((char *)((void *)g_14a9b3710)) + v49;
                                v58 = *(uint64_u *)v57;
                                *(uint64_u *)local_60 = v58;
                                for (;;) {
                                    if (v58 < 0) {
                                        if ((uint8_t)sub_1400062d0(v57, v56, local_60) != 0) break;
                                        v58 = *(uint64_u *)local_60;
                                    } else {
                                        v59 = *(uint64_u *)v57;
                                        v60 = v58 == v59;
                                        *(uint64_u *)v57 = v60 ? v58 + ((uint64_t)v56 << 32) : (uint64_t)v59;
                                        v58 = v60 ? v58 : v59;
                                        if (*(uint64_u *)local_60 == (uint64_t)v58) break;
                                        *(uint64_u *)local_60 = v58;
                                    }
                                }
                            }
                        }
                    } else {
                        v61 = ((char *)((void *)g_14a9b3718)) + v49;
                        v62 = v51;
                        for (;;) {
                            if (((uint32_t)v62 & 0xff0000) == 0) break;
                            v63 = *(uint32_u *)v50;
                            v64 = (uint32_t)v62 == v63;
                            *(uint32_u *)v50 = v64 ? (uint32_t)(v62 - 0x10000) : v63;
                            v65 = (uint32_t)v62 != v63;
                            if (v65) {
                                v62 = v64 ? (uint64_t)(uint32_t)v62 : (uint64_t)v63;
                            } else {
                                v66 = *(uint64_u *)v61;
                                for (;;) {
                                    *(uint64_u *)local_60 = v66;
                                    for (;;) {
                                        if (v66 > -1) {
                                            v67 = *(uint64_u *)v61;
                                            v68 = v66 == v67;
                                            *(uint64_u *)v61 = v68 ? v66 + 4294967296 : v67;
                                            v66 = v68 ? v66 : v67;
                                            if (*(uint64_u *)local_60 == (uint64_t)v66) goto break_b77;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v61, 1, local_60) != 0) goto break_b77;
                                        v66 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b77:
                            if (!v65) break;
                        }
                    }
                }
                v69 = v8->f0x215_8;
                v70 = v8->f0x214_8;
                v71 = (uint64_t)v69 - 1;
                v72 = ((uint32_t)v69 << 8) | v70;
                v73 = v8->f0x214_16;
                v74 = (uint16_t)v72 == v73;
                v8->f0x214_16 = v74 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v71 == 0) | v70) | ((uint32_t)(uint8_t)v71 << 8)) : v73;
                v75 = (struct s_1438f9690_36 *)(v74 ? (uint64_t)v72 : ((uint64_t)v72 & 0xffffffffffff0000) | v73);
                if (v74) {
                    v76 = v71;
                } else {
                    for (;;) {
                        v77 = (uint8_t)((uint64_t)v75 >> 8) - 1;
                        v78 = v8->f0x214_16;
                        v79 = (uint16_t)(uint64_t)v75 == v78;
                        v8->f0x214_16 = v79 ? (uint16_t)(((uint8_t)((uint64_t)v75 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v75 & 0xff) | ((uint32_t)v77 << 8)) : v78;
                        v80 = (struct s_1438f9690_36 *)(v79 ? (uint64_t)v75 : ((uint64_t)v75 & 0xffffffffffff0000) | v78);
                        if ((uint16_t)(uint64_t)v75 != v78) {
                            v75 = v80;
                        } else {
                            v76 = v77;
                            v75 = v80;
                            break;
                        }
                    }
                }
                if (v76 != 0) {
                    v8 = v75;
                    return (v9 | v10) & 1;
                }
                v81 = *(uint16_u *)&g_14a9b3dac;
                v82 = *(uint16_u *)&g_14a9b3dae;
                v8 = (struct s_1438f9690_36 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v83 = v81;
                    *(uint16_u *)(g_14a9b3d20 + (v48 << 1)) = v81;
                    v84 = (uint32_t)(uint64_t)v8;
                    v85 = (struct s_1438f9690_36 *)((v83 << 32) | ((uint64_t)v82 << 48) | v84);
                    v86 = ((struct s_1408779c0_36 *)(*(ptr_u *)&g_14a9b3da8));
                    v87 = v85 == v86;
                    *(uint64_u *)&g_14a9b3da8 = v87 ? (v83 << 48) | (v48 << 32) | v84 : (uint64_t)v86;
                    v8 = v87 ? v85 : v86;
                    if (v85 == v86) {
                        return (v9 | v10) & 1;
                    }
                    v81 = (uint64_t)v8 >> 32;
                    v82 = (uint64_t)v8 >> 48;
                }
            } else {
                v88 = v37;
                v89 = *(uint32_u *)v35;
                v90 = v37 == v89;
                *(uint32_u *)v35 = v90 ? v37 + 256 : v89;
                if (v37 != v89) {
                    v37 = v90 ? v88 : (uint64_t)v89;
                    continue;
                }
                v91 = ((uint32_t)*(uint64_u *)v36 >> 7) & 0xffffff;
                v92 = *(uint64_u *)v36;
                v93 = v91;
                while (v93 != 0) {
                    if (v92 < 4294967296) {
                        pause();
                        v92 = *(uint64_u *)v36;
                    } else {
                        v94 = *(uint64_u *)v36;
                        v95 = v92 == v94;
                        *(uint64_u *)v36 = v95 ? v92 + -4294967296 : v94;
                        v96 = v95 ? v92 : v94;
                        if (v92 == v96) goto L_b56;
                        v92 = v96;
                    }
                    v93 = v93 - 1;
                }
                v97 = *(uint64_u *)v36;
                do {
                    *(uint64_u *)local_60 = v97;
                    for (; v97 <= 4294967295; v97 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v36, 1, local_60) != 0) goto L_b56;
                    }
                    v98 = *(uint64_u *)v36;
                    v99 = v97 == v98;
                    *(uint64_u *)v36 = v99 ? v97 + -4294967296 : v98;
                    v97 = v99 ? v97 : v98;
                } while (*(uint64_u *)local_60 != (uint64_t)v97);
            L_b56:
                v37 = v88;
            }
        }
    }
    v8 = (struct s_1438f9690_36 *)VCALL(v8, 23)(v8, *(uint64_u *)&local_60[8], *(uint64_u *)&local_60[16], v6);
    v10 = (uint8_t)(uint64_t)v8;
    return (v9 | v10) & 1;
}
