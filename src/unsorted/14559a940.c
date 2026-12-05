#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559a940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140989c90.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/14503f490.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1455db8cc.h"

void sub_14559a940(struct s_14559a940_0 *a1)
{
    uint64_t v1, v2, v6, v8, v11, v12, v16, v21, v24, v27, v30, v36, v38, v40, v42, v44, v49, v51, v52,
        v53, v56, v57, v59, v63, v65, v66, v68, v78, v85, v86, v88, v90, v91, v93, v103;
    uint16_t v3, v25, v31, v46, v54, v61, v87;
    uint32_t v4, v26, v28, v69, v70, v71, v73, v74, v79, v94, v95, v96, v98, v99, v104;
    struct s_14559a940_34 *v5, *v17, *v18, *v58;
    void *v7, *v15, *v20, *v23, *v29, *v35, *v39, *v41, *v45, *v60;
    struct s_14559a940_40 *v9;
    uint8_t v10, v33, v34;
    struct s_14559a940_41 *v13;
    struct s_14559a940_42 *v14;
    struct s_14559a940_37 *v19;
    struct s_14559a940_35 *v22;
    struct s_14559a940_43 *v32;
    struct s_14559a940_48 *v37;
    struct s_14559a940_36 *v43;
    struct s_14559a940_39 *v47;
    struct s_14559a940_33 *v48, *v50, *v55, *v64, *v67, *v89, *v92;
    struct s_14559a940_46 *v62;
    bool v72, v77, v80, v81, v84, v97, v102, v105, v106, v109;
    int64_t v75, v76, v82, v83, v100, v101, v107, v108;
    uint8_t local_68[40];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 == 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v4 = *(uint16_u *)v2;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_14559a940_34 *)a1->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            if (*(uint16_u *)v8 == 0) {
                v11 = 0;
            } else {
                v12 = v5->f0xa8_64;
                v13 = (struct s_14559a940_41 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v6 = 0;
                do {
                    if (v10 == 0) {
                        sub_1455db994();
                        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10 = v14->f0x8_8;
                    }
                    if (v13->f0x0_64 == v12) {
                        v13->f0x8_16 = v13->f0x8_16 + 1;
                        goto L_b139;
                    }
                    v11 = *(uint16_u *)v8;
                    v6 = v6 + 1;
                    v13 = (void *)v13 + 16;
                } while (v6 < v11);
            }
            *(uint16_u *)v8 = v11 + 1;
            if (v10 == 0) {
                sub_1455db994();
            }
            v15 = (void *)v5->f0xa8_64;
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v11 << 4);
            *(ptr_u *)(v16 + 4848) = v15;
            *(uint16_u *)(v16 + 4856) = 1;
            sub_1400716e0(v15 + 8);
            v6 = (uint16_t)v11;
        L_b139:;
        }
    } else {
        v6 = 0xffffffff;
    }
    v17 = (struct s_14559a940_34 *)a1->f0x38_64;
    if (v17 != NULL) {
        v18 = v17;
        for (;;) {
            v19 = (struct s_14559a940_37 *)v18->f0x98_64;
            if (v19 != NULL) {
                v20 = (void *)v19->f0x80_64;
                if (v20 != a1) break;
                goto L_b61;
            }
            v18 = (struct s_14559a940_34 *)v18->f0x88_64;
            if (v18 == NULL) {
                v20 = NULL;
                break;
            }
        }
    } else {
        v20 = NULL;
    }
    for (;;) {
        a1->f0x1f_8 = a1->f0x1f_8 & 0xfe;
        v21 = *(uint64_u *)(a1->f0x0_64 + 720);
        if (v21 != (uint64_t)sub_14503f490) {
            if (v21 != (uint64_t)class_14651c380__vf90) {
                v22 = (struct s_14559a940_35 *)((fn_t)v21)(a1);
            } else {
                v22 = (struct s_14559a940_35 *)class_14651c380__vf90((struct class_14651c380 *)a1);
            }
            if (v22 != NULL) {
                if (*(uint16_u *)v1 == 0) {
                    v23 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_68[16] = v22;
                    v24 = *(uint64_u *)v23 + 4976;
                    v25 = *(uint16_u *)v24;
                    if (v25 != 0) {
                        v26 = v25;
                    } else {
                        sub_1400716e0(&g_14a95deb8);
                        v26 = *(uint16_u *)v24;
                    }
                    *(uint16_u *)v24 = v26 + 1;
                    v22 = *(ptr_u *)&local_68[16];
                    v27 = v22->f0x38_64;
                    *(uint64_u *)&local_68[32] = v27;
                    if (v27 == 0) {
                        v28 = 0xffffffff;
                    } else {
                        v29 = (void *)*(uint64_t __seg_gs *)0x58;
                        v30 = *(uint64_u *)v29 + 4842;
                        *(uint64_u *)&local_68[24] = v30;
                        v31 = *(uint16_u *)v30;
                        v32 = *(ptr_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = v32->f0x8_8;
                        if (v31 != 0) {
                            *(uint64_u *)&local_68[8] = *(uint64_u *)(*(uint64_u *)&local_68[32] + 168);
                            if (v33 == 0) {
                                v34 = 0;
                                v35 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v36 = 0;
                                for (;;) {
                                    if (v34 == 0) {
                                        sub_1455db994();
                                        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v34 = v37->f0x8_8;
                                    }
                                    if (*(uint64_u *)v35 == *(uint64_u *)&local_68[8]) break;
                                    v36 = v36 + 1;
                                    v38 = *(uint16_u *)*(uint64_u *)&local_68[24];
                                    if (v36 >= v38) goto L_b142;
                                    v35 = v35 + 16;
                                }
                            } else {
                                v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v36 = 0;
                                while (*(uint64_u *)v39 != *(uint64_u *)&local_68[8]) {
                                    v36 = v36 + 1;
                                    if (v31 == v36) {
                                        *(uint16_u *)*(uint64_u *)&local_68[24] = v31 + 1;
                                        v38 = v31;
                                        goto L_b144;
                                    }
                                    v39 = v39 + 16;
                                }
                            }
                            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v36 << 4) + 4856;
                            *(uint16_u *)v40 = *(uint16_u *)v40 + 1;
                            v28 = (uint16_t)v36;
                            goto L_b145;
                        }
                        v38 = 0;
                        v34 = v33;
                    L_b142:
                        *(uint16_u *)*(uint64_u *)&local_68[24] = v38 + 1;
                        if (v34 == 0) {
                            sub_1455db994();
                        }
                    L_b144:
                        v41 = *(ptr_u *)(*(uint64_u *)&local_68[32] + 168);
                        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v38 << 4);
                        *(ptr_u *)(v42 + 4848) = v41;
                        *(uint16_u *)(v42 + 4856) = 1;
                        sub_1400716e0(v41 + 8);
                        v28 = (uint16_t)v38;
                    L_b145:
                        v22 = *(ptr_u *)&local_68[16];
                    }
                } else {
                    v28 = 0xffffffff;
                }
                v43 = (struct s_14559a940_36 *)v22->f0x38_64;
                do {
                    v22->f0x1f_8 = v22->f0x1f_8 & 0xfe;
                    if (v43 == NULL) break;
                    v43 = (struct s_14559a940_36 *)v43->f0xa0_64;
                    if (v43 == NULL) break;
                    v22 = (struct s_14559a940_35 *)v43->f0x80_64;
                } while (v22 != NULL);
                if (*(uint16_u *)v1 == 0) {
                    if ((int32_t)v28 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v28 << 4);
                        v45 = (void *)(v44 + 4856);
                        v46 = *(uint16_u *)v45;
                        *(uint16_u *)v45 = v46 - 1;
                        if (v46 == 1) {
                            v47 = *(ptr_u *)(v44 + 4848);
                            v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v49 = v47->f0x20_64;
                            if (v48->f0x1440_8 != 1) {
                                v50 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                *(ptr_u *)&local_68[8] = v47;
                                v50->f0x1440_8 = 1;
                                v51 = sub_1400063f0();
                                v47 = *(ptr_u *)&local_68[8];
                                v48->f0x1438_64 = v51;
                            } else {
                                v51 = v48->f0x1438_64;
                            }
                            if (v51 != v49) {
                                sub_1402c59f0((void *)v47 + 8);
                            }
                            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v52 = *(uint16_u *)v52 - 1;
                        }
                    }
                    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v54 = *(uint16_u *)v53;
                    *(uint16_u *)v53 = v54 - 1;
                    if (v54 == 1) {
                        v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v56 = *(uint64_u *)&g_14a95ded0;
                        if (v55->f0x1440_8 != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v57 = sub_1400063f0();
                            v55->f0x1438_64 = v57;
                        } else {
                            v57 = v55->f0x1438_64;
                        }
                        if (v57 != v56) {
                            sub_1402c59f0(&g_14a95deb8);
                        }
                    }
                }
            }
        }
        if (v17 == NULL) {
            a1 = NULL;
            v17 = NULL;
        } else {
            v58 = (struct s_14559a940_34 *)v17->f0xa0_64;
            if (v58 == NULL) {
                a1 = NULL;
            } else {
                a1 = (struct s_14559a940_0 *)v58->f0x80_64;
                v17 = v58;
            }
        }
        if (a1 == v20) break;
    }
L_b61:
    if (*(uint16_u *)v1 != 0) {
        return;
    }
    if ((int32_t)v6 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
        v60 = (void *)(v59 + 4856);
        v61 = *(uint16_u *)v60;
        *(uint16_u *)v60 = v61 - 1;
        if (v61 == 1) {
            v62 = *(ptr_u *)(v59 + 4848);
            v63 = v62->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v64->f0x1440_8 = 1;
                v65 = sub_1400063f0();
                v64->f0x1438_64 = v65;
            } else {
                v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v65 != v63) {
                v66 = v62->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v67 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v67->f0x1440_8 = 1;
                    v68 = sub_1400063f0();
                    v67->f0x1438_64 = v68;
                } else {
                    v68 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v68 != v66) {
                    v69 = v62->f0x8_32 - 1;
                    v62->f0x8_32 = v69;
                    if ((uint8_t)v69 == 0) {
                        if ((v69 & 0xff0000) == 0) {
                            if ((v69 & 0xff00) != 0) {
                                v70 = v62->f0x8_32;
                                for (;;) {
                                    v71 = v62->f0x8_32;
                                    v72 = v70 == v71;
                                    v62->f0x8_32 = v72 ? v70 & 0xffff00ff : v71;
                                    v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                                    if (v70 != v71) {
                                        v70 = v73;
                                    } else {
                                        break;
                                    }
                                }
                                v74 = (v73 >> 8) & 0xff;
                                if (v74 != 0) {
                                    v75 = v62->f0x10_64;
                                    *(uint64_u *)local_68 = v75;
                                    for (;;) {
                                        if (v75 < 0) {
                                            if ((uint8_t)sub_1400062d0((void *)v62 + 16, v74, local_68) != 0) break;
                                            v75 = *(uint64_u *)local_68;
                                        } else {
                                            v76 = v62->f0x10_64;
                                            v77 = v75 == v76;
                                            v62->f0x10_64 = v77 ? v75 + ((uint64_t)v74 << 32) : (uint64_t)v76;
                                            v75 = v77 ? v75 : v76;
                                            if (*(uint64_u *)local_68 == (uint64_t)v75) break;
                                            *(uint64_u *)local_68 = v75;
                                        }
                                    }
                                }
                            }
                        } else {
                            v78 = v69;
                            for (;;) {
                                if (((uint32_t)v78 & 0xff0000) == 0) break;
                                v79 = v62->f0x8_32;
                                v80 = (uint32_t)v78 == v79;
                                v62->f0x8_32 = v80 ? (uint32_t)(v78 - 0x10000) : v79;
                                v81 = (uint32_t)v78 != v79;
                                if (v81) {
                                    v78 = v80 ? (uint64_t)(uint32_t)v78 : (uint64_t)v79;
                                } else {
                                    v82 = v62->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_68 = v82;
                                        for (;;) {
                                            if (v82 > -1) {
                                                v83 = v62->f0x18_64;
                                                v84 = v82 == v83;
                                                v62->f0x18_64 = v84 ? v82 + 4294967296 : v83;
                                                v82 = v84 ? v82 : v83;
                                                if (*(uint64_u *)local_68 == (uint64_t)v82) goto break_b109;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0((void *)v62 + 24, 1, local_68) != 0) goto break_b109;
                                            v82 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b109:
                                if (!v81) break;
                            }
                        }
                    }
                }
            }
            v85 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v85 = *(uint16_u *)v85 - 1;
        }
    }
    v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v87 = *(uint16_u *)v86;
    *(uint16_u *)v86 = v87 - 1;
    if (v87 != 1) {
        return;
    }
    v88 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v89 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v89->f0x1440_8 = 1;
        v90 = sub_1400063f0();
        v89->f0x1438_64 = v90;
    } else {
        v90 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v90 == v88) {
        return;
    }
    v91 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v92 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v92->f0x1440_8 = 1;
        v93 = sub_1400063f0();
        v92->f0x1438_64 = v93;
    } else {
        v93 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v93 == v91) {
        return;
    }
    v94 = *(uint32_u *)&g_14a95deb8 - 1;
    *(uint32_u *)&g_14a95deb8 = v94;
    if ((uint8_t)v94 != 0) {
        return;
    }
    if ((v94 & 0xff0000) == 0) {
        if ((v94 & 0xff00) == 0) {
            return;
        }
        v95 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v96 = *(uint32_u *)&g_14a95deb8;
            v97 = v95 == v96;
            *(uint32_u *)&g_14a95deb8 = v97 ? v95 & 0xffff00ff : v96;
            v98 = v97 ? (uint64_t)v95 : (uint64_t)v96;
            if (v95 != v96) {
                v95 = v98;
            } else {
                break;
            }
        }
        v99 = (v98 >> 8) & 0xff;
        if (v99 == 0) {
            return;
        }
        v100 = *(uint64_u *)&g_14a95dec0;
        *(uint64_u *)local_68 = v100;
        for (;;) {
            if (v100 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v99, local_68) != 0) break;
                v100 = *(uint64_u *)local_68;
            } else {
                v101 = *(uint64_u *)&g_14a95dec0;
                v102 = v100 == v101;
                *(uint64_u *)&g_14a95dec0 = v102 ? v100 + ((uint64_t)v99 << 32) : (uint64_t)v101;
                v100 = v102 ? v100 : v101;
                if (*(uint64_u *)local_68 == (uint64_t)v100) break;
                *(uint64_u *)local_68 = v100;
            }
        }
    } else {
        v103 = v94;
        do {
            if (((uint32_t)v103 & 0xff0000) == 0) {
                return;
            }
            v104 = *(uint32_u *)&g_14a95deb8;
            v105 = (uint32_t)v103 == v104;
            *(uint32_u *)&g_14a95deb8 = v105 ? (uint32_t)(v103 - 0x10000) : v104;
            v106 = (uint32_t)v103 != v104;
            if (v106) {
                v103 = v105 ? (uint64_t)(uint32_t)v103 : (uint64_t)v104;
            } else {
                v107 = *(uint64_u *)&g_14a95dec8;
                for (;;) {
                    *(uint64_u *)local_68 = v107;
                    for (;;) {
                        if (v107 > -1) {
                            v108 = *(uint64_u *)&g_14a95dec8;
                            v109 = v107 == v108;
                            *(uint64_u *)&g_14a95dec8 = v109 ? v107 + 4294967296 : v108;
                            v107 = v109 ? v107 : v108;
                            if (*(uint64_u *)local_68 == (uint64_t)v107) goto break_b87;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_68) != 0) goto break_b87;
                        v107 = *(uint64_u *)local_68;
                    }
                }
            }
        break_b87:;
        } while (v106);
    }
    return;
}
