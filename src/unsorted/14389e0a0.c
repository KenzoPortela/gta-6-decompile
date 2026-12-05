#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14389e0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400bdef0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14033c250.h"
#include "unsorted/140435db0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1434f83d0.h"
#include "unsorted/14389e7f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1452efd70.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14389e0a0(struct s_14389e0a0_0 *a1, struct s_1402ca230_0 *a2)
{
    uint64_t rbp;
    uint8_t v1, v3, v13, v51, v64, v65, v88, v89, v94, v95;
    struct s_14389e0a0_35 *v2;
    uint32_t v4, v10, v23, v24, v32, v33, v36, v38, v40, v53, v59, v70, v71, v72, v74, v75, v82, v90,
        v91;
    struct s_14389e0a0_34 *v5;
    uint16_t v6, v8, v11, v14, v25, v28, v92, v96, v99, v100;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v35, v47, v50, v60, v63, v66, v67, v68,
        v69, v81, v98, v101, v102, v103, v104;
    bool v12, v18, v22, v26, v34, v37, v42, v46, v73, v79, v83, v84, v87, v93, v97, v105;
    void *v31, *v76, *v80;
    int64_t v39, v41, v43, v44, v45, v77, v78, v85, v86;
    uint128_t v48, v56, v57, v58;
    struct s_14389e0a0_36 *v49;
    struct s_14389e0a0_37 *v52;
    struct s_14389e0a0_38 *v54;
    struct s_144e40a00_0 *v55;
    float v61;
    struct s_14389e0a0_39 *v62;
    uint32_t local_73c;
    uint64_t local_738;
    uint8_t local_730[24];
    uint128_t local_718;
    uint8_t local_708[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_14389e0a0_35 *)sub_144db7a10(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        v5 = (struct s_14389e0a0_34 *)v2;
    } else {
        v6 = v2->f0x214_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
            v4 = 0;
            goto L_b40;
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = v2->f0x214_16;
            v12 = (uint16_t)v9 == v11;
            v2->f0x214_16 = v12 ? v8 : v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        local_73c = v4;
        local_738 = (uint64_t)a1;
        *(ptr_u *)&local_730[16] = a2;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v2->f0x214_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_14389e1b3:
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
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_14389e1b3;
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
            v25 = v2->f0x214_16;
            v26 = (uint16_t)v24 == v25;
            v2->f0x214_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
            v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
            while (!v26) {
                v28 = v2->f0x214_16;
                v26 = (uint16_t)v27 == v28;
                v2->f0x214_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
                v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
            }
        }
        v29 = (uint64_t)v13 * 24;
        v30 = v29 + (uint64_t)g_14a9b3708;
        v31 = (void *)g_14a9b3710 + v29;
        v32 = *(uint32_u *)v30;
        for (;;) {
            if ((v32 & 0x1ff0000) == 0) {
                v33 = *(uint32_u *)v30;
                v34 = v32 == v33;
                *(uint32_u *)v30 = v34 ? v32 + 1 : v33;
                if (v32 == v33) break;
                v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
            } else {
                v35 = v32;
                v36 = *(uint32_u *)v30;
                v37 = v32 == v36;
                *(uint32_u *)v30 = v37 ? v32 + 256 : v36;
                if (v32 != v36) {
                    v32 = v37 ? v35 : (uint64_t)v36;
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
                        if (v39 == v43) goto L_b38;
                        v39 = v43;
                    }
                    v40 = v40 - 1;
                }
                v44 = *(uint64_u *)v31;
                do {
                    *(uint64_u *)local_708 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_708) {
                        if ((uint8_t)sub_140006180(v31, 1, local_708) != 0) goto L_b38;
                    }
                    v45 = *(uint64_u *)v31;
                    v46 = v44 == v45;
                    *(uint64_u *)v31 = v46 ? v44 + -4294967296 : v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_708 != (uint64_t)v44);
            L_b38:
                v32 = v35;
            }
        }
        a1 = (struct s_14389e0a0_0 *)local_738;
        a2 = *(ptr_u *)&local_730[16];
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v47 = (uint64_t)v5 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v13 & 0x3f));
        v4 = local_73c;
    }
    if (v2 == NULL) {
        return (uint64_t)v5;
    }
L_b40:
    v48 = ((float (*)(FD_ANYARGS))sub_1402ca230)(a2, 0,   &v5);
    if (as_f32((uint32_t)v48) > 0.0f) {
        v5 = (struct s_14389e0a0_34 *)sub_1452efd70(a1->f0x9c_32);
        if ((uint8_t)(uint64_t)v5 == 0) {
            sub_1451f54f0(local_708, a2, 0);
            *(ptr_u *)local_730 = local_708;
            *(uint64_u *)&local_730[8] = 0;
            sub_14033c5e0(local_730);
            v49 = *(ptr_u *)local_730;
            if (v49 == NULL) {
                ((void (*)(FD_ANYARGS))sub_1451f5410)(local_708,   &v50);
            } else {
                local_738 = (uint64_t)a1;
                local_73c = v4;
                v51 = 0;
                do {
                    v52 = (struct s_14389e0a0_37 *)sub_1451f53e0(v49->f0x664_32);
                    if (v52 == NULL || !(((uint32_t)28 >> (v52->f0x30_32 & 0x1f)) & 1)) goto continue_b60;
                    v53 = v52->f0x9c_32;
                    v54 = (struct s_14389e0a0_38 *)sub_144db7a10(v53);
                    if (v54 != NULL) {
                        v51 = v51 | ((v54->f0x224_8 & 0x10) >> 4);
                    }
                    if ((v2->f0x224_8 & 4) != 0) {
                        if (v2->f0x370_f32 > 0.0f) goto continue_b60;
                    }
                    v55 = (struct s_144e40a00_0 *)sub_1450bb780(v53);
                    if (v55 == NULL) goto continue_b60;
                    sub_144e40a00(v55, &local_718);
                    v56 = local_718;
                    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))) goto continue_b60;
                    v59 = v52->f0x9c_32;
                    if ((uint8_t)sub_1452efd70(v59) == 0) goto continue_b60;
                    v60 = sub_144e72cf0(v59);
                    if (v60 == local_738) goto continue_b60;
                    v61 = v49->f0x66c_f32;
                    if (v61 == 0.0f) goto continue_b60;
                    v62 = (struct s_14389e0a0_39 *)sub_140435e70(v59);
                    if (v62 != NULL) {
                        v51 = v51 | v62->f0x10_8;
                    }
                continue_b60:
                    sub_14033c5e0(local_730);
                    v49 = *(ptr_u *)local_730;
                } while (v49 != NULL);
                ((void (*)(FD_ANYARGS))sub_1451f5410)(local_708,   &v50);
                v4 = local_73c;
                if ((v51 & 1) != 0) {
                    v63 = local_738;
                    *(ptr_u *)local_708 = local_730;
                    *(ptr_u *)&local_708[8] = (void *)sub_14389e7f0;
                    *(ptr_u *)&local_708[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_708[24] = (void *)sub_140004380;
                    *(uint64_u *)local_730 = v63;
                    *(uint8_t *)&local_730[8] = 0;
                    v50 = sub_1402e5b80(4, local_708);
                }
            }
            v64 = v2 == NULL;
            if ((((uint8_t)v4 ^ 1) | v64) == 0) goto L_b65;
            return (v50 & 0xffffffffffffff00) | v64;
        }
    }
    if ((uint8_t)v4 == 0) {
        return (uint64_t)v5;
    }
L_b65:
    v65 = v2->f0x214_16;
    v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v65 >> 6) << 3) + 5016;
    *(uint64_u *)v66 = *(uint64_u *)v66 & rol64(0xfffffffffffffffe, v65 & 0x3f);
    v67 = (uint8_t)v2->f0x214_16;
    v68 = v67 * 24;
    v69 = v68 + (uint64_t)g_14a9b3708;
    v70 = *(uint32_u *)v69 - 1;
    *(uint32_u *)v69 = v70;
    if ((uint8_t)v70 == 0) {
        if ((v70 & 0xff0000) == 0) {
            if ((v70 & 0xff00) != 0) {
                v71 = *(uint32_u *)v69;
                for (;;) {
                    v72 = *(uint32_u *)v69;
                    v73 = v71 == v72;
                    *(uint32_u *)v69 = v73 ? v71 & 0xffff00ff : v72;
                    v74 = v73 ? (uint64_t)v71 : (uint64_t)v72;
                    if (v71 != v72) {
                        v71 = v74;
                    } else {
                        break;
                    }
                }
                v75 = (v74 >> 8) & 0xff;
                if (v75 != 0) {
                    v76 = (void *)g_14a9b3710 + v68;
                    v77 = *(uint64_u *)v76;
                    *(uint64_u *)local_708 = v77;
                    for (;;) {
                        if (v77 < 0) {
                            if ((uint8_t)sub_1400062d0(v76, v75, local_708) != 0) break;
                            v77 = *(uint64_u *)local_708;
                        } else {
                            v78 = *(uint64_u *)v76;
                            v79 = v77 == v78;
                            *(uint64_u *)v76 = v79 ? v77 + ((uint64_t)v75 << 32) : (uint64_t)v78;
                            v77 = v79 ? v77 : v78;
                            if (*(uint64_u *)local_708 == (uint64_t)v77) break;
                            *(uint64_u *)local_708 = v77;
                        }
                    }
                }
            }
        } else {
            v80 = (void *)g_14a9b3718 + v68;
            v81 = v70;
            for (;;) {
                if (((uint32_t)v81 & 0xff0000) == 0) break;
                v82 = *(uint32_u *)v69;
                v83 = (uint32_t)v81 == v82;
                *(uint32_u *)v69 = v83 ? (uint32_t)(v81 - 0x10000) : v82;
                v84 = (uint32_t)v81 != v82;
                if (v84) {
                    v81 = v83 ? (uint64_t)(uint32_t)v81 : (uint64_t)v82;
                } else {
                    v85 = *(uint64_u *)v80;
                    for (;;) {
                        *(uint64_u *)local_708 = v85;
                        for (;;) {
                            if (v85 > -1) {
                                v86 = *(uint64_u *)v80;
                                v87 = v85 == v86;
                                *(uint64_u *)v80 = v87 ? v85 + 4294967296 : v86;
                                v85 = v87 ? v85 : v86;
                                if (*(uint64_u *)local_708 == (uint64_t)v85) goto break_b85;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v80, 1, local_708) != 0) goto break_b85;
                            v85 = *(uint64_u *)local_708;
                        }
                    }
                }
            break_b85:
                if (!v84) break;
            }
        }
    }
    v88 = v2->f0x215_8;
    v89 = v2->f0x214_8;
    v90 = (uint64_t)v88 - 1;
    v91 = ((uint32_t)v88 << 8) | v89;
    v92 = v2->f0x214_16;
    v93 = (uint16_t)v91 == v92;
    v2->f0x214_16 = v93 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v90 == 0) | v89) | ((uint32_t)(uint8_t)v90 << 8)) : v92;
    v5 = (struct s_14389e0a0_34 *)(v93 ? (uint64_t)v91 : ((uint64_t)v91 & 0xffffffffffff0000) | v92);
    if (v93) {
        v94 = v90;
    } else {
        for (;;) {
            v95 = (uint8_t)((uint64_t)v5 >> 8) - 1;
            v96 = v2->f0x214_16;
            v97 = (uint16_t)(uint64_t)v5 == v96;
            v2->f0x214_16 = v97 ? (uint16_t)(((uint8_t)((uint64_t)v5 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v5 & 0xff) | ((uint32_t)v95 << 8)) : v96;
            v98 = v97 ? (uint64_t)v5 : ((uint64_t)v5 & 0xffffffffffff0000) | v96;
            if ((uint16_t)(uint64_t)v5 != v96) {
                v5 = (struct s_14389e0a0_34 *)v98;
            } else {
                v94 = v95;
                v5 = (struct s_14389e0a0_34 *)v98;
                break;
            }
        }
    }
    if (v94 != 0) {
        return (uint64_t)v5;
    }
    v99 = *(uint16_u *)&g_14a9b3dac;
    v100 = *(uint16_u *)&g_14a9b3dae;
    v5 = (struct s_14389e0a0_34 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v101 = v99;
        *(uint16_u *)(g_14a9b3d20 + (v67 << 1)) = v99;
        v102 = (uint32_t)(uint64_t)v5;
        v103 = (v101 << 32) | ((uint64_t)v100 << 48) | v102;
        v104 = *(uint64_u *)&g_14a9b3da8;
        v105 = v103 == v104;
        *(uint64_u *)&g_14a9b3da8 = v105 ? (v101 << 48) | (v67 << 32) | v102 : v104;
        v5 = (struct s_14389e0a0_34 *)(v105 ? v103 : v104);
        if (v103 == v104) {
            return (uint64_t)v5;
        }
        v99 = (uint64_t)v5 >> 32;
        v100 = (uint64_t)v5 >> 48;
    }
}
