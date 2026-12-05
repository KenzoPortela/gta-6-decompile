#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414eb7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14037f220.h"
#include "unsorted/140423560.h"
#include "unsorted/140c4e860.h"
#include "unsorted/1414ec2c0.h"
#include "unsorted/141ab4670.h"
#include "unsorted/143854460.h"
#include "unsorted/143bb2010.h"
#include "unsorted/143bb2060.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450975b0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1451540e0.h"
#include "unsorted/145765790.h"

void sub_1414eb7e0(struct s_1414eb7e0_0 *a1)
{
    struct s_1414eb7e0_32 *v1;

    v1 = (struct s_1414eb7e0_32 *)a1->f0x410_64;
    if ((uint8_t)sub_144e37190(v1->f0x9c_32) == 0 || (int8_t)a1->f0x418_8 >= 0) {
        return;
    }
    sub_1414eb830((void *)a1 + 513, v1); return;
}

void sub_1414eb830(void *a1, struct s_1414eb830_1 *a2)
{
    uint32_t v1, v10, v14, v18, v20, v26, v30, v38, v39, v41, v74, v84, v86, v98;
    uint64_t v2, v3, v9, v12, v15, v22, v27, v32, v35, v36, v46, v49, v50, v56, v60, v76, v85, v87, v88,
        v90, v95, v99, v106, v107, v108;
    struct s_144f02e30_0 *v4;
    struct s_1414eb830_32 *v5;
    struct s_1414eb830_33 *v6;
    struct s_1414eb830_34 *v7;
    struct s_1414eb830_35 *v8;
    struct s_1414eb830_36 *v11;
    struct s_1414eb830_37 *v13;
    struct s_1414eb830_38 *v16;
    struct s_1414eb830_39 *v17;
    struct s_1414eb830_55 *v19;
    uint8_t v21, v42, v43, v44, v47, v48, v92, v94, v100, v102, v105;
    struct s_1414eb830_79 *v23;
    struct s_1414eb830_80 *v24;
    struct s_1414eb830_57 *v25;
    struct s_1414eb830_67 *v28;
    struct s_1414eb830_68 *v29;
    struct s_1414eb830_40 *v31;
    void *v33, *v51, *v52, *v57, *v58, *v59, *v61, *v62, *v64, *v66, *v68, *v70, *v72, *v73, *v80, *v82,
        *v96;
    int32_t v34, v45, v55;
    bool v37;
    struct s_1414eb830_54 *v40;
    struct s_140004b40_0 *v53, *v75, *v77, *v78, *v79, *v81, *v83;
    struct s_1414eb830_71 *v54;
    struct s_1414eb830_73 *v63;
    struct s_1414eb830_75 *v65;
    struct s_1414eb830_76 *v67;
    struct s_1414eb830_77 *v69;
    struct s_1414eb830_78 *v71;
    struct s_144ef66b0_0 *v89;
    struct s_1414eb830_41 *v91;
    struct s_1414eb830_43 *v93;
    struct s_1414eb830_46 *v97;
    struct s_1414eb830_60 *v101;
    struct s_1414eb830_47 *v103;
    struct s_1414eb830_48 *v104;
    struct s_1414eb830_49 *v109;
    struct s_1414eb830_82 *v110;
    struct s_1414eb830_81 *v111;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[4];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_74[4];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = a2->f0x9c_32;
    v2 = sub_144fdf400(v1);
    v3 = sub_144fa1860(v1);
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1414eb830_32 *)sub_144f02e30(v4, 0);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x12e1_8 != 1) {
        return;
    }
    v6 = (struct s_1414eb830_33 *)sub_144f3a220(v5->f0xe80_32);
    *(ptr_u *)local_70 = v6;
    if ((((void *)v6 == a2) | (v6 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return;
    }
    v7 = (struct s_1414eb830_34 *)sub_144da10f0(v1);
    v8 = (struct s_1414eb830_35 *)v7->f0x650_64;
    local_80 = (uint64_t)v7;
    if (v8->f0x38_64 != 0) {
        return;
    }
    local_90 = v2;
    *(uint64_u *)&local_70[8] = v3;
    *(ptr_u *)&local_58[16] = a1;
    v9 = sub_144e63d10(v1);
    v10 = v6->f0x9c_32;
    local_98 = v9;
    *(uint64_u *)&local_70[16] = sub_144e63d10(v10);
    v11 = (struct s_1414eb830_36 *)sub_144da10f0(v10);
    v12 = sub_144dd7540(v1);
    v13 = (struct s_1414eb830_37 *)sub_144dd7540(v10);
    local_a0 = v12;
    if (v12 != 0) {
        v14 = *(uint32_u *)(local_a0 + 16);
        if (((uint8_t)v14 & 0x20) == 0) {
            v15 = (v2 & 0xffffffffffffff00) | ((*(uint64_u *)(local_a0 + 2280) != 0) & (uint8_t)(v14 >> 11));
        } else {
            v15 = (v2 & 0xffffffffffffff00) | 1;
            if (*(uint64_u *)(local_a0 + 2200) == 0) {
                v15 = (v15 & 0xffffffffffffff00) | ((*(uint64_u *)(local_a0 + 2280) != 0) & (uint8_t)(v14 >> 11));
            }
        }
    } else {
        v15 = 0;
    }
    v16 = (struct s_1414eb830_38 *)local_98;
    v17 = *(ptr_u *)&local_70[16];
    local_88 = (uint64_t)v13;
    if (v13 != NULL) {
        v18 = v13->f0x10_32;
        v19 = (struct s_1414eb830_55 *)v13->f0x898_64;
        if (((uint8_t)v18 & 0x20) == 0 || v19 == NULL) {
            if (!((v18 >> 11) & 1) || v13->f0x8e8_64 == 0) {
                v20 = 0;
                goto L_b11;
            }
            if (v19 == NULL) {
                v20 = 1;
                goto L_b11;
            }
            v12 = 0;
        }
        v21 = v19->f0xfa_8;
        v20 = (v12 & 0xffffffffffffff00) | 1;
        local_b0 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
        if ((uint8_t)(v21 - 9) <= 2) goto L_b14;
    } else {
        v20 = 0;
    }
L_b11:
    if (v17 == NULL) {
        local_b0 = 0;
    } else if ((v17->f0xb79_8 & 8) != 0) {
        v22 = v17->f0x688_64;
        v23 = (struct s_1414eb830_79 *)sub_1450021b0(v22);
        if (v23 == NULL || v23->f0x30_8 != 2) {
            local_b0 = 0;
            v16 = (struct s_1414eb830_38 *)local_98;
        } else {
            v24 = (struct s_1414eb830_80 *)sub_1450021b0(v22);
            local_b0 = ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v24->f0xfa_8 - 9) < 3);
            v16 = (struct s_1414eb830_38 *)local_98;
        }
    } else {
        local_b0 = 0;
    }
L_b14:
    if ((uint8_t)v15 != 0) {
        v25 = *(ptr_u *)(local_a0 + 2200);
        if (v25 != NULL && (uint8_t)(v25->f0xfa_8 - 9) <= 2) {
            v26 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
            local_a8 = v26;
            goto L_1414eb9a4;
        }
    }
    if (v16 == NULL) {
        local_a8 = 0;
    } else if ((v16->f0xb79_8 & 8) != 0) {
        v27 = v16->f0x688_64;
        v28 = (struct s_1414eb830_67 *)sub_1450021b0(v27);
        if (v28 == NULL) {
            local_a8 = 0;
        } else if (v28->f0x30_8 != 2) {
            local_a8 = 0;
        } else {
            v29 = (struct s_1414eb830_68 *)sub_1450021b0(v27);
            v30 = ((uint64_t)v29 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v29->f0xfa_8 - 9) < 3);
            local_a8 = v30;
        }
    } else {
        local_a8 = 0;
    }
L_1414eb9a4:
    v31 = (struct s_1414eb830_40 *)local_80;
    v32 = v31->f0x3c0_64;
    v33 = (void *)v31 + 848;
    *(uint64_u *)&local_58[8] = v32;
    if ((v32 >> 29) & 1) {
        v34 = *(uint32_u *)(local_80 + 952);
        if (v34 < 1) {
            *(uint32_u *)local_a4 = 0;
        } else {
            v35 = 0;
            while ((uint32_t)*(uint16_u *)(v33 + (v35 << 2) + 2) << 16 != 0x9d0000) {
                v35 = v35 + 1;
                if ((uint64_t)v34 == v35) {
                    *(uint32_u *)local_a4 = 0;
                    goto L_b20;
                }
            }
            v36 = sub_144f3ea40(v8, 157);
            *(uint32_u *)local_a4 = (v36 & 0xffffffffffffff00) | (uint8_t)(v36 != 0);
        }
    } else {
        *(uint32_u *)local_a4 = 0;
    }
L_b20:
    v37 = v11 == NULL;
    if (v37) {
        v38 = 0;
    } else {
        v38 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640((void *)v11 + 848, 157) != -1);
    }
    v39 = local_b0;
    if (local_a0 != 0) {
        v40 = (struct s_1414eb830_54 *)local_a0;
        v41 = v40->f0x10_32 & 0x200000;
        *(uint32_u *)local_74 = ((uint64_t)v41 & 0xffffffffffffff00) | (uint8_t)(((v40->f0x38_32 & 0x200) | v41) != 0);
    } else {
        *(uint32_u *)local_74 = 0;
    }
    v42 = (uint8_t)v20 ^ 1;
    v43 = (uint8_t)v20 | (uint8_t)v38 | (uint8_t)v39;
    if (v37 || ((uint8_t)v39 | v42) != 0) {
        v44 = v39;
    } else {
        v43 = 1;
        if ((v11->f0x3c0_8 & 4) == 0) {
            v44 = v39;
        } else {
            v45 = v11->f0x3b8_32;
            v38 = v38;
            if (v45 < 1) {
                v44 = local_b0;
            } else {
                v46 = 0;
                while ((uint32_t)*(uint16_u *)((void *)v11 + (v46 << 2) + 850) << 16 != 0x20000) {
                    v46 = v46 + 1;
                    if ((uint64_t)v45 == v46) {
                        v44 = local_b0;
                        goto L_b26;
                    }
                }
                v43 = v38;
                v44 = local_b0;
            }
        }
    }
L_b26:
    v47 = (uint8_t)v15 | *(uint8_t *)local_a4;
    v48 = v47;
    if (((uint8_t)v20 & (uint8_t)v15) == 1) {
        v49 = *(uint64_u *)(local_a0 + 2200);
        if (v49 != 0) {
            v50 = *(uint64_u *)(local_88 + 2200);
            if (v50 != 0) {
                v48 = v47 & (v49 == v50);
            }
        }
        v44 = local_b0;
    }
    local_ac = v38;
    if ((v42 | v48) == 0) {
        if ((*(uint8_t *)(*(uint64_u *)(local_80 + 1408) + 196) & 0x20) != 0) {
            v51 = (void *)local_90;
            sub_140004b40(v51 + 768);
            v52 = v51 + 432;
            v53 = v52 + 336;
            sub_144d9dab0(v53);
            v38 = local_ac;
            v44 = local_b0;
        } else {
            v54 = (struct s_1414eb830_71 *)sub_144e59150(v1);
            if ((!((*(uint32_u *)&local_58[8] >> 22) & 1) | ((v54->f0x3d_8 & 4) == 0)) == 0) {
                v55 = *(uint32_u *)(local_80 + 952);
                if (v55 >= 1) {
                    v56 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(v33 + (v56 << 2) + 2) << 16 == 0xd60000) {
                            v57 = (void *)local_90;
                            sub_140004b40(v57 + 768);
                            v58 = v57 + 432;
                            goto L_b135;
                        }
                        v56 = v56 + 1;
                    } while ((uint64_t)v55 != v56);
                }
            }
            if ((*(uint8_t *)(*(uint64_u *)&local_70[8] + 3649) & 0x10) != 0) {
                v59 = (void *)local_90;
                sub_140004b40(v59 + 768);
                v58 = v59 + 432;
            } else {
                v60 = sub_144ef6280(v1);
                if ((*(uint8_t *)(v60 + 21) & 2) != 0) {
                    v61 = (void *)local_90;
                    sub_140004b40(v61 + 768);
                    v58 = v61 + 432;
                } else if ((*(uint8_t *)(v60 + 161) & 2) != 0) {
                    v62 = (void *)local_90;
                    sub_140004b40(v62 + 768);
                    v58 = v62 + 432;
                } else {
                    v63 = (struct s_1414eb830_73 *)sub_144ef6280(v1);
                    if ((int32_t)v63->f0x28_32 < 0) {
                        v64 = (void *)local_90;
                        sub_140004b40(v64 + 768);
                        v58 = v64 + 432;
                    } else {
                        if ((int32_t)v63->f0xb4_32 >= 0) {
                            v65 = *(ptr_u *)(local_88 + 2200);
                            if (v65 == NULL) {
                                v66 = (void *)local_90;
                                sub_140004b40(v66 + 768);
                                v58 = v66 + 432;
                            } else {
                                v67 = (struct s_1414eb830_76 *)sub_144eb3750(v65->f0x9c_32);
                                if (v67 == NULL) {
                                    v68 = (void *)local_90;
                                    sub_140004b40(v68 + 768);
                                    v58 = v68 + 432;
                                } else {
                                    v69 = (struct s_1414eb830_77 *)sub_144da10f0(v67->f0x9c_32);
                                    if (v69 == NULL) {
                                        v70 = (void *)local_90;
                                        sub_140004b40(v70 + 768);
                                        v58 = v70 + 432;
                                    } else {
                                        v71 = (struct s_1414eb830_78 *)sub_144f3ea40(v69->f0x650_64, 409);
                                        if (v71 == NULL) {
                                            v72 = (void *)local_90;
                                            sub_140004b40(v72 + 768);
                                            v58 = v72 + 432;
                                        } else {
                                            v73 = (void *)local_90;
                                            v58 = v73 + 432;
                                            v74 = (int32_t)(v71->f0xd0_32 << 7) >> 25;
                                            sub_140004b40(v73 + 768);
                                            if (v74 - 12 < 3) goto L_b135;
                                        }
                                    }
                                }
                            }
                            if ((uint8_t)sub_141ab4670(local_90 + 432, 63) != 0) {
                                v75 = v58 + 336;
                                sub_144d9dab0(v75);
                                v38 = local_ac;
                                v44 = local_b0;
                                goto L_b29;
                            }
                            v76 = sub_144ef6280(a2->f0x9c_32);
                            if ((*(uint8_t *)(v76 + 31) & 2) != 0) {
                                v77 = v58 + 336;
                                sub_144d9dab0(v77);
                                v38 = local_ac;
                                v44 = local_b0;
                                goto L_b29;
                            }
                            if ((*(uint8_t *)(v76 + 171) & 2) != 0) {
                                v78 = v58 + 336;
                                sub_144d9dab0(v78);
                                v38 = local_ac;
                                v44 = local_b0;
                                goto L_b29;
                            }
                            sub_143bb2010(a2, local_70);
                            v79 = v58 + 336;
                            sub_144d9dab0(v79);
                            v38 = local_ac;
                            v44 = local_b0;
                            goto L_b29;
                        }
                        v80 = (void *)local_90;
                        sub_140004b40(v80 + 768);
                        v58 = v80 + 432;
                    }
                }
            }
        L_b135:
            v81 = v58 + 336;
            sub_144d9dab0(v81);
            v38 = local_ac;
            v44 = local_b0;
        }
    } else if (((v48 ^ 1) | v43) == 0) {
        if ((*(uint8_t *)(*(uint64_u *)&local_70[8] + 3649) & 0x10) == 0) {
            v82 = (void *)local_90;
            v83 = v82 + 768;
            sub_140004b40(v83);
            if ((uint8_t)sub_141ab4670(v82 + 432, 65) != 0) {
                sub_144d9dab0(v83);
                v38 = local_ac;
                v44 = local_b0;
            } else {
                sub_143bb2060(a2, local_70);
                sub_144d9dab0(v83);
                v38 = local_ac;
                v44 = local_b0;
            }
        }
    }
L_b29:
    if ((v43 | v48) == 0) {
        v84 = a2->f0x9c_32;
        local_90 = sub_144f3a1d0(v84);
        v85 = sub_144e92640(v33, 398);
        v86 = v6->f0x9c_32;
        v87 = sub_1451540e0(v86, 1);
        v88 = sub_1451540e0(v84, 1);
        v89 = (struct s_144ef66b0_0 *)a2->f0x20_64;
        local_88 = (uint64_t)a2;
        v90 = sub_1414ec2c0(v89, v84);
        v91 = (struct s_1414eb830_41 *)sub_1450ab0d0(v84);
        if (v91 == NULL) {
            v92 = 1;
        } else {
            v92 = (v91->f0x4d0_8 & 1) == 0;
        }
        v93 = (struct s_1414eb830_43 *)sub_144f3ea40(*(uint64_u *)(local_80 + 1616), 207);
        if (v93 != NULL) {
            v94 = (v93->f0xd0_32 & 0x1fc0000) == 0xac0000;
        } else {
            v94 = 0;
        }
        v38 = local_ac;
        if (((local_98 == 0) | (uint8_t)v90) == 0) {
            if (((uint8_t)v88 | ((uint8_t)v87 | (((uint32_t)v85 != -1) | (v92 | v94)))) == 0 && (*(uint8_t *)(local_98 + 550) & 2) == 0 && (*(uint8_t *)(*(uint64_u *)&local_70[8] + 3672) & 8) == 0) {
                v95 = sub_144ef6280(v84);
                v38 = local_ac;
                if ((*(uint8_t *)(v95 + 40) & 0x20) == 0 && (*(uint8_t *)(v95 + 180) & 0x20) == 0) {
                    v96 = (void *)local_90;
                    if (v96 != NULL) {
                        v97 = (struct s_1414eb830_46 *)sub_1450975b0(v96 + 5136, 0);
                        v98 = v6->f0x9c_32;
                    } else {
                        v98 = v86;
                        v97 = NULL;
                    }
                    v99 = sub_144f3a1d0(v98);
                    v100 = 1;
                    if (v99 != 0) {
                        v101 = (struct s_1414eb830_60 *)sub_1450975b0(v99 + 5136, 0);
                        if (v101 != NULL) {
                            v100 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v101->f0x28_64 + 40) + 16) + 849) >> 7;
                        }
                    }
                    v38 = local_ac;
                    if (v97 != NULL) {
                        v102 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v97->f0x28_64 + 40) + 16) + 849) >> 7;
                    } else {
                        v102 = 1;
                    }
                    if (((v102 ^ 1) | v100) == 0) {
                        sub_143bb2110(local_88, local_70);
                        v38 = local_ac;
                    }
                    if ((v102 | (v100 ^ 1)) == 0) {
                        sub_145765790(local_88, local_70);
                        v38 = local_ac;
                    }
                }
            }
        }
        a2 = (struct s_1414eb830_1 *)local_88;
        v44 = local_b0;
        *(uint8_t *)*(uint64_u *)&local_58[16] = 0;
    }
    v103 = (struct s_1414eb830_47 *)local_98;
    v104 = *(ptr_u *)&local_70[16];
    if (((uint8_t)*(uint32_u *)local_a4 | ((uint8_t)v38 | *(uint8_t *)local_74) | (v103 == NULL)) != 0) {
        return;
    }
    v105 = local_a8;
    if (((v105 ^ 1) | v44) == 0) {
        if ((v103->f0xb79_8 & 8) == 0) goto L_b117;
    } else {
        if ((v44 & v105 & (v104 != NULL)) != 1) {
            return;
        }
        if ((v104->f0xb79_8 & 8) == 0) {
            return;
        }
        v106 = v104->f0x688_64;
        if (sub_1450021b0(v106) == 0 || (v103->f0xb79_8 & 8) == 0) {
            return;
        }
        v107 = sub_1450021b0(v103->f0x688_64);
        if (v107 == 0) {
            return;
        }
        if (sub_1450021b0(v106) == v107) {
            return;
        }
    }
    v108 = *(uint64_u *)(local_98 + 1672);
    v109 = (struct s_1414eb830_49 *)sub_1450021b0(v108);
    if (v109 != NULL) {
        if (v109->f0x30_8 == 2) {
            if ((uint8_t)(*(uint8_t *)(sub_1450021b0(v108) + 250) - 9) <= 2) {
                v110 = (struct s_1414eb830_82 *)sub_1450021b0(v108);
                *(ptr_u *)local_58 = v110;
                if (v110 != NULL) goto L_b121;
                return;
            }
        }
    }
L_b117:
    if (local_a0 == 0) {
        return;
    }
    v111 = (struct s_1414eb830_81 *)local_a0;
    v110 = (struct s_1414eb830_82 *)v111->f0x898_64;
    if (((v110 != NULL) & (v111->f0x10_8 >> 5)) != 1) {
        return;
    }
    if ((uint8_t)(v110->f0xfa_8 - 9) > 2) {
        return;
    }
    *(ptr_u *)local_58 = v110;
L_b121:
    if (sub_14385a7b0(v110) != 0) {
        sub_143bb21c0(a2, local_58);
    }
    return;
}
