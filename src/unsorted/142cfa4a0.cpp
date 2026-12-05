#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfa4a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14041fe20.h"
#include "unsorted/141401460.h"
#include "unsorted/141544af0.h"
#include "unsorted/1419ef4f0.h"
#include "unsorted/1419fd580.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1455db8cc.h"

void sub_142cfa4a0(struct s_142cfa4a0_0 *a1, struct s_142cfa4a0_1 *a2)
{
    uint64_t r13;
    uint8_t v1, v3, v12, v56, v79, v80, v85, v87;
    struct s_142cfa4a0_35 *v2;
    uint32_t v4, v9, v22, v23, v31, v32, v35, v37, v39, v48, v50, v61, v62, v63, v65, v66, v73, v81, v82;
    uint16_t v5, v7, v10, v13, v24, v27, v55, v83, v88, v90, v91;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v46, v51, v52, v53, v54, v57, v58,
        v59, v60, v72, v86, v92, v93, v94, v95, v96;
    bool v11, v17, v21, v25, v33, v36, v41, v45, v64, v70, v74, v75, v78, v84, v89, v97;
    void *v30, *v67, *v71;
    int64_t v38, v40, v42, v43, v44, v68, v69, v76, v77;
    struct s_142cfa4a0_36 *v47;
    struct s_142cfa4a0_37 *v49;
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_142cfa4a0_35 *)sub_144da6540(a2->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (r13 & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x33ba_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
            v4 = 0;
            goto L_b39;
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = v2->f0x33ba_16;
            v11 = (uint16_t)v8 == v10;
            v2->f0x33ba_16 = v11 ? v7 : v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_60[24] = a1;
        *(ptr_u *)&local_60[16] = a2;
        *(uint32_u *)&local_60[12] = v4;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x33ba_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_142cfa598:
                v14 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = *(uint64_u *)&g_14a9b3da8;
                v17 = v14 == v16;
                *(uint64_u *)&g_14a9b3da8 = v17 ? (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48)) : v16;
                if (v17) {
                    v12 = v14 >> 32;
                } else {
                    v18 = v17 ? v14 : v16;
                    for (;;) {
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_142cfa598;
                        v19 = v18 >> 48;
                        v20 = *(uint64_u *)&g_14a9b3da8;
                        v21 = v18 == v20;
                        *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                        if (v18 != v20) {
                            v18 = v21 ? v18 : v20;
                        } else {
                            v12 = v18 >> 32;
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v22 = v12;
            v23 = v9 | 0x100;
            v24 = v2->f0x33ba_16;
            v25 = (uint16_t)v23 == v24;
            v2->f0x33ba_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
            v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
            while (!v25) {
                v27 = v2->f0x33ba_16;
                v25 = (uint16_t)v26 == v27;
                v2->f0x33ba_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
            }
        }
        v28 = (uint64_t)v12 * 24;
        v29 = v28 + (uint64_t)g_14a9b3708;
        v30 = ((char *)((void *)g_14a9b3710)) + v28;
        v31 = *(uint32_u *)v29;
        for (;;) {
            if ((v31 & 0x1ff0000) == 0) {
                v32 = *(uint32_u *)v29;
                v33 = v31 == v32;
                *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
                if (v31 == v32) break;
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
            } else {
                v34 = v31;
                v35 = *(uint32_u *)v29;
                v36 = v31 == v35;
                *(uint32_u *)v29 = v36 ? v31 + 256 : v35;
                if (v31 != v35) {
                    v31 = v36 ? v34 : (uint64_t)v35;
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
                        if (v38 == v42) goto L_b37;
                        v38 = v42;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)v30;
                do {
                    *(uint64_u *)local_60 = v43;
                    for (; v43 <= 4294967295; v43 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v30, 1, local_60) != 0) goto L_b37;
                    }
                    v44 = *(uint64_u *)v30;
                    v45 = v43 == v44;
                    *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                    v43 = v45 ? v43 : v44;
                } while (*(uint64_u *)local_60 != (uint64_t)v43);
            L_b37:
                v31 = v34;
            }
        }
        a1 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_60[24]));
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[16]));
        v4 = *(uint32_u *)&local_60[12];
        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v12 & 0x3f));
    }
    if (v2 == NULL) {
        return;
    }
L_b39:
    v47 = (struct s_142cfa4a0_36 *)a1->f0x58_64;
    v48 = v47->f0x9c_32;
    v49 = (struct s_142cfa4a0_37 *)sub_1450f21c0(v48);
    if ((uint8_t)sub_144ead4e0(v49->f0x8_64, ((void *)(v49->f0x28_64))) == 0) {
        if ((uint8_t)sub_144efb010(v48) != 0) {
            v50 = *(uint32_u *)&g_14abbef40;
            v51 = sub_140082c90(v47, 11, a2);
            v52 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 1, a2);
            if ((uint32_t)v51 != 0) {
                v53 = sub_144dc06d0((uint32_t)v51, v50);
                if ((uint32_t)v53 < *(uint32_u *)&g_14a9ae12c) goto L_b48;
            }
            if ((uint32_t)v52 != 0) {
                v54 = sub_144dc06d0((uint32_t)v52, v50);
                if ((uint32_t)v54 < *(uint32_u *)&g_14a9ae12c) goto L_b48;
            }
            v55 = a1->f0x5a0_16;
            if (((uint8_t)v55 & 4) == 0) {
                a1->f0x5a0_16 = v55 | 4;
            }
            *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)((uint64_t)v2 + 160)))->vf6();
            sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x58_64)), 11, a2);
            sub_141544ce0(a1);
        }
    }
L_b48:
    if ((uint8_t)v4 == 0) {
        return;
    }
    v56 = v2->f0x33ba_16;
    v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v56 >> 6) << 3) + 5016;
    *(uint64_u *)v57 = *(uint64_u *)v57 & rol64(0xfffffffffffffffe, v56 & 0x3f);
    v58 = (uint8_t)v2->f0x33ba_16;
    v59 = v58 * 24;
    v60 = v59 + (uint64_t)g_14a9b3708;
    v61 = *(uint32_u *)v60 - 1;
    *(uint32_u *)v60 = v61;
    if ((uint8_t)v61 == 0) {
        if ((v61 & 0xff0000) == 0) {
            if ((v61 & 0xff00) != 0) {
                v62 = *(uint32_u *)v60;
                for (;;) {
                    v63 = *(uint32_u *)v60;
                    v64 = v62 == v63;
                    *(uint32_u *)v60 = v64 ? v62 & 0xffff00ff : v63;
                    v65 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                    if (v62 != v63) {
                        v62 = v65;
                    } else {
                        break;
                    }
                }
                v66 = (v65 >> 8) & 0xff;
                if (v66 != 0) {
                    v67 = ((char *)((void *)g_14a9b3710)) + v59;
                    v68 = *(uint64_u *)v67;
                    *(uint64_u *)local_60 = v68;
                    for (;;) {
                        if (v68 < 0) {
                            if ((uint8_t)sub_1400062d0(v67, v66, local_60) != 0) break;
                            v68 = *(uint64_u *)local_60;
                        } else {
                            v69 = *(uint64_u *)v67;
                            v70 = v68 == v69;
                            *(uint64_u *)v67 = v70 ? v68 + ((uint64_t)v66 << 32) : (uint64_t)v69;
                            v68 = v70 ? v68 : v69;
                            if (*(uint64_u *)local_60 == (uint64_t)v68) break;
                            *(uint64_u *)local_60 = v68;
                        }
                    }
                }
            }
        } else {
            v71 = ((char *)((void *)g_14a9b3718)) + v59;
            v72 = v61;
            for (;;) {
                if (((uint32_t)v72 & 0xff0000) == 0) break;
                v73 = *(uint32_u *)v60;
                v74 = (uint32_t)v72 == v73;
                *(uint32_u *)v60 = v74 ? (uint32_t)(v72 - 0x10000) : v73;
                v75 = (uint32_t)v72 != v73;
                if (v75) {
                    v72 = v74 ? (uint64_t)(uint32_t)v72 : (uint64_t)v73;
                } else {
                    v76 = *(uint64_u *)v71;
                    for (;;) {
                        *(uint64_u *)local_60 = v76;
                        for (;;) {
                            if (v76 > -1) {
                                v77 = *(uint64_u *)v71;
                                v78 = v76 == v77;
                                *(uint64_u *)v71 = v78 ? v76 + 4294967296 : v77;
                                v76 = v78 ? v76 : v77;
                                if (*(uint64_u *)local_60 == (uint64_t)v76) goto break_b69;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v71, 1, local_60) != 0) goto break_b69;
                            v76 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b69:
                if (!v75) break;
            }
        }
    }
    v79 = v2->f0x33bb_8;
    v80 = v2->f0x33ba_8;
    v81 = (uint64_t)v79 - 1;
    v82 = ((uint32_t)v79 << 8) | v80;
    v83 = v2->f0x33ba_16;
    v84 = (uint16_t)v82 == v83;
    v2->f0x33ba_16 = v84 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v81 == 0) | v80) | ((uint32_t)(uint8_t)v81 << 8)) : v83;
    if (v84) {
        v85 = v81;
    } else {
        v86 = v84 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v83;
        for (;;) {
            v87 = (uint8_t)(v86 >> 8) - 1;
            v88 = v2->f0x33ba_16;
            v89 = (uint16_t)v86 == v88;
            v2->f0x33ba_16 = v89 ? (uint16_t)(((uint8_t)(v86 >> 8) == 1 ? 255 : (uint32_t)v86 & 0xff) | ((uint32_t)v87 << 8)) : v88;
            if ((uint16_t)v86 != v88) {
                v86 = v89 ? v86 : (v86 & 0xffffffffffff0000) | v88;
            } else {
                v85 = v87;
                break;
            }
        }
    }
    if (v85 != 0) {
        return;
    }
    v90 = *(uint16_u *)&g_14a9b3dac;
    v91 = *(uint16_u *)&g_14a9b3dae;
    v92 = *(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v93 = v90;
        *(uint16_u *)(g_14a9b3d20 + (v58 << 1)) = v90;
        v94 = (uint32_t)v92;
        v95 = (v93 << 32) | ((uint64_t)v91 << 48) | v94;
        v96 = *(uint64_u *)&g_14a9b3da8;
        v97 = v95 == v96;
        *(uint64_u *)&g_14a9b3da8 = v97 ? (v93 << 48) | (v58 << 32) | v94 : v96;
        v92 = v97 ? v95 : v96;
        if (v95 == v96) {
            return;
        }
        v90 = v92 >> 32;
        v91 = v92 >> 48;
    }
}
