#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14393ca10.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140040120.h"
#include "unsorted/1405ec360.h"

uint64_t sub_14393ca10(struct s_14393ca10_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_14393ca10_33 *v1;
    uint32_t v2, v6, v15, v16, v17, v19, v20, v27, v35, v36, v54, v66, v71, v80, v81, v88, v90, v92;
    uint64_t v3, v7, v8, v9, v11, v12, v13, v14, v26, v40, v46, v47, v48, v49, v50, v59, v62, v63, v64,
        v67, v68, v69, v73, v77, v78, v83, v84, v87;
    void *v4, *v10, *v21, *v25, *v79, *v85, *v86;
    uint16_t v5, v37, v42, v44, v45, v55, v60, v72, v74;
    bool v18, v24, v28, v29, v32, v38, v43, v51, v56, v61, v65, v70, v75, v82, v89, v94, v98;
    int64_t v22, v23, v30, v31, v91, v93, v95, v96, v97;
    uint8_t v33, v34, v39, v41, v52, v53, v57, v58, v76;
    uint8_t local_50[16];

    v1 = *(ptr_u *)&g_1499aade8;
    v2 = a2 & 0x1ffff;
    v3 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0;
    a1->f0x0_64 = v3;
    a1->f0x8_16 = 0;
    if (v3 == 0) {
        return (uint64_t)a1;
    }
    v4 = (void *)(v3 + 332);
    v5 = *(uint16_u *)v4;
    v6 = (rdi & 0xffffffffffffff00) | 1;
    v7 = (uint64_t)v5 & 0xff;
    if (v7 != 255) {
        v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
            return (uint64_t)a1;
        }
        v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)(v10 + v8 + 5016);
        if ((v11 & v9) != 0) {
            *(uint64_u *)(v10 + 5016 + v8) = ~v9 & v11;
            v12 = (uint8_t)*(uint16_u *)v4;
            v13 = v12 * 24;
            v14 = v13 + (uint64_t)g_14a9b3708;
            v15 = *(uint32_u *)v14 - 1;
            *(uint32_u *)v14 = v15;
            if ((uint8_t)v15 == 0) {
                if ((v15 & 0xff0000) == 0) {
                    if ((v15 & 0xff00) != 0) {
                        v16 = *(uint32_u *)v14;
                        for (;;) {
                            v17 = *(uint32_u *)v14;
                            v18 = v16 == v17;
                            *(uint32_u *)v14 = v18 ? v16 & 0xffff00ff : v17;
                            v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                            if (v16 != v17) {
                                v16 = v19;
                            } else {
                                break;
                            }
                        }
                        v20 = (v19 >> 8) & 0xff;
                        if (v20 != 0) {
                            v21 = (void *)g_14a9b3710 + v13;
                            v22 = *(uint64_u *)v21;
                            *(uint64_u *)local_50 = v22;
                            for (;;) {
                                if (v22 < 0) {
                                    if ((uint8_t)sub_1400062d0(v21, v20, local_50) != 0) break;
                                    v22 = *(uint64_u *)local_50;
                                } else {
                                    v23 = *(uint64_u *)v21;
                                    v24 = v22 == v23;
                                    *(uint64_u *)v21 = v24 ? v22 + ((uint64_t)v20 << 32) : (uint64_t)v23;
                                    v22 = v24 ? v22 : v23;
                                    if (*(uint64_u *)local_50 == (uint64_t)v22) break;
                                    *(uint64_u *)local_50 = v22;
                                }
                            }
                        }
                    }
                } else {
                    v25 = (void *)g_14a9b3718 + v13;
                    v26 = v15;
                    for (;;) {
                        if (((uint32_t)v26 & 0xff0000) == 0) break;
                        v27 = *(uint32_u *)v14;
                        v28 = (uint32_t)v26 == v27;
                        *(uint32_u *)v14 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
                        v29 = (uint32_t)v26 != v27;
                        if (v29) {
                            v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
                        } else {
                            v30 = *(uint64_u *)v25;
                            for (;;) {
                                *(uint64_u *)local_50 = v30;
                                for (;;) {
                                    if (v30 > -1) {
                                        v31 = *(uint64_u *)v25;
                                        v32 = v30 == v31;
                                        *(uint64_u *)v25 = v32 ? v30 + 4294967296 : v31;
                                        v30 = v32 ? v30 : v31;
                                        if (*(uint64_u *)local_50 == (uint64_t)v30) goto break_b59;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v25, 1, local_50) != 0) goto break_b59;
                                    v30 = *(uint64_u *)local_50;
                                }
                            }
                        }
                    break_b59:
                        if (!v29) break;
                    }
                }
            }
            v33 = *(uint8_t *)(v3 + 333);
            v34 = *(uint8_t *)v4;
            v35 = (uint64_t)v33 - 1;
            v36 = ((uint32_t)v33 << 8) | v34;
            v37 = *(uint16_u *)v4;
            v38 = (uint16_t)v36 == v37;
            *(uint16_u *)v4 = v38 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v35 == 0) | v34) | ((uint32_t)(uint8_t)v35 << 8)) : v37;
            if (v38) {
                v39 = v35;
            } else {
                v40 = v38 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v37;
                for (;;) {
                    v41 = (uint8_t)(v40 >> 8) - 1;
                    v42 = *(uint16_u *)v4;
                    v43 = (uint16_t)v40 == v42;
                    *(uint16_u *)v4 = v43 ? (uint16_t)(((uint8_t)(v40 >> 8) == 1 ? 255 : (uint32_t)v40 & 0xff) | ((uint32_t)v41 << 8)) : v42;
                    if ((uint16_t)v40 != v42) {
                        v40 = v43 ? v40 : (v40 & 0xffffffffffff0000) | v42;
                    } else {
                        v39 = v41;
                        break;
                    }
                }
            }
            if (v39 == 0) {
                v44 = *(uint16_u *)&g_14a9b3dac;
                v45 = *(uint16_u *)&g_14a9b3dae;
                v46 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v47 = v44;
                    *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v44;
                    v48 = (uint32_t)v46;
                    v49 = (v47 << 32) | ((uint64_t)v45 << 48) | v48;
                    v50 = *(uint64_u *)&g_14a9b3da8;
                    v51 = v49 == v50;
                    *(uint64_u *)&g_14a9b3da8 = v51 ? (v47 << 48) | (v12 << 32) | v48 : v50;
                    v46 = v51 ? v49 : v50;
                    v44 = v46 >> 32;
                    v45 = v46 >> 48;
                } while (v49 != v50);
            }
            v6 = 0;
        }
    }
    v52 = *(uint8_t *)(v3 + 333);
    v53 = *(uint8_t *)v4;
    v54 = ((uint32_t)v52 << 8) | v53;
    v55 = *(uint16_u *)v4;
    v56 = (uint16_t)v54 == v55;
    *(uint16_u *)v4 = v56 ? (uint16_t)(((uint32_t)(uint8_t)(v52 + 1) << 8) | v53) : v55;
    if (v56) {
        v57 = v52;
        v58 = v53;
    } else {
        v59 = v56 ? (uint64_t)v54 : ((uint64_t)v54 & 0xffffffffffff0000) | v55;
        for (;;) {
            v60 = *(uint16_u *)v4;
            v61 = (uint16_t)v59 == v60;
            *(uint16_u *)v4 = v61 ? (uint16_t)((uint32_t)v59 + 256) : v60;
            if ((uint16_t)v59 != v60) {
                v59 = v61 ? v59 : (v59 & 0xffffffffffff0000) | v60;
            } else {
                break;
            }
        }
        v57 = (uint32_t)v59 >> 8;
        v58 = v59;
    }
    *(ptr_u *)&local_50[8] = a1;
    if (v57 == 0) {
        for (;;) {
        continue_14393cc6d:
            v62 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v62 >> 32) == 64) continue;
            v63 = v62 >> 48;
            v64 = *(uint64_u *)&g_14a9b3da8;
            v65 = v62 == v64;
            *(uint64_u *)&g_14a9b3da8 = v65 ? (uint32_t)(v62 + 1) | ((v63 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v63 << 1)) << 48)) : v64;
            if (v65) {
                v66 = v62 >> 32;
            } else {
                v67 = v65 ? v62 : v64;
                for (;;) {
                    if ((uint16_t)(v67 >> 32) == 64) goto continue_14393cc6d;
                    v68 = v67 >> 48;
                    v69 = *(uint64_u *)&g_14a9b3da8;
                    v70 = v67 == v69;
                    *(uint64_u *)&g_14a9b3da8 = v70 ? (uint32_t)(v67 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48)) : v69;
                    if (v67 != v69) {
                        v67 = v70 ? v67 : v69;
                    } else {
                        v66 = v67 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v66 <= 63) break;
        }
        v71 = (uint8_t)v66;
        v72 = v71 | 0x100;
        v73 = (uint32_t)v58 | 0x100;
        for (;;) {
            v74 = *(uint16_u *)v4;
            v75 = (uint16_t)v73 == v74;
            *(uint16_u *)v4 = v75 ? v72 : v74;
            v73 = v75 ? v73 : (v73 & 0xffffffffffff0000) | v74;
            if (v75) break;
            v72 = ((uint32_t)v73 & 0xffffff00) | v71;
        }
        v58 = v66;
        v76 = v6;
    } else {
        for (; v58 == 255; v58 = *(uint16_u *)v4) {
        }
        v76 = v6;
    }
    v77 = (uint64_t)v58 * 24;
    v78 = v77 + (uint64_t)g_14a9b3708;
    v79 = (void *)g_14a9b3718 + v77;
    v80 = *(uint32_u *)v78;
    for (;;) {
        if ((v80 & 0x10000ff) == 0) {
            v81 = *(uint32_u *)v78;
            v82 = v80 == v81;
            *(uint32_u *)v78 = v82 ? v80 | 0x1000000 : v81;
            if (v80 == v81) {
                v83 = (uint64_t)1 << (v58 & 0x3f);
                v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v58 >> 6 << 3);
                v85 = (void *)(v84 + 5016);
                *(uint64_u *)v85 = *(uint64_u *)v85 | v83;
                v86 = (void *)(v84 + 5008);
                *(uint64_u *)v86 = *(uint64_u *)v86 | v83;
                a1 = *(ptr_u *)&local_50[8];
                *(uint8_t *)&a1->f0x8_16 = v76;
                *(uint8_t *)((void *)a1 + 9) = 1;
                break;
            }
            v80 = v82 ? (uint64_t)v80 : (uint64_t)v81;
        } else {
            v87 = v80;
            v88 = *(uint32_u *)v78;
            v89 = v80 == v88;
            *(uint32_u *)v78 = v89 ? v80 + 0x10000 : v88;
            if (v80 != v88) {
                v80 = v89 ? v87 : (uint64_t)v88;
                continue;
            }
            v90 = ((uint32_t)*(uint64_u *)v79 >> 7) & 0xffffff;
            v91 = *(uint64_u *)v79;
            v92 = v90;
            while (v92 != 0) {
                if (v91 < 4294967296) {
                    pause();
                    v91 = *(uint64_u *)v79;
                } else {
                    v93 = *(uint64_u *)v79;
                    v94 = v91 == v93;
                    *(uint64_u *)v79 = v94 ? v91 + -4294967296 : v93;
                    v95 = v94 ? v91 : v93;
                    if (v91 == v95) goto L_b45;
                    v91 = v95;
                }
                v92 = v92 - 1;
            }
            v96 = *(uint64_u *)v79;
            do {
                *(uint64_u *)local_50 = v96;
                for (; v96 <= 4294967295; v96 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(v79, 1, local_50) != 0) goto L_b45;
                }
                v97 = *(uint64_u *)v79;
                v98 = v96 == v97;
                *(uint64_u *)v79 = v98 ? v96 + -4294967296 : v97;
                v96 = v98 ? v96 : v97;
            } while (*(uint64_u *)local_50 != (uint64_t)v96);
        L_b45:
            v80 = v87;
        }
    }
    return (uint64_t)a1;
}
