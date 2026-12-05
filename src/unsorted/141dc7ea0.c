#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc7ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1404933f0.h"
#include "unsorted/142aec820.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141dc7ea0(struct s_141dc7ea0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t r14;
    uint32_t v1, v5, v10, v23, v24, v32, v34, v36, v38, v40, v57, v58, v59, v61, v62, v69, v77, v78;
    uint8_t v2, v4, v13, v52, v75, v76, v81, v83;
    struct s_141dc7ea0_35 *v3;
    uint16_t v6, v8, v11, v14, v25, v28, v79, v84, v86, v87;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v33, v47, v48, v49, v50, v51, v53, v54,
        v55, v56, v68, v82, v88, v89, v90, v91, v92;
    bool v12, v18, v22, v26, v35, v37, v42, v46, v60, v66, v70, v71, v74, v80, v85, v93;
    void *v31, *v63, *v67;
    int64_t v39, v41, v43, v44, v45, v64, v65, v72, v73;
    uint8_t local_50[16];

    v1 = a2;
    if (a4 == 0) {
        return sub_142aeddf0(a2, a3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_141dc7ea0_35 *)sub_144f68b80(a1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        v6 = v3->f0xccd0_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
            v5 = 0;
            goto L_b41;
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = v3->f0xccd0_16;
            v12 = (uint16_t)v9 == v11;
            v3->f0xccd0_16 = v12 ? v8 : v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(uint32_u *)&local_50[12] = a2;
        *(uint32_u *)&local_50[8] = v5;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v3->f0xccd0_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_141dc7fb7:
                v15 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v15 >> 32) == 64) continue;
                v16 = v15 >> 48;
                v17 = *(uint64_u *)&g_14a9b3da8;
                v18 = v15 == v17;
                *(uint64_u *)&g_14a9b3da8 = v18 ? (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48)) : v17;
                if (v18) {
                    v13 = v15 >> 32;
                } else {
                    v19 = v18 ? v15 : v17;
                    for (;;) {
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_141dc7fb7;
                        v20 = v19 >> 48;
                        v21 = *(uint64_u *)&g_14a9b3da8;
                        v22 = v19 == v21;
                        *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                        if (v19 != v21) {
                            v19 = v22 ? v19 : v21;
                        } else {
                            v13 = v19 >> 32;
                            break;
                        }
                    }
                }
                if (v13 <= 63) break;
            }
            v23 = v13;
            v24 = v10 | 0x100;
            v25 = v3->f0xccd0_16;
            v26 = (uint16_t)v24 == v25;
            v3->f0xccd0_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
            v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
            while (!v26) {
                v28 = v3->f0xccd0_16;
                v26 = (uint16_t)v27 == v28;
                v3->f0xccd0_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
                v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
            }
        }
        v29 = (uint64_t)v13 * 24;
        v30 = v29 + (uint64_t)g_14a9b3708;
        v31 = (void *)g_14a9b3710 + v29;
        v32 = *(uint32_u *)v30;
        for (;;) {
            v33 = v32;
            if ((v32 & 0x1ff0000) == 0) {
                v34 = *(uint32_u *)v30;
                v35 = v32 == v34;
                *(uint32_u *)v30 = v35 ? v32 + 1 : v34;
                if (v32 == v34) break;
                v32 = v35 ? v33 : (uint64_t)v34;
            } else {
                v36 = *(uint32_u *)v30;
                v37 = v32 == v36;
                *(uint32_u *)v30 = v37 ? v32 + 256 : v36;
                if (v32 != v36) {
                    v32 = v37 ? v33 : (uint64_t)v36;
                    continue;
                }
                v38 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                v39 = *(uint64_u *)v31;
                v40 = v38;
                while (v40 != 0) {
                    if (v39 < 4294967296) {
                        pause();
                        v39 = *(uint64_u *)v31;
                    } else {
                        v41 = *(uint64_u *)v31;
                        v42 = v39 == v41;
                        *(uint64_u *)v31 = v42 ? v39 + -4294967296 : v41;
                        v43 = v42 ? v39 : v41;
                        if (v39 == v43) goto L_b39;
                        v39 = v43;
                    }
                    v40 = v40 - 1;
                }
                v44 = *(uint64_u *)v31;
                do {
                    *(uint64_u *)local_50 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v31, 1, local_50) != 0) goto L_b39;
                    }
                    v45 = *(uint64_u *)v31;
                    v46 = v44 == v45;
                    *(uint64_u *)v31 = v46 ? v44 + -4294967296 : v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_50 != (uint64_t)v44);
            L_b39:
                v32 = v33;
            }
        }
        v1 = *(uint32_u *)&local_50[12];
        v5 = *(uint32_u *)&local_50[8];
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v13 & 0x3f));
    }
    if (v3 == NULL) {
        return 0;
    }
L_b41:
    v48 = v1;
    v49 = ((((uint64_t)a3 << 32) | *(uint32_u *)(sub_140081740(v3, v1) + 432)) ^ v48) * 0x9ddfea08eb382d69;
    v50 = ((v49 >> 47) ^ (v48 ^ v49)) * 0x9ddfea08eb382d69;
    v51 = ((v50 >> 47) ^ v50) * 0x9ddfea08eb382d69;
    if ((uint8_t)v5 == 0) {
        return v51;
    }
    v52 = v3->f0xccd0_16;
    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v52 >> 6) << 3) + 5016;
    *(uint64_u *)v53 = *(uint64_u *)v53 & rol64(0xfffffffffffffffe, v52 & 0x3f);
    v54 = (uint8_t)v3->f0xccd0_16;
    v55 = v54 * 24;
    v56 = v55 + (uint64_t)g_14a9b3708;
    v57 = *(uint32_u *)v56 - 1;
    *(uint32_u *)v56 = v57;
    if ((uint8_t)v57 == 0) {
        if ((v57 & 0xff0000) == 0) {
            if ((v57 & 0xff00) != 0) {
                v58 = *(uint32_u *)v56;
                for (;;) {
                    v59 = *(uint32_u *)v56;
                    v60 = v58 == v59;
                    *(uint32_u *)v56 = v60 ? v58 & 0xffff00ff : v59;
                    v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                    if (v58 != v59) {
                        v58 = v61;
                    } else {
                        break;
                    }
                }
                v62 = (v61 >> 8) & 0xff;
                if (v62 != 0) {
                    v63 = (void *)g_14a9b3710 + v55;
                    v64 = *(uint64_u *)v63;
                    *(uint64_u *)local_50 = v64;
                    for (;;) {
                        if (v64 < 0) {
                            if ((uint8_t)sub_1400062d0(v63, v62, local_50) != 0) break;
                            v64 = *(uint64_u *)local_50;
                        } else {
                            v65 = *(uint64_u *)v63;
                            v66 = v64 == v65;
                            *(uint64_u *)v63 = v66 ? v64 + ((uint64_t)v62 << 32) : (uint64_t)v65;
                            v64 = v66 ? v64 : v65;
                            if (*(uint64_u *)local_50 == (uint64_t)v64) break;
                            *(uint64_u *)local_50 = v64;
                        }
                    }
                }
            }
        } else {
            v67 = (void *)g_14a9b3718 + v55;
            v68 = v57;
            for (;;) {
                if (((uint32_t)v68 & 0xff0000) == 0) break;
                v69 = *(uint32_u *)v56;
                v70 = (uint32_t)v68 == v69;
                *(uint32_u *)v56 = v70 ? (uint32_t)(v68 - 0x10000) : v69;
                v71 = (uint32_t)v68 != v69;
                if (v71) {
                    v68 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                } else {
                    v72 = *(uint64_u *)v67;
                    for (;;) {
                        *(uint64_u *)local_50 = v72;
                        for (;;) {
                            if (v72 > -1) {
                                v73 = *(uint64_u *)v67;
                                v74 = v72 == v73;
                                *(uint64_u *)v67 = v74 ? v72 + 4294967296 : v73;
                                v72 = v74 ? v72 : v73;
                                if (*(uint64_u *)local_50 == (uint64_t)v72) goto break_b64;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v67, 1, local_50) != 0) goto break_b64;
                            v72 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b64:
                if (!v71) break;
            }
        }
    }
    v75 = v3->f0xccd1_8;
    v76 = v3->f0xccd0_8;
    v77 = (uint64_t)v75 - 1;
    v78 = ((uint32_t)v75 << 8) | v76;
    v79 = v3->f0xccd0_16;
    v80 = (uint16_t)v78 == v79;
    v3->f0xccd0_16 = v80 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v77 == 0) | v76) | ((uint32_t)(uint8_t)v77 << 8)) : v79;
    if (v80) {
        v81 = v77;
    } else {
        v82 = v80 ? (uint64_t)v78 : ((uint64_t)v78 & 0xffffffffffff0000) | v79;
        for (;;) {
            v83 = (uint8_t)(v82 >> 8) - 1;
            v84 = v3->f0xccd0_16;
            v85 = (uint16_t)v82 == v84;
            v3->f0xccd0_16 = v85 ? (uint16_t)(((uint8_t)(v82 >> 8) == 1 ? 255 : (uint32_t)v82 & 0xff) | ((uint32_t)v83 << 8)) : v84;
            if ((uint16_t)v82 != v84) {
                v82 = v85 ? v82 : (v82 & 0xffffffffffff0000) | v84;
            } else {
                v81 = v83;
                break;
            }
        }
    }
    if (v81 != 0) {
        return v51;
    }
    v86 = *(uint16_u *)&g_14a9b3dac;
    v87 = *(uint16_u *)&g_14a9b3dae;
    v88 = *(uint32_u *)&g_14a9b3da8;
    do {
        v89 = v86;
        *(uint16_u *)(g_14a9b3d20 + (v54 << 1)) = v86;
        v90 = (uint32_t)v88;
        v91 = (v89 << 32) | ((uint64_t)v87 << 48) | v90;
        v92 = *(uint64_u *)&g_14a9b3da8;
        v93 = v91 == v92;
        *(uint64_u *)&g_14a9b3da8 = v93 ? (v89 << 48) | (v54 << 32) | v90 : v92;
        v88 = v93 ? v91 : v92;
        v86 = v88 >> 32;
        v87 = v88 >> 48;
    } while (v91 != v92);
    return v51;
}
