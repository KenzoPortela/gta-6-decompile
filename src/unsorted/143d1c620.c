#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d1c620.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1400601e0.h"
#include "unsorted/140077680.h"
#include "unsorted/1414af520.h"
#include "unsorted/143869da0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1455db8cc.h"

void sub_143d1c620(struct s_143d1c620_0 *a1, struct s_143d1c620_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v4, v8, v9, v17, v31, v32, v41, v42, v45, v47, v49, v59, v65, v66, v67, v69, v70, v76,
        v84, v85;
    struct s_143d1c620_34 *v2;
    uint64_t v3, v5, v14, v18, v23, v24, v25, v27, v28, v29, v35, v38, v39, v40, v44, v56, v61, v62, v63,
        v64, v89, v95, v96, v97, v98, v99;
    struct s_143d1c620_36 *v6;
    struct s_143d1c620_35 *v7;
    struct s_143d1c620_38 *v10;
    uint8_t v11, v12, v21, v58, v60, v82, v83, v88, v90;
    uint16_t v13, v15, v19, v22, v33, v36, v86, v91, v93, v94;
    bool v16, v20, v26, v30, v34, v37, v43, v46, v51, v55, v68, v74, v77, v78, v81, v87, v92, v100;
    int64_t v48, v50, v52, v53, v54, v72, v73, v79, v80;
    struct s_143d1c620_39 *v57;
    void *v71, *v75;
    struct s_143d1c620_40 *v101;
    uint8_t local_70[48];

    v1 = a1->f0x94c_32;
    *(ptr_u *)&local_70[32] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&local_70[32] + 2384);
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_70[24] = a2;
    *(uint64_u *)&local_70[40] = v3 + 5003;
    *(uint64_u *)&local_70[8] = v3 + 5016;
    do {
        v4 = v2->f0x0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v6 = (struct s_143d1c620_36 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)&local_70[16] = v6;
        if (v6 == NULL) {
            r12 = 0;
            v10 = NULL;
            v11 = 0;
        } else {
            v12 = *(uint8_t *)*(uint64_u *)&local_70[40];
            v10 = (struct s_143d1c620_38 *)sub_1450ed6c0(v6->f0x9c_32);
            if (v10 == NULL || v12 == 0) {
                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v10 != NULL);
                v11 = 0;
            } else {
                v13 = v10->f0x158_16;
                v14 = (uint64_t)v13 & 0xff;
                if (v14 == 255 || !((*(uint64_u *)(*(uint64_u *)&local_70[8] + ((uint64_t)((uint32_t)v14 >> 6) << 3)) >> ((uint64_t)v13 & 0x3f)) & 1)) {
                    v15 = v10->f0x158_16;
                    v16 = v13 == v15;
                    v10->f0x158_16 = v16 ? (uint16_t)(((uint32_t)v13 & 0xffffff00) + v14 + 256) : v15;
                    if (v16) {
                        v17 = v13;
                    } else {
                        v18 = v16 ? (uint64_t)v13 : (uint64_t)v15;
                        for (;;) {
                            v19 = v10->f0x158_16;
                            v20 = (uint16_t)v18 == v19;
                            v10->f0x158_16 = v20 ? (uint16_t)((uint32_t)v18 + 256) : v19;
                            if ((uint16_t)v18 != v19) {
                                v18 = v20 ? v18 : (v18 & 0xffffffffffff0000) | v19;
                            } else {
                                v17 = v18;
                                break;
                            }
                        }
                    }
                    if ((uint16_t)v17 > 255) {
                        if ((uint8_t)v17 != 255) {
                            v21 = v17;
                        } else {
                            do {
                                v22 = v10->f0x158_16;
                            } while ((uint8_t)v22 == 255);
                            v21 = v22;
                        }
                    } else {
                        for (;;) {
                        continue_143d1c7d7:
                            v23 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v23 >> 32) == 64) continue;
                            v24 = v23 >> 48;
                            v25 = *(uint64_u *)&g_14a9b3da8;
                            v26 = v23 == v25;
                            *(uint64_u *)&g_14a9b3da8 = v26 ? (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48)) : v25;
                            if (v26) {
                                v21 = v23 >> 32;
                            } else {
                                v27 = v26 ? v23 : v25;
                                for (;;) {
                                    if ((uint16_t)(v27 >> 32) == 64) goto continue_143d1c7d7;
                                    v28 = v27 >> 48;
                                    v29 = *(uint64_u *)&g_14a9b3da8;
                                    v30 = v27 == v29;
                                    *(uint64_u *)&g_14a9b3da8 = v30 ? (uint32_t)(v27 + 1) | ((v28 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v28 << 1)) << 48)) : v29;
                                    if (v27 != v29) {
                                        v27 = v30 ? v27 : v29;
                                    } else {
                                        v21 = v27 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v21 <= 63) break;
                        }
                        v31 = v21;
                        v32 = v17 | 0x100;
                        v33 = v10->f0x158_16;
                        v34 = (uint16_t)v32 == v33;
                        v10->f0x158_16 = v34 ? (uint16_t)(v31 | 0x100) : v33;
                        if (!v34) {
                            v35 = v34 ? (uint64_t)v32 : ((uint64_t)v32 & 0xffffffffffff0000) | v33;
                            for (;;) {
                                v36 = v10->f0x158_16;
                                v37 = (uint16_t)v35 == v36;
                                v10->f0x158_16 = v37 ? (uint16_t)(((uint32_t)v35 & 0xffffff00) | v31) : v36;
                                if ((uint16_t)v35 != v36) {
                                    v35 = v37 ? v35 : (v35 & 0xffffffffffff0000) | v36;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v38 = (uint64_t)v21 * 24;
                    v39 = v38 + (uint64_t)g_14a9b3708;
                    v40 = v38 + (uint64_t)g_14a9b3710;
                    v41 = *(uint32_u *)v39;
                    for (;;) {
                    continue_b31:
                        if ((v41 & 0x1ff0000) == 0) {
                            v42 = *(uint32_u *)v39;
                            v43 = v41 == v42;
                            *(uint32_u *)v39 = v43 ? v41 + 1 : v42;
                            if (v41 == v42) break;
                            v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                        } else {
                            v44 = v41;
                            v45 = *(uint32_u *)v39;
                            v46 = v41 == v45;
                            *(uint32_u *)v39 = v46 ? v41 + 256 : v45;
                            if (v41 != v45) {
                                v41 = v46 ? v44 : (uint64_t)v45;
                                continue;
                            }
                            v47 = ((uint32_t)*(uint64_u *)v40 >> 7) & 0xffffff;
                            v48 = *(uint64_u *)v40;
                            v49 = v47;
                            while (v49 != 0) {
                                if (v48 < 4294967296) {
                                    pause();
                                    v48 = *(uint64_u *)v40;
                                } else {
                                    v50 = *(uint64_u *)v40;
                                    v51 = v48 == v50;
                                    *(uint64_u *)v40 = v51 ? v48 + -4294967296 : v50;
                                    v52 = v51 ? v48 : v50;
                                    if (v48 == v52) {
                                        v41 = v44;
                                        goto continue_b31;
                                    }
                                    v48 = v52;
                                }
                                v49 = v49 - 1;
                            }
                            v53 = *(uint64_u *)v40;
                            do {
                                *(uint64_u *)local_70 = v53;
                                for (; v53 <= 4294967295; v53 = *(uint64_u *)local_70) {
                                    if ((uint8_t)sub_140006180(v40, 1, local_70) != 0) {
                                        v41 = v44;
                                        goto continue_b31;
                                    }
                                }
                                v54 = *(uint64_u *)v40;
                                v55 = v53 == v54;
                                *(uint64_u *)v40 = v55 ? v53 + -4294967296 : v54;
                                v53 = v55 ? v53 : v54;
                            } while (*(uint64_u *)local_70 != (uint64_t)v53);
                            v41 = v44;
                        }
                    }
                    v56 = *(uint64_u *)&local_70[8] + ((uint64_t)((uint32_t)v21 >> 6) << 3);
                    *(uint64_u *)v56 = *(uint64_u *)v56 | ((uint64_t)1 << (v21 & 0x3f));
                    a2 = *(ptr_u *)&local_70[24];
                    r12 = (v40 & 0xffffffffffffff00) | 1;
                    v11 = 1;
                } else {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    v11 = 0;
                }
            }
        }
        v57 = (struct s_143d1c620_39 *)sub_144da0df0(a2->f0x9c_32);
        if (v57 == NULL || (v57->f0x28_8 & 6) != 0) {
            v58 = (uint8_t)r12 & v2->f0x8_8;
            r12 = (r12 & 0xffffffffffffff00) | v58;
            if (v58 != 1) goto L_b58;
            if (v10->f0x10_64 == (uint64_t)a2) {
                v2->f0x4_32 = 2;
            }
        } else {
            if ((uint8_t)r12 == 0 || v10->f0x10_64 != (uint64_t)a2) {
                if ((uint8_t)sub_14386a200(*(uint64_u *)&local_70[16], a2) != 0) {
                    v59 = 3;
                } else {
                    if (v2->f0x4_32 != 2) goto L_b58;
                    v59 = 1;
                }
                v2->f0x4_32 = v59;
                goto L_b58;
            }
            v2->f0x4_32 = 2;
        }
        if (v11 == 0) goto continue_b68;
        goto L_b62;
    L_b58:
        if (((v10 != NULL) & v11) == 0) goto continue_b68;
    L_b62:
        *(ptr_u *)&local_70[16] = v2;
        v60 = v10->f0x158_16;
        v61 = *(uint64_u *)&local_70[8] + ((uint64_t)((uint32_t)v60 >> 6) << 3);
        *(uint64_u *)v61 = *(uint64_u *)v61 & rol64(0xfffffffffffffffe, v60 & 0x3f);
        v62 = (uint8_t)v10->f0x158_16;
        v63 = v62 * 24;
        v64 = v63 + (uint64_t)g_14a9b3708;
        v65 = *(uint32_u *)v64 - 1;
        *(uint32_u *)v64 = v65;
        if ((uint8_t)v65 == 0) {
            if ((v65 & 0xff0000) == 0) {
                if ((v65 & 0xff00) == 0) {
                    r12 = v65;
                } else {
                    v66 = *(uint32_u *)v64;
                    for (;;) {
                        v67 = *(uint32_u *)v64;
                        v68 = v66 == v67;
                        *(uint32_u *)v64 = v68 ? v66 & 0xffff00ff : v67;
                        v69 = v68 ? (uint64_t)v66 : (uint64_t)v67;
                        if (v66 != v67) {
                            v66 = v69;
                        } else {
                            break;
                        }
                    }
                    v70 = (v69 >> 8) & 0xff;
                    if (v70 == 0) {
                        r12 = v70;
                    } else {
                        v71 = (void *)g_14a9b3710 + v63;
                        v72 = *(uint64_u *)v71;
                        *(uint64_u *)local_70 = v72;
                        for (;;) {
                            if (v72 < 0) {
                                if ((uint8_t)sub_1400062d0(v71, v70, local_70) != 0) {
                                    r12 = v70;
                                    break;
                                }
                                v72 = *(uint64_u *)local_70;
                            } else {
                                v73 = *(uint64_u *)v71;
                                v74 = v72 == v73;
                                *(uint64_u *)v71 = v74 ? v72 + ((uint64_t)v70 << 32) : (uint64_t)v73;
                                v72 = v74 ? v72 : v73;
                                if (*(uint64_u *)local_70 == (uint64_t)v72) {
                                    r12 = v70;
                                    break;
                                }
                                *(uint64_u *)local_70 = v72;
                            }
                        }
                    }
                }
            } else {
                v75 = (void *)g_14a9b3718 + v63;
                r12 = v65;
                for (;;) {
                    if (((uint32_t)r12 & 0xff0000) == 0) break;
                    v76 = *(uint32_u *)v64;
                    v77 = (uint32_t)r12 == v76;
                    *(uint32_u *)v64 = v77 ? (uint32_t)(r12 - 0x10000) : v76;
                    v78 = (uint32_t)r12 != v76;
                    if (v78) {
                        r12 = v77 ? (uint64_t)(uint32_t)r12 : (uint64_t)v76;
                    } else {
                        v79 = *(uint64_u *)v75;
                        for (;;) {
                            *(uint64_u *)local_70 = v79;
                            for (;;) {
                                if (v79 > -1) {
                                    v80 = *(uint64_u *)v75;
                                    v81 = v79 == v80;
                                    *(uint64_u *)v75 = v81 ? v79 + 4294967296 : v80;
                                    v79 = v81 ? v79 : v80;
                                    if (*(uint64_u *)local_70 == (uint64_t)v79) goto break_b82;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v75, 1, local_70) != 0) goto break_b82;
                                v79 = *(uint64_u *)local_70;
                            }
                        }
                    }
                break_b82:
                    if (!v78) break;
                }
            }
        } else {
            r12 = v65;
        }
        v82 = v10->f0x159_8;
        v83 = v10->f0x158_8;
        v84 = (uint64_t)v82 - 1;
        v85 = ((uint32_t)v82 << 8) | v83;
        v86 = v10->f0x158_16;
        v87 = (uint16_t)v85 == v86;
        v10->f0x158_16 = v87 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v84 == 0) | v83) | ((uint32_t)(uint8_t)v84 << 8)) : v86;
        if (v87) {
            v88 = v84;
        } else {
            v89 = v87 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v86;
            for (;;) {
                v90 = (uint8_t)(v89 >> 8) - 1;
                v91 = v10->f0x158_16;
                v92 = (uint16_t)v89 == v91;
                v10->f0x158_16 = v92 ? (uint16_t)(((uint8_t)(v89 >> 8) == 1 ? 255 : (uint32_t)v89 & 0xff) | ((uint32_t)v90 << 8)) : v91;
                if ((uint16_t)v89 != v91) {
                    v89 = v92 ? v89 : (v89 & 0xffffffffffff0000) | v91;
                } else {
                    v88 = v90;
                    break;
                }
            }
        }
        a2 = *(ptr_u *)&local_70[24];
        v2 = *(ptr_u *)&local_70[16];
        if (v88 != 0) goto continue_b68;
        v93 = *(uint16_u *)&g_14a9b3dac;
        v94 = *(uint16_u *)&g_14a9b3dae;
        v95 = *(uint32_u *)&g_14a9b3da8;
        do {
            v96 = v93;
            *(uint16_u *)(g_14a9b3d20 + (v62 << 1)) = v93;
            v97 = (uint32_t)v95;
            v98 = (v96 << 32) | ((uint64_t)v94 << 48) | v97;
            v99 = *(uint64_u *)&g_14a9b3da8;
            v100 = v98 == v99;
            *(uint64_u *)&g_14a9b3da8 = v100 ? (v96 << 48) | (v62 << 32) | v97 : v99;
            v95 = v100 ? v98 : v99;
            v93 = v95 >> 32;
            v94 = v95 >> 48;
        } while (v98 != v99);
    continue_b68:
        v101 = *(ptr_u *)&local_70[32];
        v2 = (void *)v2 + 12;
    } while ((uint64_t)v2 != (uint64_t)v101->f0x94c_32 * 12 + v101->f0x950_64);
    return;
}
