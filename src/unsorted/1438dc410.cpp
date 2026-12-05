#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438dc410.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140877700.h"
#include "unsorted/142680800.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

int8_t class_146535930::vf65(struct s_14002cd70_0 *a2)
{
    struct class_146535930 *self = this;
    uint64_t v1, v6, v11, v13, v19, v20, v21, v23, v24, v25, v31, v33, v34, v35, v41, v43, v45, v46, v47,
        v48, v60, v81, v82, v86;
    uint8_t v2, v3, v4, v7, v17, v44, v67, v68, v74, v75;
    struct s_1438dc410_33 *v5;
    struct s_1438dc410_36 *v8, *v73, *v78, *v83, *v84;
    bool v9, v16, v22, v26, v30, v39, v52, v58, v62, v63, v66, v72, v77, v85, v88, v93, v97;
    uint16_t v10, v12, v15, v18, v29, v32, v71, v76, v79, v80;
    uint32_t v14, v27, v28, v37, v38, v40, v49, v50, v51, v53, v54, v61, v69, v70, v87, v89, v91;
    void *v36, *v55, *v59;
    struct s_1438dc410_35 *v42;
    int64_t v56, v57, v64, v65, v90, v92, v94, v95, v96;
    uint8_t local_58[24];

    v1 = ((struct class_146208640 *)((struct class_146208640 *)self))->vf65(a2);
    if ((uint8_t)v1 == 0) {
        return 0 & 1;
    }
    v2 = self->f0x154_8;
    if ((v2 & 4) != 0) {
        return 0 & 1;
    }
    if (self->f0x156_8 == 1) {
        v3 = self->f0x1a_8;
        if ((v3 & 0x10) == 0 && (((v3 & 0x20) == 0) | ((self->f0x1c_8 & 8) >> 3)) != 0 && self->f0x28_64 == 0) goto L_1438dc4a9;
    }
    if (a2->f0x156_8 == 1) {
        v4 = a2->f0x1a_8;
        if ((v4 & 0x10) == 0 && (((v4 & 0x20) == 0) | ((a2->f0x1c_8 & 8) >> 3)) != 0 && a2->f0x28_64 == 0) goto L_1438dc4a9;
    }
    if ((self->f0xfa_8 & 8) != 0 && (a2->f0xfa_8 & 8) != 0) {
        return 0 & 1;
    }
L_1438dc4a9:
    v5 = (struct s_1438dc410_33 *)self->f0x48_64;
    if (((v5 == NULL) | ((v2 & 1) == 0)) != 0) {
        return 1 & 1;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        v6 = 0;
    } else {
        v6 = a2->f0x48_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v8 = (struct s_1438dc410_36 *)sub_1450bb780(v5->f0x9c_32);
    v9 = v8 == NULL;
    if (v9 || v7 == 0) {
        if (v9) {
            return (v9 | (uint8_t)(uint64_t)self) & 1;
        }
    } else {
        v10 = v8->f0x214_16;
        v11 = (uint64_t)v10 & 0xff;
        if (v11 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
            v8 = (struct s_1438dc410_36 *)VCALL(v8, 23)(v8, self, a2, v6);
            self = (struct class_146535930 *)(uint64_t)(uint32_t)(uint64_t)v8;
            return (v9 | (uint8_t)(uint64_t)self) & 1;
        }
        v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
        v13 = v10;
        v14 = v10;
        for (;;) {
            v15 = v8->f0x214_16;
            v16 = (uint16_t)v13 == v15;
            v8->f0x214_16 = v16 ? v12 : v15;
            v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
            if (v16) break;
            v12 = (uint32_t)v13 + 256;
            v14 = v13;
        }
        *(uint64_u *)&local_58[16] = v6;
        if ((uint16_t)v14 > 255) {
            if ((uint8_t)v14 != 255) {
                v17 = v14;
            } else {
                do {
                    v18 = v8->f0x214_16;
                } while ((uint8_t)v18 == 255);
                v17 = v18;
            }
        } else {
            for (;;) {
            continue_1438dc5cf:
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
                        if ((uint16_t)(v23 >> 32) == 64) goto continue_1438dc5cf;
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
            v29 = v8->f0x214_16;
            v30 = (uint16_t)v28 == v29;
            v8->f0x214_16 = v30 ? (uint16_t)(v27 | 0x100) : v29;
            v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
            while (!v30) {
                v32 = v8->f0x214_16;
                v30 = (uint16_t)v31 == v32;
                v8->f0x214_16 = v30 ? (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27) : v32;
                v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
            }
        }
        v33 = v17;
        *(uint64_u *)&local_58[8] = v33;
        v34 = v33 * 24;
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
                v40 = *(uint64_u *)&local_58[8];
                v41 = *(uint64_u *)&local_58[16];
                v42 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v43 = (uint64_t)v42 + ((uint64_t)(v40 >> 6) << 3) + 5016;
                *(uint64_u *)v43 = *(uint64_u *)v43 | ((uint64_t)1 << ((uint8_t)v40 & 0x3f));
                self = (struct class_146535930 *)(uint64_t)(uint32_t)VCALL(v8, 23)(v8, self, a2, v41);
                v44 = v8->f0x214_16;
                v45 = (uint64_t)v42 + ((uint64_t)((uint32_t)v44 >> 6) << 3) + 5016;
                *(uint64_u *)v45 = *(uint64_u *)v45 & rol64(0xfffffffffffffffe, v44 & 0x3f);
                v46 = (uint8_t)v8->f0x214_16;
                v47 = v46 * 24;
                v48 = v47 + (uint64_t)g_14a9b3708;
                v49 = *(uint32_u *)v48 - 1;
                *(uint32_u *)v48 = v49;
                if ((uint8_t)v49 == 0) {
                    if ((v49 & 0xff0000) == 0) {
                        if ((v49 & 0xff00) != 0) {
                            v50 = *(uint32_u *)v48;
                            for (;;) {
                                v51 = *(uint32_u *)v48;
                                v52 = v50 == v51;
                                *(uint32_u *)v48 = v52 ? v50 & 0xffff00ff : v51;
                                v53 = v52 ? (uint64_t)v50 : (uint64_t)v51;
                                if (v50 != v51) {
                                    v50 = v53;
                                } else {
                                    break;
                                }
                            }
                            v54 = (v53 >> 8) & 0xff;
                            if (v54 != 0) {
                                v55 = ((char *)((void *)g_14a9b3710)) + v47;
                                v56 = *(uint64_u *)v55;
                                *(uint64_u *)local_58 = v56;
                                for (;;) {
                                    if (v56 < 0) {
                                        if ((uint8_t)sub_1400062d0(v55, v54, local_58) != 0) break;
                                        v56 = *(uint64_u *)local_58;
                                    } else {
                                        v57 = *(uint64_u *)v55;
                                        v58 = v56 == v57;
                                        *(uint64_u *)v55 = v58 ? v56 + ((uint64_t)v54 << 32) : (uint64_t)v57;
                                        v56 = v58 ? v56 : v57;
                                        if (*(uint64_u *)local_58 == (uint64_t)v56) break;
                                        *(uint64_u *)local_58 = v56;
                                    }
                                }
                            }
                        }
                    } else {
                        v59 = ((char *)((void *)g_14a9b3718)) + v47;
                        v60 = v49;
                        for (;;) {
                            if (((uint32_t)v60 & 0xff0000) == 0) break;
                            v61 = *(uint32_u *)v48;
                            v62 = (uint32_t)v60 == v61;
                            *(uint32_u *)v48 = v62 ? (uint32_t)(v60 - 0x10000) : v61;
                            v63 = (uint32_t)v60 != v61;
                            if (v63) {
                                v60 = v62 ? (uint64_t)(uint32_t)v60 : (uint64_t)v61;
                            } else {
                                v64 = *(uint64_u *)v59;
                                for (;;) {
                                    *(uint64_u *)local_58 = v64;
                                    for (;;) {
                                        if (v64 > -1) {
                                            v65 = *(uint64_u *)v59;
                                            v66 = v64 == v65;
                                            *(uint64_u *)v59 = v66 ? v64 + 4294967296 : v65;
                                            v64 = v66 ? v64 : v65;
                                            if (*(uint64_u *)local_58 == (uint64_t)v64) goto break_b78;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v59, 1, local_58) != 0) goto break_b78;
                                        v64 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b78:
                            if (!v63) break;
                        }
                    }
                }
                v67 = v8->f0x215_8;
                v68 = v8->f0x214_8;
                v69 = (uint64_t)v67 - 1;
                v70 = ((uint32_t)v67 << 8) | v68;
                v71 = v8->f0x214_16;
                v72 = (uint16_t)v70 == v71;
                v8->f0x214_16 = v72 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v69 == 0) | v68) | ((uint32_t)(uint8_t)v69 << 8)) : v71;
                v73 = (struct s_1438dc410_36 *)(v72 ? (uint64_t)v70 : ((uint64_t)v70 & 0xffffffffffff0000) | v71);
                if (v72) {
                    v74 = v69;
                } else {
                    for (;;) {
                        v75 = (uint8_t)((uint64_t)v73 >> 8) - 1;
                        v76 = v8->f0x214_16;
                        v77 = (uint16_t)(uint64_t)v73 == v76;
                        v8->f0x214_16 = v77 ? (uint16_t)(((uint8_t)((uint64_t)v73 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v73 & 0xff) | ((uint32_t)v75 << 8)) : v76;
                        v78 = (struct s_1438dc410_36 *)(v77 ? (uint64_t)v73 : ((uint64_t)v73 & 0xffffffffffff0000) | v76);
                        if ((uint16_t)(uint64_t)v73 != v76) {
                            v73 = v78;
                        } else {
                            v74 = v75;
                            v73 = v78;
                            break;
                        }
                    }
                }
                if (v74 != 0) {
                    v8 = v73;
                    return (v9 | (uint8_t)(uint64_t)self) & 1;
                }
                v79 = *(uint16_u *)&g_14a9b3dac;
                v80 = *(uint16_u *)&g_14a9b3dae;
                v8 = (struct s_1438dc410_36 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v81 = v79;
                    *(uint16_u *)(g_14a9b3d20 + (v46 << 1)) = v79;
                    v82 = (uint32_t)(uint64_t)v8;
                    v83 = (struct s_1438dc410_36 *)((v81 << 32) | ((uint64_t)v80 << 48) | v82);
                    v84 = ((struct s_1408779c0_36 *)(*(ptr_u *)&g_14a9b3da8));
                    v85 = v83 == v84;
                    *(uint64_u *)&g_14a9b3da8 = v85 ? (v81 << 48) | (v46 << 32) | v82 : (uint64_t)v84;
                    v8 = v85 ? v83 : v84;
                    if (v83 == v84) {
                        return (v9 | (uint8_t)(uint64_t)self) & 1;
                    }
                    v79 = (uint64_t)v8 >> 32;
                    v80 = (uint64_t)v8 >> 48;
                }
            } else {
                v86 = v37;
                v87 = *(uint32_u *)v35;
                v88 = v37 == v87;
                *(uint32_u *)v35 = v88 ? v37 + 256 : v87;
                if (v37 != v87) {
                    v37 = v88 ? v86 : (uint64_t)v87;
                    continue;
                }
                v89 = ((uint32_t)*(uint64_u *)v36 >> 7) & 0xffffff;
                v90 = *(uint64_u *)v36;
                v91 = v89;
                while (v91 != 0) {
                    if (v90 < 4294967296) {
                        pause();
                        v90 = *(uint64_u *)v36;
                    } else {
                        v92 = *(uint64_u *)v36;
                        v93 = v90 == v92;
                        *(uint64_u *)v36 = v93 ? v90 + -4294967296 : v92;
                        v94 = v93 ? v90 : v92;
                        if (v90 == v94) goto L_b58;
                        v90 = v94;
                    }
                    v91 = v91 - 1;
                }
                v95 = *(uint64_u *)v36;
                do {
                    *(uint64_u *)local_58 = v95;
                    for (; v95 <= 4294967295; v95 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v36, 1, local_58) != 0) goto L_b58;
                    }
                    v96 = *(uint64_u *)v36;
                    v97 = v95 == v96;
                    *(uint64_u *)v36 = v97 ? v95 + -4294967296 : v96;
                    v95 = v97 ? v95 : v96;
                } while (*(uint64_u *)local_58 != (uint64_t)v95);
            L_b58:
                v37 = v86;
            }
        }
    }
    v8 = (struct s_1438dc410_36 *)VCALL(v8, 23)(v8, self, a2, v6);
    self = (struct class_146535930 *)(uint64_t)(uint32_t)(uint64_t)v8;
    return (v9 | (uint8_t)(uint64_t)self) & 1;
}
