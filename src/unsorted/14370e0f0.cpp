#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14370e0f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140019da0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/142044000.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/1455db8cc.h"

int32_t class_1464fda90::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1464fda90 *self = this;
    uint64_t rbp;
    struct s_14370e0f0_33 *v1;
    uint64_t v2, v8, v10, v16, v17, v18, v20, v21, v22, v28, v30, v31, v36, v48, v50, v55, v56, v61, v62,
        v63, v64, v76, v90, v96, v97, v98, v99, v100;
    uint8_t v3, v5, v14, v60, v83, v84, v89, v91;
    struct s_14370e0f0_36 *v4;
    uint32_t v6, v11, v24, v25, v33, v34, v37, v39, v41, v49, v51, v65, v66, v67, v69, v70, v77, v85,
        v86;
    uint16_t v7, v9, v12, v15, v26, v29, v87, v92, v94, v95;
    bool v13, v19, v23, v27, v35, v38, v43, v47, v68, v74, v78, v79, v82, v88, v93, v101;
    void *v32, *v71, *v75;
    int64_t v40, v42, v44, v45, v46, v72, v73, v80, v81;
    struct s_14370e0f0_37 *v52;
    uint128_t v53, v59;
    int32_t v54;
    float v57, v58;
    uint8_t local_58[24];

    v1 = (struct s_14370e0f0_33 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = (struct s_14370e0f0_36 *)sub_144f68b80(v1->f0x9c_32);
    v5 = (v4 != NULL) & v3;
    v6 = (rbp & 0xffffffffffffff00) | v5;
    if (v5 == 1) {
        v7 = v4->f0xccd0_16;
        v8 = (uint64_t)v7 & 0xff;
        if (v8 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1) {
            v6 = 0;
            goto L_b40;
        }
        v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
        v10 = v7;
        v11 = v7;
        for (;;) {
            v12 = v4->f0xccd0_16;
            v13 = (uint16_t)v10 == v12;
            v4->f0xccd0_16 = v13 ? v9 : v12;
            v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
            if (v13) break;
            v9 = (uint32_t)v10 + 256;
            v11 = v10;
        }
        *(ptr_u *)&local_58[16] = self;
        *(uint32_u *)&local_58[12] = v6;
        if ((uint16_t)v11 > 255) {
            if ((uint8_t)v11 != 255) {
                v14 = v11;
            } else {
                do {
                    v15 = v4->f0xccd0_16;
                } while ((uint8_t)v15 == 255);
                v14 = v15;
            }
        } else {
            for (;;) {
            continue_14370e1f9:
                v16 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v16 >> 32) == 64) continue;
                v17 = v16 >> 48;
                v18 = *(uint64_u *)&g_14a9b3da8;
                v19 = v16 == v18;
                *(uint64_u *)&g_14a9b3da8 = v19 ? (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48)) : v18;
                if (v19) {
                    v14 = v16 >> 32;
                } else {
                    v20 = v19 ? v16 : v18;
                    for (;;) {
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_14370e1f9;
                        v21 = v20 >> 48;
                        v22 = *(uint64_u *)&g_14a9b3da8;
                        v23 = v20 == v22;
                        *(uint64_u *)&g_14a9b3da8 = v23 ? (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48)) : v22;
                        if (v20 != v22) {
                            v20 = v23 ? v20 : v22;
                        } else {
                            v14 = v20 >> 32;
                            break;
                        }
                    }
                }
                if (v14 <= 63) break;
            }
            v24 = v14;
            v25 = v11 | 0x100;
            v26 = v4->f0xccd0_16;
            v27 = (uint16_t)v25 == v26;
            v4->f0xccd0_16 = v27 ? (uint16_t)(v24 | 0x100) : v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = v4->f0xccd0_16;
                v27 = (uint16_t)v28 == v29;
                v4->f0xccd0_16 = v27 ? (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24) : v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v14 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = ((char *)((void *)g_14a9b3710)) + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
        continue_b23:
            if ((v33 & 0x1ff0000) == 0) {
                v34 = *(uint32_u *)v31;
                v35 = v33 == v34;
                *(uint32_u *)v31 = v35 ? v33 + 1 : v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = *(uint32_u *)v31;
                v38 = v33 == v37;
                *(uint32_u *)v31 = v38 ? v33 + 256 : v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                v40 = *(uint64_u *)v32;
                v41 = v39;
                while (v41 != 0) {
                    if (v40 < 4294967296) {
                        pause();
                        v40 = *(uint64_u *)v32;
                    } else {
                        v42 = *(uint64_u *)v32;
                        v43 = v40 == v42;
                        *(uint64_u *)v32 = v43 ? v40 + -4294967296 : v42;
                        v44 = v43 ? v40 : v42;
                        if (v40 == v44) {
                            v33 = v36;
                            goto continue_b23;
                        }
                        v40 = v44;
                    }
                    v41 = v41 - 1;
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_58 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v32, 1, local_58) != 0) {
                            v33 = v36;
                            goto continue_b23;
                        }
                    }
                    v46 = *(uint64_u *)v32;
                    v47 = v45 == v46;
                    *(uint64_u *)v32 = v47 ? v45 + -4294967296 : v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_58 != (uint64_t)v45);
                v33 = v36;
            }
        }
        self = ((struct class_1464fda90 *)(*(ptr_u *)&local_58[16]));
        v6 = *(uint32_u *)&local_58[12];
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v14 & 0x3f));
    }
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
L_b40:
    v49 = self->f0x14_32;
    if (v49 != 0) {
        v50 = v49;
    } else {
        sub_140019da0(v4->f0xcc00_32, local_58);
        v50 = *(uint32_u *)local_58;
    }
    v51 = *(uint32_u *)sub_140081740(v4, v50);
    v52 = (struct s_14370e0f0_37 *)((void * (*)(FD_ANYARGS))sub_1452fb8a0)(v51, self->f0x28_8,   &v53);
    if (v52 == NULL) {
        v2 = 0;
    } else {
        v54 = v52->f0xb224_32;
        if (v54 < (int32_t)self->f0x18_32 || v54 > (int32_t)self->f0x1c_32) {
            v2 = 0;
        } else {
            v55 = sub_144fd53c0();
            v56 = sub_144dc06d0(v52->f0xb228_32, (uint32_t)v55);
            v57 = self->f0x20_f32;
            v58 = (float)(int64_t)(uint64_t)(uint32_t)v56 * 0.001f;
            if (!(v57 > 0.0f) || !(v57 > v58)) {
                v59 = self->f0x24_32;
                v2 = (uint32_t)(v_fcmp_uge32x4(0, v59) | v_fcmp_uge32x4(v59, insert128(v53, as_u32(v58), 0, 32)));
            } else {
                v2 = 0;
            }
        }
    }
    if ((uint8_t)v6 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v60 = v4->f0xccd0_16;
    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v60 >> 6) << 3) + 5016;
    *(uint64_u *)v61 = *(uint64_u *)v61 & rol64(0xfffffffffffffffe, v60 & 0x3f);
    v62 = (uint8_t)v4->f0xccd0_16;
    v63 = v62 * 24;
    v64 = v63 + (uint64_t)g_14a9b3708;
    v65 = *(uint32_u *)v64 - 1;
    *(uint32_u *)v64 = v65;
    if ((uint8_t)v65 == 0) {
        if ((v65 & 0xff0000) == 0) {
            if ((v65 & 0xff00) != 0) {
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
                if (v70 != 0) {
                    v71 = ((char *)((void *)g_14a9b3710)) + v63;
                    v72 = *(uint64_u *)v71;
                    *(uint64_u *)local_58 = v72;
                    for (;;) {
                        if (v72 < 0) {
                            if ((uint8_t)sub_1400062d0(v71, v70, local_58) != 0) break;
                            v72 = *(uint64_u *)local_58;
                        } else {
                            v73 = *(uint64_u *)v71;
                            v74 = v72 == v73;
                            *(uint64_u *)v71 = v74 ? v72 + ((uint64_t)v70 << 32) : (uint64_t)v73;
                            v72 = v74 ? v72 : v73;
                            if (*(uint64_u *)local_58 == (uint64_t)v72) break;
                            *(uint64_u *)local_58 = v72;
                        }
                    }
                }
            }
        } else {
            v75 = ((char *)((void *)g_14a9b3718)) + v63;
            v76 = v65;
            for (;;) {
                if (((uint32_t)v76 & 0xff0000) == 0) break;
                v77 = *(uint32_u *)v64;
                v78 = (uint32_t)v76 == v77;
                *(uint32_u *)v64 = v78 ? (uint32_t)(v76 - 0x10000) : v77;
                v79 = (uint32_t)v76 != v77;
                if (v79) {
                    v76 = v78 ? (uint64_t)(uint32_t)v76 : (uint64_t)v77;
                } else {
                    v80 = *(uint64_u *)v75;
                    for (;;) {
                        *(uint64_u *)local_58 = v80;
                        for (;;) {
                            if (v80 > -1) {
                                v81 = *(uint64_u *)v75;
                                v82 = v80 == v81;
                                *(uint64_u *)v75 = v82 ? v80 + 4294967296 : v81;
                                v80 = v82 ? v80 : v81;
                                if (*(uint64_u *)local_58 == (uint64_t)v80) goto break_b71;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v75, 1, local_58) != 0) goto break_b71;
                            v80 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b71:
                if (!v79) break;
            }
        }
    }
    v83 = v4->f0xccd1_8;
    v84 = v4->f0xccd0_8;
    v85 = (uint64_t)v83 - 1;
    v86 = ((uint32_t)v83 << 8) | v84;
    v87 = v4->f0xccd0_16;
    v88 = (uint16_t)v86 == v87;
    v4->f0xccd0_16 = v88 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v85 == 0) | v84) | ((uint32_t)(uint8_t)v85 << 8)) : v87;
    if (v88) {
        v89 = v85;
    } else {
        v90 = v88 ? (uint64_t)v86 : ((uint64_t)v86 & 0xffffffffffff0000) | v87;
        for (;;) {
            v91 = (uint8_t)(v90 >> 8) - 1;
            v92 = v4->f0xccd0_16;
            v93 = (uint16_t)v90 == v92;
            v4->f0xccd0_16 = v93 ? (uint16_t)(((uint8_t)(v90 >> 8) == 1 ? 255 : (uint32_t)v90 & 0xff) | ((uint32_t)v91 << 8)) : v92;
            if ((uint16_t)v90 != v92) {
                v90 = v93 ? v90 : (v90 & 0xffffffffffff0000) | v92;
            } else {
                v89 = v91;
                break;
            }
        }
    }
    if (v89 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v94 = *(uint16_u *)&g_14a9b3dac;
    v95 = *(uint16_u *)&g_14a9b3dae;
    v96 = *(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v97 = v94;
        *(uint16_u *)(g_14a9b3d20 + (v62 << 1)) = v94;
        v98 = (uint32_t)v96;
        v99 = (v97 << 32) | ((uint64_t)v95 << 48) | v98;
        v100 = *(uint64_u *)&g_14a9b3da8;
        v101 = v99 == v100;
        *(uint64_u *)&g_14a9b3da8 = v101 ? (v97 << 48) | (v62 << 32) | v98 : v100;
        v96 = v101 ? v99 : v100;
        if (v99 == v100) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v94 = v96 >> 32;
        v95 = v96 >> 48;
    }
}
