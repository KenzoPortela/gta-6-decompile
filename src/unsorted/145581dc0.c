#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145581dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145338c90.h"
#include "unsorted/1455db8cc.h"

void sub_145581dc0(struct s_145581dc0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v3, v14, v15, v17, v23, v24, v30, v33, v34, v35, v41, v45, v49, v51, v57, v58, v63, v64,
        v65, v66, v89, v91, v104, v106, v112, v113, v119, v121, v122, v123, v128, v135, v145, v148, v153,
        v157, v158, v159, v160, v161, v162;
    struct s_145581dc0_34 *v2, *v75, *v90;
    struct s_145581dc0_47 *v4;
    uint8_t v5, v6, v13, v18, v20, v22, v25, v27, v28, v31, v32, v36, v38, v40, v48, v52, v54, v55, v60,
        v61, v71, v72, v73, v77, v79, v80, v84, v85, v88, v95, v96, v103, v107, v109, v111, v114, v116,
        v117, v120, v125, v129, v130, v131, v144, v146, v147, v149, v150, v152, v154;
    struct s_145581dc0_48 *v7;
    struct s_145581dc0_36 *v8, *v42, *v98, *v138;
    struct s_145581dc0_49 *v9;
    struct s_145581dc0_50 *v10;
    struct s_145581dc0_37 *v11, *v46, *v101, *v142;
    struct s_145581dc0_51 *v12;
    void *v16, *v50, *v68, *v70, *v105, *v126, *v137, *v141;
    struct s_145581dc0_54 *v19;
    struct s_145581dc0_63 *v21;
    struct s_145581dc0_64 *v26;
    struct s_145581dc0_65 *v29;
    struct s_145581dc0_35 *v37;
    struct s_145581dc0_74 *v39;
    struct s_145581dc0_84 *v43;
    struct s_145581dc0_75 *v44;
    struct s_145581dc0_76 *v47;
    struct s_145581dc0_45 *v53;
    struct s_145581dc0_46 *v56;
    struct s_145581dc0_86 *v59;
    struct s_145581dc0_87 *v62;
    uint32_t v67, v76, v82, v87;
    struct s_145581dc0_77 *v69;
    struct s_145581dc0_78 *v74;
    struct s_145581dc0_79 *v78;
    struct s_145581dc0_80 *v81;
    struct s_145581dc0_81 *v83;
    struct s_145581dc0_82 *v86;
    v256_t v92, v93, v133, v134;
    struct s_145581dc0_55 *v94;
    struct s_145581dc0_56 *v97;
    struct s_145581dc0_57 *v99;
    struct s_145581dc0_58 *v100;
    struct s_145581dc0_59 *v102;
    struct s_145581dc0_62 *v108;
    struct s_145581dc0_66 *v110;
    struct s_145581dc0_67 *v115;
    struct s_145581dc0_68 *v118;
    struct s_145581dc0_41 *v124;
    struct s_145581dc0_69 *v127;
    struct s_145581dc0_70 *v132;
    struct s_145581dc0_71 *v136;
    struct s_145581dc0_85 *v139;
    struct s_145581dc0_72 *v140;
    struct s_145581dc0_73 *v143;
    struct s_145581dc0_44 *v151;
    struct s_145581dc0_89 *v155;
    struct s_145581dc0_90 *v156;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v3 = 956;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145581dc0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145581dc0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145581dc0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145581dc0_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v14 = (uint64_t)&g_148fcf8c4;
                v15 = v13;
            } else {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                local_88 = (uint64_t)&v2->f0x1108_64;
                v17 = *(uint64_u *)v16 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_80 = (uint64_t)&v2->f0x12a8_64;
                    sub_1455db994();
                    v18 = *(uint8_t *)v17;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = v19->f0x8_8;
                    if (v20 == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v21->f0x8_8;
                    } else {
                        v22 = v20;
                    }
                    v23 = v18 + (uint32_t)*(uint8_t *)v1;
                    v24 = (v23 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | 8;
                    if (v22 == 0) {
                        sub_1455db994();
                        v25 = *(uint8_t *)v17;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        if (v27 != 0) {
                            v28 = v27;
                        } else {
                            sub_1455db994();
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v28 = v29->f0x8_8;
                        }
                    } else {
                        v25 = *(uint8_t *)v17;
                        v28 = 1;
                    }
                    v30 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 8;
                    if (v28 != 0) {
                        v31 = *(uint8_t *)v17;
                    } else {
                        sub_1455db994();
                        v31 = *(uint8_t *)v17;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v32 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v31 + (uint32_t)v32) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v32;
                } else {
                    v33 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                    v34 = v33 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | 8;
                    v35 = v33 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v35 = *(uint8_t *)v35 | 8;
                    v14 = v33 + (uint64_t)&g_148fcf8b0;
                    v15 = v13;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            *(uint32_u *)(g_148fcaeb4 + v3) = a1->f0x0_32;
            *(uint32_u *)(g_148fcaeb8 + v3) = a1->f0x4_32;
            *(uint32_u *)(g_148fcaebc + v3) = a1->f0x8_32;
            *(uint32_u *)(g_148fcaec0 + v3) = a1->f0xc_32;
            if (v3 == 0x2ba8) {
                v36 = 192;
                break;
            }
            v3 = v3 + 2044;
        }
    } else {
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v37->f0x8_8;
        if (v38 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v39->f0x8_8;
        } else {
            v40 = v38;
        }
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v42 = *(ptr_u *)v41;
        if (v42 != NULL) {
            if (v40 == 0) {
                sub_1455db994();
                v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = *(ptr_u *)v41;
                v40 = v43->f0x8_8;
            }
            v42->f0x20_64 = v42->f0x20_64 | 0x10000000000;
        }
        if (v40 == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v44->f0x8_8;
        }
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v46 = *(ptr_u *)v45;
        if (v46 != NULL) {
            if (v40 == 0) {
                sub_1455db994();
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v46 = *(ptr_u *)v45;
                v40 = v47->f0x8_8;
            }
            v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
        }
        if (v40 == 0) {
            sub_1455db994();
        }
        v48 = *(uint8_t *)v1;
        if (v48 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v49 = (uint64_t)&g_148fcf8c4;
        } else {
            v50 = (void *)*(uint64_t __seg_gs *)0x58;
            v51 = *(uint64_u *)v50 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v52 = *(uint8_t *)v51;
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = v53->f0x8_8;
                if (v54 != 0) {
                    v55 = v54;
                } else {
                    sub_1455db994();
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = v56->f0x8_8;
                }
                v57 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 8;
                if (v55 == 0) {
                    sub_1455db994();
                    v58 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v51;
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v60 = v59->f0x8_8;
                    if (v60 != 0) {
                        v61 = v60;
                    } else {
                        sub_1455db994();
                        v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v61 = v62->f0x8_8;
                    }
                } else {
                    v58 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v51;
                    v61 = 1;
                }
                v63 = ((uint64_t)((uint8_t)v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v63 = *(uint32_u *)v63 | 8;
                if (v61 == 0) {
                    sub_1455db994();
                    rbp = (v58 & 0xffffffffffffff00) | *(uint8_t *)v51;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v58 & 0xffffffffffffff00) | *(uint8_t *)v51;
                }
                v49 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v64 = (uint64_t)(v48 + (uint32_t)*(uint8_t *)v51) << 2;
                v65 = v64 + (uint64_t)g_148fcf880;
                *(uint32_u *)v65 = *(uint32_u *)v65 | 8;
                v66 = v64 + (uint64_t)g_148fcf898;
                *(uint8_t *)v66 = *(uint8_t *)v66 | 8;
                v49 = v64 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v49 = *(uint8_t *)v49 | 8;
        v67 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v68 = (void *)*(uint64_t __seg_gs *)0x58;
            v69 = *(ptr_u *)(v68 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v70 = (void *)(*(uint64_u *)v68 + 4756);
            v71 = v69->f0x8_8;
            v72 = *(uint8_t *)v70;
            if (v71 != 0) {
                v73 = v71;
            } else {
                sub_1455db994();
                v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v73 = v74->f0x8_8;
            }
        } else {
            v75 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v72 = v75->f0x1294_8;
            v73 = 1;
            v70 = (void *)v75 + 4756;
        }
        *(uint32_u *)(g_148fcb270 + (*(uint8_t *)v1 + (uint64_t)v72) * 2044) = v67;
        v76 = a1->f0x4_32;
        if (v73 == 0) {
            sub_1455db994();
            v77 = *(uint8_t *)v70;
            v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v79 = v78->f0x8_8;
            if (v79 != 0) {
                v80 = v79;
            } else {
                sub_1455db994();
                v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v80 = v81->f0x8_8;
            }
        } else {
            v77 = *(uint8_t *)v70;
            v80 = 1;
        }
        *(uint32_u *)(g_148fcb274 + (*(uint8_t *)v1 + (uint64_t)v77) * 2044) = v76;
        v82 = a1->f0x8_32;
        if (v80 == 0) {
            sub_1455db994();
            v36 = *(uint8_t *)v70;
            v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v84 = v83->f0x8_8;
            if (v84 != 0) {
                v85 = v84;
            } else {
                sub_1455db994();
                v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v85 = v86->f0x8_8;
            }
        } else {
            v36 = *(uint8_t *)v70;
            v85 = 1;
        }
        *(uint32_u *)(g_148fcb278 + (*(uint8_t *)v1 + (uint64_t)v36) * 2044) = v82;
        v87 = a1->f0xc_32;
        if (v85 == 0) {
            sub_1455db994();
            v88 = *(uint8_t *)v70;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v88 = *(uint8_t *)v70;
        }
        v15 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb27c + (v88 + v15) * 2044) = v87;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v89);
        v15 = (v89 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v15 & 1) == 0) {
        v90 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v91 = 864;
        for (;;) {
            v92 = *(v256_u *)a2;
            v93 = *(v256_u *)(a2 + 32);
            *(v256_u *)(g_148fcaef0 + v91) = *(v256_u *)(a2 + 48);
            *(v256_u *)(g_148fcaee0 + v91) = v93;
            *(v256_u *)(g_148fcaec0 + v91) = v92;
            v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v95 = v94->f0x8_8;
            if (v95 != 0) {
                v96 = v95;
            } else {
                sub_1455db994();
                v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v96 = v97->f0x8_8;
            }
            v98 = (struct s_145581dc0_36 *)v90->f0x12a8_64;
            if (v98 != NULL) {
                if (v96 == 0) {
                    sub_1455db994();
                    v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v98 = (struct s_145581dc0_36 *)v90->f0x12a8_64;
                    v96 = v99->f0x8_8;
                }
                v98->f0x20_64 = v98->f0x20_64 | 0x10000000000;
            }
            if (v96 == 0) {
                sub_1455db994();
                v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v96 = v100->f0x8_8;
            }
            v101 = (struct s_145581dc0_37 *)v90->f0x1108_64;
            if (v101 != NULL) {
                if (v96 == 0) {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = (struct s_145581dc0_37 *)v90->f0x1108_64;
                    v96 = v102->f0x8_8;
                }
                v101->f0x20_64 = v101->f0x20_64 | 0x10000000000;
            }
            if (v96 == 0) {
                sub_1455db994();
            }
            v103 = *(uint8_t *)v1;
            if (v103 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v104 = (uint64_t)&g_148fcf8c4;
            } else {
                v105 = (void *)*(uint64_t __seg_gs *)0x58;
                local_88 = (uint64_t)&v90->f0x12a8_64;
                v106 = *(uint64_u *)v105 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v105 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v107 = *(uint8_t *)v106;
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v109 = v108->f0x8_8;
                    if (v109 == 0) {
                        sub_1455db994();
                        v110 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v111 = v110->f0x8_8;
                    } else {
                        v111 = v109;
                    }
                    v112 = v107 + (uint32_t)*(uint8_t *)v1;
                    v113 = (v112 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v113 = *(uint32_u *)v113 | 8;
                    if (v111 == 0) {
                        sub_1455db994();
                        v114 = *(uint8_t *)v106;
                        v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v116 = v115->f0x8_8;
                        if (v116 != 0) {
                            v117 = v116;
                        } else {
                            sub_1455db994();
                            v118 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v117 = v118->f0x8_8;
                        }
                    } else {
                        v114 = *(uint8_t *)v106;
                        v117 = 1;
                    }
                    v119 = ((uint64_t)(v114 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v119 = *(uint32_u *)v119 | 8;
                    if (v117 != 0) {
                        v120 = *(uint8_t *)v106;
                    } else {
                        sub_1455db994();
                        v120 = *(uint8_t *)v106;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v104 = ((uint64_t)(v120 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v121 = (uint64_t)(v103 + (uint32_t)*(uint8_t *)v106) << 2;
                    v122 = v121 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v122 = *(uint32_u *)v122 | 8;
                    v123 = v121 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v123 = *(uint8_t *)v123 | 8;
                    v104 = v121 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v104 = *(uint8_t *)v104 | 8;
            if (v91 == 0x2b4c) {
                return;
            }
            v91 = v91 + 2044;
        }
    }
    v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v125 = v124->f0x8_8;
    if (v125 == 0) {
        sub_1455db994();
        v126 = (void *)*(uint64_t __seg_gs *)0x58;
        v127 = *(ptr_u *)(v126 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v128 = *(uint64_u *)v126 + 4756;
        v129 = v127->f0x8_8;
        v130 = *(uint8_t *)v128;
        if (v129 != 0) {
            v131 = v129;
        } else {
            sub_1455db994();
            v132 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v131 = v132->f0x8_8;
        }
    } else {
        v128 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v130 = *(uint8_t *)v128;
        v131 = v125;
    }
    v133 = *(v256_u *)a2;
    v134 = *(v256_u *)(a2 + 32);
    v135 = (*(uint8_t *)v1 + (uint64_t)v130) * 2044;
    *(v256_u *)(g_148fcb250 + v135) = *(v256_u *)(a2 + 48);
    *(v256_u *)(g_148fcb240 + v135) = v134;
    *(v256_u *)(g_148fcb220 + v135) = v133;
    if (v131 == 0) {
        sub_1455db994();
        v136 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v131 = v136->f0x8_8;
    }
    v137 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v138 = *(ptr_u *)v137;
    if (v138 != NULL) {
        if (v131 == 0) {
            sub_1455db994();
            v139 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v138 = *(ptr_u *)v137;
            v131 = v139->f0x8_8;
            a2 = v137;
        }
        v138->f0x20_64 = v138->f0x20_64 | 0x10000000000;
    }
    if (v131 == 0) {
        sub_1455db994();
        v140 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v131 = v140->f0x8_8;
    }
    v141 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v142 = *(ptr_u *)v141;
    if (v142 != NULL) {
        if (v131 == 0) {
            sub_1455db994();
            v143 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v142 = *(ptr_u *)v141;
            v131 = v143->f0x8_8;
            a2 = v141;
        }
        v142->f0x20_64 = v142->f0x20_64 | 0x10000000000;
    }
    if (v131 == 0) {
        sub_1455db994();
    }
    v144 = *(uint8_t *)v1;
    if (v144 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v145 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v146 = *(uint8_t *)v128;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v147 = *(uint8_t *)v1;
                v148 = ((uint64_t)(v146 + (uint32_t)v147) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v148 = *(uint32_u *)v148 | 8;
                v149 = v146;
                v150 = v147;
            } else {
                sub_1455db994();
                v151 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v152 = *(uint8_t *)v1;
                v153 = ((uint64_t)(v146 + (uint32_t)v152) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v153 = *(uint32_u *)v153 | 8;
                if (v151->f0x8_8 == 0) {
                    sub_1455db994();
                    v154 = *(uint8_t *)v128;
                    v155 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v155->f0x8_8 == 0) {
                        sub_1455db994();
                        v156 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v157 = v154 + (uint32_t)*(uint8_t *)v1;
                        v158 = (v157 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v158 = *(uint32_u *)v158 | 8;
                        if (v156->f0x8_8 != 0) {
                            v149 = *(uint8_t *)v128;
                            v145 = ((uint64_t)(v149 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v145 = *(uint8_t *)v145 | 8;
                            return;
                        }
                        sub_1455db994();
                        v149 = *(uint8_t *)v128;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v145 = ((uint64_t)(v149 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v145 = *(uint8_t *)v145 | 8;
                            return;
                        }
                        sub_1455db994();
                        v145 = ((uint64_t)(v149 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v145 = *(uint8_t *)v145 | 8;
                        return;
                    }
                    v149 = v154;
                    v150 = *(uint8_t *)v1;
                } else {
                    v149 = *(uint8_t *)v128;
                    v150 = v152;
                }
            }
            v159 = ((uint64_t)(v150 + (uint32_t)v149) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v159 = *(uint8_t *)v159 | 8;
            v145 = ((uint64_t)(v149 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v145 = *(uint8_t *)v145 | 8;
            return;
        }
        v160 = (uint64_t)(v144 + (uint32_t)*(uint8_t *)v128) << 2;
        v161 = v160 + (uint64_t)g_148fcf880;
        *(uint32_u *)v161 = *(uint32_u *)v161 | 8;
        v162 = v160 + (uint64_t)g_148fcf898;
        *(uint8_t *)v162 = *(uint8_t *)v162 | 8;
        v145 = v160 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v145 = *(uint8_t *)v145 | 8;
    return;
}
