#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9c670.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/143b9c630.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1455db8cc.h"

int32_t class_1465343c0::vf4()
{
    struct class_1465343c0 *self = this;
    uint64_t rbp;
    struct s_143b9c670_33 *v1;
    uint8_t v2, v4, v13, v51, v74, v75, v80, v82, v93, v116, v117, v122, v124;
    struct s_143b9c670_36 *v3;
    uint32_t v5, v10, v23, v24, v32, v33, v36, v38, v40, v50, v56, v57, v58, v60, v61, v68, v76, v77,
        v98, v99, v100, v102, v103, v110, v118, v119;
    uint16_t v6, v8, v11, v14, v25, v28, v78, v83, v85, v86, v120, v125, v127, v128;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v35, v47, v48, v49, v52, v53, v54, v55,
        v67, v81, v87, v88, v89, v90, v91, v94, v95, v96, v97, v109, v123, v129, v130, v131, v132, v133;
    bool v12, v18, v22, v26, v34, v37, v42, v46, v59, v65, v69, v70, v73, v79, v84, v92, v101, v107, v111,
        v112, v115, v121, v126, v134;
    void *v31, *v62, *v66, *v104, *v108;
    int64_t v39, v41, v43, v44, v45, v63, v64, v71, v72, v105, v106, v113, v114;
    uint8_t local_58[24];

    v1 = (struct s_143b9c670_33 *)self->vt->vf8(self);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_143b9c670_36 *)sub_144f3aef0(v1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        v6 = v3->f0xab4_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
            v5 = 0;
            goto L_b40;
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = v3->f0xab4_16;
            v12 = (uint16_t)v9 == v11;
            v3->f0xab4_16 = v12 ? v8 : v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(ptr_u *)&local_58[16] = self;
        *(uint32_u *)&local_58[12] = v5;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v3->f0xab4_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_143b9c771:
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
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_143b9c771;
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
            v25 = v3->f0xab4_16;
            v26 = (uint16_t)v24 == v25;
            v3->f0xab4_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
            v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
            while (!v26) {
                v28 = v3->f0xab4_16;
                v26 = (uint16_t)v27 == v28;
                v3->f0xab4_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
                v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
            }
        }
        v29 = (uint64_t)v13 * 24;
        v30 = v29 + (uint64_t)g_14a9b3708;
        v31 = ((char *)((void *)g_14a9b3710)) + v29;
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
                    *(uint64_u *)local_58 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v31, 1, local_58) != 0) goto L_b38;
                    }
                    v45 = *(uint64_u *)v31;
                    v46 = v44 == v45;
                    *(uint64_u *)v31 = v46 ? v44 + -4294967296 : v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_58 != (uint64_t)v44);
            L_b38:
                v32 = v35;
            }
        }
        self = ((struct class_1465343c0 *)(*(ptr_u *)&local_58[16]));
        v5 = *(uint32_u *)&local_58[12];
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v13 & 0x3f));
    }
    if (v3 == NULL) {
        return 0;
    }
L_b40:
    v48 = sub_1450e52e0(((char *)((void *)v3)) + 16, 228);
    if ((uint32_t)v48 != 0) {
        v49 = sub_144dc06c0((uint32_t)v48);
        if ((uint32_t)v49 <= self->f0x10_32) {
            v50 = ((uint64_t)self & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 == 0) {
                return v50;
            }
            v51 = v3->f0xab4_16;
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
            *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
            v53 = (uint8_t)v3->f0xab4_16;
            v54 = v53 * 24;
            v55 = v54 + (uint64_t)g_14a9b3708;
            v56 = *(uint32_u *)v55 - 1;
            *(uint32_u *)v55 = v56;
            if ((uint8_t)v56 == 0) {
                if ((v56 & 0xff0000) == 0) {
                    if ((v56 & 0xff00) != 0) {
                        v57 = *(uint32_u *)v55;
                        for (;;) {
                            v58 = *(uint32_u *)v55;
                            v59 = v57 == v58;
                            *(uint32_u *)v55 = v59 ? v57 & 0xffff00ff : v58;
                            v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                            if (v57 != v58) {
                                v57 = v60;
                            } else {
                                break;
                            }
                        }
                        v61 = (v60 >> 8) & 0xff;
                        if (v61 != 0) {
                            v62 = ((char *)((void *)g_14a9b3710)) + v54;
                            v63 = *(uint64_u *)v62;
                            *(uint64_u *)local_58 = v63;
                            for (;;) {
                                if (v63 < 0) {
                                    if ((uint8_t)sub_1400062d0(v62, v61, local_58) != 0) break;
                                    v63 = *(uint64_u *)local_58;
                                } else {
                                    v64 = *(uint64_u *)v62;
                                    v65 = v63 == v64;
                                    *(uint64_u *)v62 = v65 ? v63 + ((uint64_t)v61 << 32) : (uint64_t)v64;
                                    v63 = v65 ? v63 : v64;
                                    if (*(uint64_u *)local_58 == (uint64_t)v63) break;
                                    *(uint64_u *)local_58 = v63;
                                }
                            }
                        }
                    }
                } else {
                    v66 = ((char *)((void *)g_14a9b3718)) + v54;
                    v67 = v56;
                    for (;;) {
                        if (((uint32_t)v67 & 0xff0000) == 0) break;
                        v68 = *(uint32_u *)v55;
                        v69 = (uint32_t)v67 == v68;
                        *(uint32_u *)v55 = v69 ? (uint32_t)(v67 - 0x10000) : v68;
                        v70 = (uint32_t)v67 != v68;
                        if (v70) {
                            v67 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
                        } else {
                            v71 = *(uint64_u *)v66;
                            for (;;) {
                                *(uint64_u *)local_58 = v71;
                                for (;;) {
                                    if (v71 > -1) {
                                        v72 = *(uint64_u *)v66;
                                        v73 = v71 == v72;
                                        *(uint64_u *)v66 = v73 ? v71 + 4294967296 : v72;
                                        v71 = v73 ? v71 : v72;
                                        if (*(uint64_u *)local_58 == (uint64_t)v71) goto break_b87;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v66, 1, local_58) != 0) goto break_b87;
                                    v71 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b87:
                        if (!v70) break;
                    }
                }
            }
            v74 = v3->f0xab5_8;
            v75 = v3->f0xab4_8;
            v76 = (uint64_t)v74 - 1;
            v77 = ((uint32_t)v74 << 8) | v75;
            v78 = v3->f0xab4_16;
            v79 = (uint16_t)v77 == v78;
            v3->f0xab4_16 = v79 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v76 == 0) | v75) | ((uint32_t)(uint8_t)v76 << 8)) : v78;
            if (v79) {
                v80 = v76;
            } else {
                v81 = v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78;
                for (;;) {
                    v82 = (uint8_t)(v81 >> 8) - 1;
                    v83 = v3->f0xab4_16;
                    v84 = (uint16_t)v81 == v83;
                    v3->f0xab4_16 = v84 ? (uint16_t)(((uint8_t)(v81 >> 8) == 1 ? 255 : (uint32_t)v81 & 0xff) | ((uint32_t)v82 << 8)) : v83;
                    if ((uint16_t)v81 != v83) {
                        v81 = v84 ? v81 : (v81 & 0xffffffffffff0000) | v83;
                    } else {
                        v80 = v82;
                        break;
                    }
                }
            }
            if (v80 != 0) {
                return v50;
            }
            v85 = *(uint16_u *)&g_14a9b3dac;
            v86 = *(uint16_u *)&g_14a9b3dae;
            v87 = *(uint32_u *)&g_14a9b3da8;
            do {
                v88 = v85;
                *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v85;
                v89 = (uint32_t)v87;
                v90 = (v88 << 32) | ((uint64_t)v86 << 48) | v89;
                v91 = *(uint64_u *)&g_14a9b3da8;
                v92 = v90 == v91;
                *(uint64_u *)&g_14a9b3da8 = v92 ? (v88 << 48) | (v53 << 32) | v89 : v91;
                v87 = v92 ? v90 : v91;
                v85 = v87 >> 32;
                v86 = v87 >> 48;
            } while (v90 != v91);
            return v50;
        }
    }
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    v93 = v3->f0xab4_16;
    v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v93 >> 6) << 3) + 5016;
    *(uint64_u *)v94 = *(uint64_u *)v94 & rol64(0xfffffffffffffffe, v93 & 0x3f);
    v95 = (uint8_t)v3->f0xab4_16;
    v96 = v95 * 24;
    v97 = v96 + (uint64_t)g_14a9b3708;
    v98 = *(uint32_u *)v97 - 1;
    *(uint32_u *)v97 = v98;
    if ((uint8_t)v98 == 0) {
        if ((v98 & 0xff0000) == 0) {
            if ((v98 & 0xff00) != 0) {
                v99 = *(uint32_u *)v97;
                for (;;) {
                    v100 = *(uint32_u *)v97;
                    v101 = v99 == v100;
                    *(uint32_u *)v97 = v101 ? v99 & 0xffff00ff : v100;
                    v102 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                    if (v99 != v100) {
                        v99 = v102;
                    } else {
                        break;
                    }
                }
                v103 = (v102 >> 8) & 0xff;
                if (v103 != 0) {
                    v104 = ((char *)((void *)g_14a9b3710)) + v96;
                    v105 = *(uint64_u *)v104;
                    *(uint64_u *)local_58 = v105;
                    for (;;) {
                        if (v105 < 0) {
                            if ((uint8_t)sub_1400062d0(v104, v103, local_58) != 0) break;
                            v105 = *(uint64_u *)local_58;
                        } else {
                            v106 = *(uint64_u *)v104;
                            v107 = v105 == v106;
                            *(uint64_u *)v104 = v107 ? v105 + ((uint64_t)v103 << 32) : (uint64_t)v106;
                            v105 = v107 ? v105 : v106;
                            if (*(uint64_u *)local_58 == (uint64_t)v105) break;
                            *(uint64_u *)local_58 = v105;
                        }
                    }
                }
            }
        } else {
            v108 = ((char *)((void *)g_14a9b3718)) + v96;
            v109 = v98;
            for (;;) {
                if (((uint32_t)v109 & 0xff0000) == 0) break;
                v110 = *(uint32_u *)v97;
                v111 = (uint32_t)v109 == v110;
                *(uint32_u *)v97 = v111 ? (uint32_t)(v109 - 0x10000) : v110;
                v112 = (uint32_t)v109 != v110;
                if (v112) {
                    v109 = v111 ? (uint64_t)(uint32_t)v109 : (uint64_t)v110;
                } else {
                    v113 = *(uint64_u *)v108;
                    for (;;) {
                        *(uint64_u *)local_58 = v113;
                        for (;;) {
                            if (v113 > -1) {
                                v114 = *(uint64_u *)v108;
                                v115 = v113 == v114;
                                *(uint64_u *)v108 = v115 ? v113 + 4294967296 : v114;
                                v113 = v115 ? v113 : v114;
                                if (*(uint64_u *)local_58 == (uint64_t)v113) goto break_b73;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v108, 1, local_58) != 0) goto break_b73;
                            v113 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b73:
                if (!v112) break;
            }
        }
    }
    v116 = v3->f0xab5_8;
    v117 = v3->f0xab4_8;
    v118 = (uint64_t)v116 - 1;
    v119 = ((uint32_t)v116 << 8) | v117;
    v120 = v3->f0xab4_16;
    v121 = (uint16_t)v119 == v120;
    v3->f0xab4_16 = v121 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v118 == 0) | v117) | ((uint32_t)(uint8_t)v118 << 8)) : v120;
    if (v121) {
        v122 = v118;
    } else {
        v123 = v121 ? (uint64_t)v119 : ((uint64_t)v119 & 0xffffffffffff0000) | v120;
        for (;;) {
            v124 = (uint8_t)(v123 >> 8) - 1;
            v125 = v3->f0xab4_16;
            v126 = (uint16_t)v123 == v125;
            v3->f0xab4_16 = v126 ? (uint16_t)(((uint8_t)(v123 >> 8) == 1 ? 255 : (uint32_t)v123 & 0xff) | ((uint32_t)v124 << 8)) : v125;
            if ((uint16_t)v123 != v125) {
                v123 = v126 ? v123 : (v123 & 0xffffffffffff0000) | v125;
            } else {
                v122 = v124;
                break;
            }
        }
    }
    if (v122 == 0) {
        v127 = *(uint16_u *)&g_14a9b3dac;
        v128 = *(uint16_u *)&g_14a9b3dae;
        v129 = *(uint32_u *)&g_14a9b3da8;
        do {
            v130 = v127;
            *(uint16_u *)(g_14a9b3d20 + (v95 << 1)) = v127;
            v131 = (uint32_t)v129;
            v132 = (v130 << 32) | ((uint64_t)v128 << 48) | v131;
            v133 = *(uint64_u *)&g_14a9b3da8;
            v134 = v132 == v133;
            *(uint64_u *)&g_14a9b3da8 = v134 ? (v130 << 48) | (v95 << 32) | v131 : v133;
            v129 = v134 ? v132 : v133;
            v127 = v129 >> 32;
            v128 = v129 >> 48;
        } while (v132 != v133);
    }
    return 0;
}
