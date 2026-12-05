#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142965d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14016a500.h"
#include "unsorted/140844220.h"
#include "unsorted/14179cf50.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f03110.h"
#include "unsorted/1455db8cc.h"

void sub_142965d50(struct s_142965d50_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v3, v12, v55, v78, v79, v84, v86;
    struct s_142965d50_35 *v2;
    uint32_t v4, v9, v22, v23, v31, v32, v35, v37, v39, v48, v50, v51, v53, v60, v61, v62, v64, v65, v72,
        v80, v81;
    uint16_t v5, v7, v10, v13, v24, v27, v82, v87, v89, v90;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v46, v56, v57, v58, v59, v71, v85,
        v91, v92, v93, v94, v95;
    bool v11, v17, v21, v25, v33, v36, v41, v45, v63, v69, v73, v74, v77, v83, v88, v96;
    void *v30, *v52, *v66, *v70;
    int64_t v38, v40, v42, v43, v44, v67, v68, v75, v76;
    struct s_142965d50_37 *v47;
    struct s_142965d50_38 *v49;
    struct s_142965d50_36 *v54;
    uint8_t local_68[16];

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_142965d50_35 *)sub_144da6540(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x33ba_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
            v4 = 0;
            goto L_b40;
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
        *(uint32_u *)&local_68[12] = v4;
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
            continue_142965e4d:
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
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_142965e4d;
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
        v30 = (void *)g_14a9b3710 + v28;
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
                        if (v38 == v42) goto L_b38;
                        v38 = v42;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)v30;
                do {
                    *(uint64_u *)local_68 = v43;
                    for (; v43 <= 4294967295; v43 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(v30, 1, local_68) != 0) goto L_b38;
                    }
                    v44 = *(uint64_u *)v30;
                    v45 = v43 == v44;
                    *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                    v43 = v45 ? v43 : v44;
                } while (*(uint64_u *)local_68 != (uint64_t)v43);
            L_b38:
                v31 = v34;
            }
        }
        v4 = *(uint32_u *)&local_68[12];
        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v12 & 0x3f));
    }
    if (v2 == NULL) {
        v47 = (struct s_142965d50_37 *)sub_144f03110(a1->f0x9c_32);
        if (v47 == NULL) {
            return;
        }
        v48 = v47->f0x50_32;
        if (v48 == 0x1ffff) {
            return;
        }
        v49 = *(ptr_u *)&g_14abb6918;
        v50 = v48 & 0x1ffff;
        v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
        if ((~v51 & v49->f0x30_32) != 0 || (v51 & 0x7fe0000) != (v48 & 0xfffe0000)) {
            return;
        }
        v52 = (void *)v49->f0x0_64;
        if (v52 == NULL) {
            return;
        }
        if (sub_144da6540(*(uint32_u *)(v52 + v50 * v49->f0x8_32 + 156)) == 0) {
            return;
        }
        return;
    }
L_b40:
    if ((uint8_t)sub_140845a20(a1) == 0) {
        v53 = a1->f0x9c_32;
        v54 = (struct s_142965d50_36 *)sub_144dd7540(v53);
        if (v54 == NULL || (v54->f0x11_8 & 8) == 0 || v54->f0x8e8_64 == 0) {
            sub_14179cf50(v53);
        }
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    v55 = v2->f0x33ba_16;
    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v55 >> 6) << 3) + 5016;
    *(uint64_u *)v56 = *(uint64_u *)v56 & rol64(0xfffffffffffffffe, v55 & 0x3f);
    v57 = (uint8_t)v2->f0x33ba_16;
    v58 = v57 * 24;
    v59 = v58 + (uint64_t)g_14a9b3708;
    v60 = *(uint32_u *)v59 - 1;
    *(uint32_u *)v59 = v60;
    if ((uint8_t)v60 == 0) {
        if ((v60 & 0xff0000) == 0) {
            if ((v60 & 0xff00) != 0) {
                v61 = *(uint32_u *)v59;
                for (;;) {
                    v62 = *(uint32_u *)v59;
                    v63 = v61 == v62;
                    *(uint32_u *)v59 = v63 ? v61 & 0xffff00ff : v62;
                    v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                    if (v61 != v62) {
                        v61 = v64;
                    } else {
                        break;
                    }
                }
                v65 = (v64 >> 8) & 0xff;
                if (v65 != 0) {
                    v66 = (void *)g_14a9b3710 + v58;
                    v67 = *(uint64_u *)v66;
                    *(uint64_u *)local_68 = v67;
                    for (;;) {
                        if (v67 < 0) {
                            if ((uint8_t)sub_1400062d0(v66, v65, local_68) != 0) break;
                            v67 = *(uint64_u *)local_68;
                        } else {
                            v68 = *(uint64_u *)v66;
                            v69 = v67 == v68;
                            *(uint64_u *)v66 = v69 ? v67 + ((uint64_t)v65 << 32) : (uint64_t)v68;
                            v67 = v69 ? v67 : v68;
                            if (*(uint64_u *)local_68 == (uint64_t)v67) break;
                            *(uint64_u *)local_68 = v67;
                        }
                    }
                }
            }
        } else {
            v70 = (void *)g_14a9b3718 + v58;
            v71 = v60;
            do {
                if (((uint32_t)v71 & 0xff0000) == 0) break;
                v72 = *(uint32_u *)v59;
                v73 = (uint32_t)v71 == v72;
                *(uint32_u *)v59 = v73 ? (uint32_t)(v71 - 0x10000) : v72;
                v74 = (uint32_t)v71 != v72;
                if (v74) {
                    v71 = v73 ? (uint64_t)(uint32_t)v71 : (uint64_t)v72;
                } else {
                    v75 = *(uint64_u *)v70;
                    for (;;) {
                        *(uint64_u *)local_68 = v75;
                        for (;;) {
                            if (v75 > -1) {
                                v76 = *(uint64_u *)v70;
                                v77 = v75 == v76;
                                *(uint64_u *)v70 = v77 ? v75 + 4294967296 : v76;
                                v75 = v77 ? v75 : v76;
                                if (*(uint64_u *)local_68 == (uint64_t)v75) goto break_b76;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v70, 1, local_68) != 0) goto break_b76;
                            v75 = *(uint64_u *)local_68;
                        }
                    }
                }
            break_b76:;
            } while (v74);
        }
    }
    v78 = v2->f0x33bb_8;
    v79 = v2->f0x33ba_8;
    v80 = (uint64_t)v78 - 1;
    v81 = ((uint32_t)v78 << 8) | v79;
    v82 = v2->f0x33ba_16;
    v83 = (uint16_t)v81 == v82;
    v2->f0x33ba_16 = v83 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v80 == 0) | v79) | ((uint32_t)(uint8_t)v80 << 8)) : v82;
    if (v83) {
        v84 = v80;
    } else {
        v85 = v83 ? (uint64_t)v81 : ((uint64_t)v81 & 0xffffffffffff0000) | v82;
        for (;;) {
            v86 = (uint8_t)(v85 >> 8) - 1;
            v87 = v2->f0x33ba_16;
            v88 = (uint16_t)v85 == v87;
            v2->f0x33ba_16 = v88 ? (uint16_t)(((uint8_t)(v85 >> 8) == 1 ? 255 : (uint32_t)v85 & 0xff) | ((uint32_t)v86 << 8)) : v87;
            if ((uint16_t)v85 != v87) {
                v85 = v88 ? v85 : (v85 & 0xffffffffffff0000) | v87;
            } else {
                v84 = v86;
                break;
            }
        }
    }
    if (v84 != 0) {
        return;
    }
    v89 = *(uint16_u *)&g_14a9b3dac;
    v90 = *(uint16_u *)&g_14a9b3dae;
    v91 = *(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v92 = v89;
        *(uint16_u *)(g_14a9b3d20 + (v57 << 1)) = v89;
        v93 = (uint32_t)v91;
        v94 = (v92 << 32) | ((uint64_t)v90 << 48) | v93;
        v95 = *(uint64_u *)&g_14a9b3da8;
        v96 = v94 == v95;
        *(uint64_u *)&g_14a9b3da8 = v96 ? (v92 << 48) | (v57 << 32) | v93 : v95;
        v91 = v96 ? v94 : v95;
        if (v94 == v95) {
            return;
        }
        v89 = v91 >> 32;
        v90 = v91 >> 48;
    }
}
