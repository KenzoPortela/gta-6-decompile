#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450952b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1404b6bf0.h"
#include "unsorted/140a689a0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/142053d20.h"
#include "unsorted/143752830.h"
#include "unsorted/144e57ff0.h"
#include "unsorted/1455db8cc.h"

void sub_1450952b0(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v9;
    uint8_t v2, v4;
    void *v3;
    uint64_t v5, v7;
    uint16_t v6;
    struct s_1450952b0_37 *v8;

    v1 = a5;
    v2 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint8_t *)(*(uint64_u *)v3 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    if (v2 != 0) {
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint16_u *)&g_146ba7c3c;
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v8 = *(ptr_u *)v7;
        if (v8->f0x1236e_16 != v6) {
            v8->f0x1236e_16 = v6;
            v8->f0x12520_64 = ((uint32_t)(v8->f0x123ee_16 != v6) << 20) | (v8->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)v7;
        }
        v9 = *(uint32_u *)(g_148fcf8e0 + ((v5 + v4) << 2));
        a1 = (uint32_t)a1;
        if (v8->f0x12368_32 != v9) {
            v8->f0x12368_32 = v9;
            v8->f0x12520_64 = ((uint32_t)(v8->f0x123e8_32 != v9) << 25) | (v8->f0x12520_64 & 0xfffffffffdffffff);
        }
    }
    if ((uint8_t)a1 != 0) {
        sub_145095490(v1, a4);
    }
    if (a3 == 0) {
        return;
    }
    sub_144e57ff0(v1, a4); return;
}

uint64_t sub_145095490(uint64_t a1, uint8_t a2)
{
    void *v1, *v20, *v21, *v46, *v52, *v85, *v93, *v95, *v101, *v105, *v108;
    struct s_145095490_35 *v2, *v14, *v43;
    uint32_t v3;
    uint128_t v4, v5, v6;
    uint64_t v7, v8, v9, v22, v28, v29, v35, v37, v38, v39, v50, v53, v56, v59, v63, v68, v71, v72, v80,
        v82, v83, v84;
    struct s_145095490_43 *v10;
    uint8_t v11, v12, v19, v23, v25, v27, v30, v32, v33, v36, v40, v42, v49, v51, v54, v55, v57, v58,
        v60, v62, v64, v66, v67, v69, v73, v74, v75, v76, v77, v78, v79, v81, v88, v90, v91, v92, v94,
        v97, v98, v99, v100, v102, v103, v104, v107, v109, v110, v112, v113;
    struct s_145095490_44 *v13;
    struct s_145095490_45 *v15;
    struct s_145095490_46 *v16;
    struct s_145095490_38 *v17, *v47;
    struct s_145095490_47 *v18;
    struct s_145095490_50 *v24;
    struct s_145095490_51 *v26;
    struct s_145095490_52 *v31;
    struct s_145095490_53 *v34;
    struct s_145095490_54 *v41;
    struct s_145095490_59 *v44;
    struct s_145095490_55 *v45;
    struct s_145095490_56 *v48;
    struct s_145095490_42 *v61;
    struct s_145095490_60 *v65;
    struct s_145095490_61 *v70;
    struct s_145095490_57 *v86;
    struct s_145095490_34 *v87;
    struct s_145095490_58 *v89;
    struct s_145095490_62 *v96;
    struct s_145095490_64 *v106;
    struct s_145095490_65 *v111;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)v1;
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v3 = -(uint32_t)a2 ^ (uint32_t)sub_145095dc0(a1);
    v4 = (uint16_t)v3;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(insert128(insert128(v5, v3 >> 4, 32, 32), v3 >> 8, 64, 32) & u128(0xf0000000f, 0xf0000000f), v_lshr32x4(v5, 12), 0, 1, 2, 7)), u128(0x3d8888893d888889, 0x3d8888893d888889));
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v7 == 0) {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v9 = 16;
        for (;;) {
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            if (v11 != 0) {
                v12 = v11;
            } else {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v13->f0x8_8;
            }
            v14 = *(ptr_u *)v1;
            if (v14 != NULL) {
                if (v12 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = *(ptr_u *)v1;
                    v12 = v15->f0x8_8;
                }
                v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
            }
            if (v12 == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v16->f0x8_8;
            }
            v17 = *(ptr_u *)v8;
            if (v17 != NULL) {
                if (v12 == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = *(ptr_u *)v8;
                    v12 = v18->f0x8_8;
                }
                v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
            }
            if (v12 == 0) {
                sub_1455db994();
            }
            v19 = *(uint8_t *)v7;
            if (v19 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v20 = (void *)&g_148fcf8c4;
            } else {
                v21 = (void *)*(uint64_t __seg_gs *)0x58;
                v22 = *(uint64_u *)v21 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v23 = *(uint8_t *)v22;
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = v24->f0x8_8;
                    if (v25 == 0) {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                    } else {
                        v27 = v25;
                    }
                    v28 = v23 + (uint32_t)*(uint8_t *)v7;
                    v29 = (v28 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 1;
                    if (v27 == 0) {
                        sub_1455db994();
                        v30 = *(uint8_t *)v22;
                        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v32 = v31->f0x8_8;
                        if (v32 != 0) {
                            v33 = v32;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v33 = v34->f0x8_8;
                        }
                    } else {
                        v30 = *(uint8_t *)v22;
                        v33 = 1;
                    }
                    v35 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v7) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v35 = *(uint32_u *)v35 | 1;
                    if (v33 != 0) {
                        v36 = *(uint8_t *)v22;
                    } else {
                        sub_1455db994();
                        v36 = *(uint8_t *)v22;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v20 = (void *)&g_148fcf8b0 + ((uint64_t)(v36 + (uint32_t)*(uint8_t *)v7) << 2);
                } else {
                    v37 = (uint64_t)(v19 + (uint32_t)*(uint8_t *)v22) << 2;
                    v38 = v37 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v38 = *(uint32_u *)v38 | 1;
                    v39 = v37 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v39 = *(uint8_t *)v39 | 1;
                    v20 = (void *)&g_148fcf8b0 + v37;
                }
            }
            *(uint8_t *)v20 = *(uint8_t *)v20 | 1;
            *(uint128_t *)(g_148fca220 + v9) = v6;
            if (v9 == 656) {
                return (uint64_t)v20;
            }
            v9 = v9 + 128;
        }
    }
    v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v40 == 0) {
        sub_1455db994();
        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v41->f0x8_8;
    } else {
        v42 = v40;
    }
    v43 = *(ptr_u *)v1;
    if (v43 != NULL) {
        if (v42 == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v43 = *(ptr_u *)v1;
            v42 = v44->f0x8_8;
        }
        v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
    }
    if (v42 == 0) {
        sub_1455db994();
        v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v45->f0x8_8;
    }
    v46 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v47 = *(ptr_u *)v46;
    if (v47 != NULL) {
        if (v42 == 0) {
            sub_1455db994();
            v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v47 = *(ptr_u *)v46;
            v42 = v48->f0x8_8;
            v1 = v46;
        }
        v47->f0x20_64 = v47->f0x20_64 | 0x10000000000;
    }
    if (v42 == 0) {
        sub_1455db994();
    }
    v49 = *(uint8_t *)v7;
    if (v49 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v50 = (uint64_t)&g_148fcf8c4;
        v51 = v49;
    } else {
        v52 = (void *)*(uint64_t __seg_gs *)0x58;
        v53 = *(uint64_u *)v52 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v52 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v54 = *(uint8_t *)v53;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v55 = *(uint8_t *)v7;
                v56 = ((uint64_t)(v54 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 1;
                v57 = v54;
                v58 = v55;
                v59 = ((uint64_t)(v58 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 1;
                v60 = *(uint8_t *)v7;
                v50 = ((uint64_t)(v57 + (uint32_t)v60) << 2) + (uint64_t)&g_148fcf8b0;
                v51 = v60;
            } else {
                sub_1455db994();
                v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v62 = *(uint8_t *)v7;
                v63 = ((uint64_t)(v54 + (uint32_t)v62) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v63 = *(uint32_u *)v63 | 1;
                if (v61->f0x8_8 == 0) {
                    sub_1455db994();
                    v64 = *(uint8_t *)v53;
                    v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v65->f0x8_8 != 0) {
                        v66 = v64;
                        v67 = *(uint8_t *)v7;
                        v68 = ((uint64_t)(v67 + (uint32_t)v66) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v68 = *(uint8_t *)v68 | 1;
                        v69 = *(uint8_t *)v7;
                        v50 = ((uint64_t)(v66 + (uint32_t)v69) << 2) + (uint64_t)&g_148fcf8b0;
                        v51 = v69;
                    } else {
                        sub_1455db994();
                        v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v71 = v64 + (uint32_t)*(uint8_t *)v7;
                        v72 = (v71 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v72 = *(uint32_u *)v72 | 1;
                        if (v70->f0x8_8 == 0) {
                            sub_1455db994();
                            v73 = *(uint8_t *)v53;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v74 = *(uint8_t *)v7;
                                v50 = ((uint64_t)(v73 + (uint32_t)v74) << 2) + (uint64_t)&g_148fcf8b0;
                                v51 = v74;
                            } else {
                                sub_1455db994();
                                v75 = *(uint8_t *)v7;
                                v50 = ((uint64_t)(v73 + (uint32_t)v75) << 2) + (uint64_t)&g_148fcf8b0;
                                v51 = v75;
                            }
                        } else {
                            v76 = *(uint8_t *)v53;
                            v77 = *(uint8_t *)v7;
                            v50 = ((uint64_t)(v76 + (uint32_t)v77) << 2) + (uint64_t)&g_148fcf8b0;
                            v51 = v77;
                        }
                    }
                } else {
                    v78 = *(uint8_t *)v53;
                    v79 = v62;
                    v80 = ((uint64_t)(v79 + (uint32_t)v78) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v80 = *(uint8_t *)v80 | 1;
                    v81 = *(uint8_t *)v7;
                    v50 = ((uint64_t)(v78 + (uint32_t)v81) << 2) + (uint64_t)&g_148fcf8b0;
                    v51 = v81;
                }
            }
        } else {
            v82 = (uint64_t)(v49 + (uint32_t)*(uint8_t *)v53) << 2;
            v83 = v82 + (uint64_t)g_148fcf880;
            *(uint32_u *)v83 = *(uint32_u *)v83 | 1;
            v84 = v82 + (uint64_t)g_148fcf898;
            *(uint8_t *)v84 = *(uint8_t *)v84 | 1;
            v50 = v82 + (uint64_t)&g_148fcf8b0;
            v51 = v49;
        }
    }
    *(uint8_t *)v50 = *(uint8_t *)v50 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = (void *)*(uint64_t __seg_gs *)0x58;
        v86 = *(ptr_u *)(v85 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v87 = *(ptr_u *)v85;
        v88 = v87->f0x1294_8;
        if (v86->f0x8_8 == 0) {
            sub_1455db994();
            v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v90 = *(uint8_t *)v7;
            v91 = v89->f0x8_8;
            *(uint32_u *)(g_148fca230 + ((v88 + (uint32_t)v90) << 7)) = v6;
            if (v91 != 0) {
                v92 = v87->f0x1294_8;
                v51 = v90;
                v93 = (void *)v87 + 4756;
                *(uint32_u *)(g_148fca234 + ((v51 + (uint32_t)v92) << 7)) = (uint32_t)(v6 >> 32);
                v94 = *(uint8_t *)v93;
                goto L_b21;
            }
            sub_1455db994();
            v95 = (void *)*(uint64_t __seg_gs *)0x58;
            v96 = *(ptr_u *)(v95 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v97 = v87->f0x1294_8;
            if (v96->f0x8_8 != 0) {
                v98 = v97;
                v51 = *(uint8_t *)v7;
                v93 = (void *)v87 + 4756;
                *(uint32_u *)(g_148fca234 + ((v51 + (uint32_t)v98) << 7)) = (uint32_t)(v6 >> 32);
                v94 = *(uint8_t *)v93;
                goto L_b21;
            }
            sub_1455db994();
            v99 = *(uint8_t *)v7;
            v100 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(g_148fca234 + ((v97 + (uint32_t)v99) << 7)) = (uint32_t)(v6 >> 32);
            if (v100 != 0) {
                v101 = (void *)v87 + 4756;
                v102 = v99;
                v103 = *(uint8_t *)v101;
                v104 = *(uint8_t *)v101;
                *(uint32_u *)(g_148fca238 + ((v102 + (uint32_t)v103) << 7)) = (uint32_t)(v6 >> 64);
                *(uint32_u *)(g_148fca23c + ((v104 + (uint32_t)*(uint8_t *)v7) << 7)) = (uint32_t)(v6 >> 96);
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v105 = (void *)*(uint64_t __seg_gs *)0x58;
            v106 = *(ptr_u *)(v105 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v107 = v87->f0x1294_8;
            if (v106->f0x8_8 != 0) {
                v108 = (void *)v87 + 4756;
                v109 = v107;
                v110 = *(uint8_t *)v7;
                v104 = *(uint8_t *)v108;
                *(uint32_u *)(g_148fca238 + ((v110 + (uint32_t)v109) << 7)) = (uint32_t)(v6 >> 64);
                *(uint32_u *)(g_148fca23c + ((v104 + (uint32_t)*(uint8_t *)v7) << 7)) = (uint32_t)(v6 >> 96);
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)(g_148fca238 + ((v107 + (uint32_t)*(uint8_t *)v7) << 7)) = (uint32_t)(v6 >> 64);
            if (v111->f0x8_8 != 0) {
                v104 = v87->f0x1294_8;
                *(uint32_u *)(g_148fca23c + ((v104 + (uint32_t)*(uint8_t *)v7) << 7)) = (uint32_t)(v6 >> 96);
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v104 = v87->f0x1294_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)(g_148fca23c + ((v104 + (uint32_t)*(uint8_t *)v7) << 7)) = (uint32_t)(v6 >> 96);
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            *(uint32_u *)(g_148fca23c + ((v104 + (uint32_t)*(uint8_t *)v7) << 7)) = (uint32_t)(v6 >> 96);
            return (uint64_t)g_148fca220;
        }
        v112 = v88;
        v51 = *(uint8_t *)v7;
        v93 = (void *)v87 + 4756;
        *(uint32_u *)(g_148fca230 + ((v51 + (uint32_t)v112) << 7)) = v6;
        *(uint32_u *)(g_148fca234 + ((v51 + (uint32_t)v112) << 7)) = (uint32_t)(v6 >> 32);
    } else {
        v93 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        v113 = *(uint8_t *)v93;
        *(uint32_u *)(g_148fca230 + ((v51 + (uint32_t)v113) << 7)) = v6;
        *(uint32_u *)(g_148fca234 + ((v51 + (uint32_t)v113) << 7)) = (uint32_t)(v6 >> 32);
    }
    v94 = *(uint8_t *)v93;
L_b21:
    v104 = *(uint8_t *)v93;
    *(uint32_u *)(g_148fca238 + ((v51 + (uint32_t)v94) << 7)) = (uint32_t)(v6 >> 64);
    *(uint32_u *)(g_148fca23c + ((v104 + (uint32_t)*(uint8_t *)v7) << 7)) = (uint32_t)(v6 >> 96);
    return (uint64_t)g_148fca220;
}

int16_t sub_145095dc0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 >> 3;
    return *(uint16_u *)(g_1465011c0 + ((uint64_t)(v1 < 31 ? v1 : 31) << 1));
}

void sub_145095de0(uint64_t a1)
{
    uint64_t rbp;
    void *v1, *v19;
    uint64_t v2, v4, v9, v21, v26, v27, v32, v37, v41, v45, v48, v53, v57, v58, v59, v60, v61, v62;
    uint8_t v3, v5, v7, v11, v12, v23, v24, v29, v30, v34, v36, v44, v46, v47, v49, v50, v52, v54, v63;
    uint32_t v6, v64;
    struct s_145095de0_34 *v8;
    struct s_145095de0_44 *v10;
    struct s_145095de0_45 *v13;
    struct s_145095de0_37 *v14, *v38;
    struct s_145095de0_46 *v15;
    struct s_145095de0_47 *v16;
    struct s_145095de0_38 *v17, *v42;
    struct s_145095de0_48 *v18;
    struct s_145095de0_49 *v20;
    struct s_145095de0_50 *v22;
    struct s_145095de0_51 *v25;
    struct s_145095de0_52 *v28;
    struct s_145095de0_53 *v31;
    struct s_145095de0_36 *v33;
    struct s_145095de0_55 *v35;
    struct s_145095de0_59 *v39;
    struct s_145095de0_56 *v40;
    struct s_145095de0_57 *v43;
    struct s_145095de0_42 *v51;
    struct s_145095de0_60 *v55;
    struct s_145095de0_61 *v56;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = v3 + (uint32_t)v5;
    if (*(uint32_u *)(g_148fca538 + ((v6 << 6) + ((uint64_t)v6 << 2))) == (uint32_t)a1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        a1 = (uint32_t)a1;
        sub_1455db994();
        v7 = *(uint8_t *)v4;
        rbp = a1;
    } else {
        v7 = v5;
    }
    if ((v7 & 1) == 0) {
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = 24;
        do {
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            if (v11 != 0) {
                v12 = v11;
            } else {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v13->f0x8_8;
            }
            v14 = (struct s_145095de0_37 *)v8->f0x12a8_64;
            if (v14 != NULL) {
                if (v12 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = (struct s_145095de0_37 *)v8->f0x12a8_64;
                    v12 = v15->f0x8_8;
                }
                v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
            }
            if (v12 == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v16->f0x8_8;
            }
            v17 = (struct s_145095de0_38 *)v8->f0x1108_64;
            if (v17 != NULL) {
                if (v12 == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = (struct s_145095de0_38 *)v8->f0x1108_64;
                    v12 = v18->f0x8_8;
                }
                v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
            }
            if (v12 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v4 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v19 = (void *)&g_148fcf8c4;
            } else {
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v20->f0x8_8 == 0) {
                    sub_1455db994();
                    v21 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (v23 != 0) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 2;
                if (v24 == 0) {
                    sub_1455db994();
                    v27 = (v21 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v28->f0x8_8;
                    if (v29 != 0) {
                        v30 = v29;
                    } else {
                        sub_1455db994();
                        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v30 = v31->f0x8_8;
                    }
                } else {
                    v27 = (v21 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v30 = 1;
                }
                v32 = ((uint64_t)((uint8_t)v27 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v32 = *(uint32_u *)v32 | 2;
                if (v30 == 0) {
                    sub_1455db994();
                    rbp = (v27 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v27 & 0xffffffffffffff00) | *(uint8_t *)v2;
                }
                v19 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v4) << 2);
            }
            *(uint8_t *)v19 = *(uint8_t *)v19 | 2;
            *(uint32_u *)(g_148fca520 + v9) = a1;
            a1 = (uint32_t)a1;
            v9 = v9 + 68;
        } while (v9 != 432);
    } else {
        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = v33->f0x8_8;
        if (v34 == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v35->f0x8_8;
            a1 = (uint32_t)a1;
        } else {
            v36 = v34;
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            if (v36 == 0) {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = *(ptr_u *)v37;
                v36 = v39->f0x8_8;
                a1 = (uint32_t)a1;
            }
            v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
        }
        if (v36 == 0) {
            sub_1455db994();
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v40->f0x8_8;
            a1 = (uint32_t)a1;
        }
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v42 = *(ptr_u *)v41;
        if (v42 != NULL) {
            if (v36 == 0) {
                sub_1455db994();
                v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = *(ptr_u *)v41;
                v36 = v43->f0x8_8;
                a1 = (uint32_t)a1;
            }
            v42->f0x20_64 = v42->f0x20_64 | 0x10000000000;
        }
        if (v36 == 0) {
            sub_1455db994();
            a1 = (uint32_t)a1;
        }
        v44 = *(uint8_t *)v4;
        if (v44 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v45 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v46 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v47 = *(uint8_t *)v4;
                v48 = ((uint64_t)(v46 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v48 = *(uint32_u *)v48 | 2;
                v49 = v46;
                v50 = v47;
            } else {
                sub_1455db994();
                v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v52 = *(uint8_t *)v4;
                v53 = ((uint64_t)(v46 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 2;
                if (v51->f0x8_8 == 0) {
                    sub_1455db994();
                    v54 = *(uint8_t *)v2;
                    v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v55->f0x8_8 == 0) {
                        sub_1455db994();
                        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v57 = v54 + (uint32_t)*(uint8_t *)v4;
                        v58 = (v57 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v58 = *(uint32_u *)v58 | 2;
                        if (v56->f0x8_8 == 0) {
                            sub_1455db994();
                            v49 = *(uint8_t *)v2;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v49 = *(uint8_t *)v2;
                        }
                        a1 = (uint32_t)a1;
                        goto L_b26;
                    }
                    v49 = v54;
                    v50 = *(uint8_t *)v4;
                } else {
                    v49 = *(uint8_t *)v2;
                    v50 = v52;
                }
            }
            v59 = ((uint64_t)(v50 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v59 = *(uint8_t *)v59 | 2;
            a1 = (uint32_t)a1;
        L_b26:
            v45 = ((uint64_t)(v49 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v60 = (uint64_t)(v44 + (uint32_t)*(uint8_t *)v2) << 2;
            v61 = v60 + (uint64_t)g_148fcf880;
            *(uint32_u *)v61 = *(uint32_u *)v61 | 2;
            v62 = v60 + (uint64_t)g_148fcf898;
            *(uint8_t *)v62 = *(uint8_t *)v62 | 2;
            v45 = v60 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v45 = *(uint8_t *)v45 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v63 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a1 = (uint32_t)a1;
        } else {
            v63 = *(uint8_t *)v2;
        }
        v64 = v63 + (uint32_t)*(uint8_t *)v4;
        *(uint32_u *)(g_148fca538 + ((v64 << 6) + ((uint64_t)v64 << 2))) = a1;
    }
    return;
}

uint64_t sub_145096530(uint64_t a1, uint64_t a2)
{
    void *v1, *v5;
    uint64_t v2, v10, v11, v27, v28, v34, v36, v37, v38, v43, v47, v52, v58, v59, v66, v68, v69, v70,
        v75, v92, v93, v99, v101, v102, v103, v107, v111, v115, v120, v122, v126, v130, v133, v134, v139,
        v141, v142, v143, v147, v155, v162;
    uint8_t v3, v6, v8, v13, v14, v21, v22, v24, v26, v29, v31, v32, v35, v40, v42, v51, v53, v55, v56,
        v60, v62, v63, v67, v71, v72, v77, v78, v85, v87, v89, v91, v94, v96, v97, v100, v104, v106, v114,
        v116, v117, v118, v119, v121, v123, v125, v127, v129, v131, v135, v136, v137, v138, v140, v144,
        v146, v148, v149, v150, v151, v153, v154, v156, v157, v158, v160;
    struct s_145096530_34 *v4, *v9, *v74;
    float v7;
    struct s_145096530_61 *v12;
    struct s_145096530_62 *v15;
    struct s_145096530_36 *v16, *v44, *v73, *v80, *v108;
    struct s_145096530_63 *v17;
    struct s_145096530_64 *v18;
    struct s_145096530_39 *v19, *v48, *v83, *v112;
    struct s_145096530_65 *v20;
    struct s_145096530_68 *v23;
    struct s_145096530_69 *v25;
    struct s_145096530_70 *v30;
    struct s_145096530_71 *v33;
    struct s_145096530_45 *v39;
    struct s_145096530_81 *v41;
    struct s_145096530_85 *v45;
    struct s_145096530_82 *v46;
    struct s_145096530_83 *v49;
    uint32_t v50, v65;
    struct s_145096530_48 *v54;
    struct s_145096530_49 *v57;
    struct s_145096530_86 *v61;
    struct s_145096530_87 *v64;
    struct s_145096530_50 *v76;
    struct s_145096530_51 *v79;
    struct s_145096530_52 *v81;
    struct s_145096530_53 *v82;
    struct s_145096530_54 *v84;
    v256_t v86;
    struct s_145096530_57 *v88;
    struct s_145096530_58 *v90;
    struct s_145096530_59 *v95;
    struct s_145096530_60 *v98;
    struct s_145096530_73 *v105;
    struct s_145096530_78 *v109;
    struct s_145096530_74 *v110;
    struct s_145096530_75 *v113;
    struct s_145096530_43 *v124;
    struct s_145096530_79 *v128;
    struct s_145096530_80 *v132;
    struct s_145096530_76 *v145;
    struct s_145096530_89 *v152;
    struct s_145096530_92 *v159;
    struct s_145096530_93 *v161;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)a1 == 0) {
        v5 = (void *)v4;
    } else {
        v6 = v4->f0x1110_8;
        v7 = *(float_u *)(g_148fca220 + ((v3 + (uint32_t)v6) << 7));
        if (v7 != 1.0f) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = v4->f0x1110_8;
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
            } else {
                v8 = v6;
            }
            if ((v8 & 1) == 0) {
                v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)local_98 = a2;
                *(v256_u *)local_78 = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
                v10 = 0;
                for (;;) {
                    v11 = *(uint64_t __seg_gs *)0x58;
                    v12 = *(ptr_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = v12->f0x8_8;
                    if (v13 != 0) {
                        v14 = v13;
                    } else {
                        sub_1455db994();
                        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v14 = v15->f0x8_8;
                        v11 = __clobbered_rdx;
                    }
                    v16 = (struct s_145096530_36 *)v9->f0x12a8_64;
                    if (v16 != NULL) {
                        if (v14 == 0) {
                            sub_1455db994();
                            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v16 = (struct s_145096530_36 *)v9->f0x12a8_64;
                            v14 = v17->f0x8_8;
                        }
                        v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
                        v11 = 0x10000000000;
                    }
                    if (v14 == 0) {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v14 = v18->f0x8_8;
                        v11 = __clobbered_rdx;
                    }
                    v19 = (struct s_145096530_39 *)v9->f0x1108_64;
                    if (v19 != NULL) {
                        if (v14 == 0) {
                            sub_1455db994();
                            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v19 = (struct s_145096530_39 *)v9->f0x1108_64;
                            v14 = v20->f0x8_8;
                        }
                        v19->f0x20_64 = v19->f0x20_64 | 0x10000000000;
                        v11 = 0x10000000000;
                    }
                    if (v14 == 0) {
                        sub_1455db994();
                        v11 = __clobbered_rdx;
                    }
                    v21 = v4->f0x1110_8;
                    if (v21 != 1) {
                        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                        v5 = (void *)&g_148fcf8c4;
                    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v22 = *(uint8_t *)v2;
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v23->f0x8_8;
                        if (v24 == 0) {
                            sub_1455db994();
                            v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v26 = v25->f0x8_8;
                        } else {
                            v26 = v24;
                        }
                        v27 = v22 + (uint32_t)v4->f0x1110_8;
                        v28 = (v27 << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 1;
                        if (v26 == 0) {
                            sub_1455db994();
                            v29 = *(uint8_t *)v2;
                            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v31 = v30->f0x8_8;
                            if (v31 != 0) {
                                v32 = v31;
                            } else {
                                sub_1455db994();
                                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v32 = v33->f0x8_8;
                            }
                        } else {
                            v29 = *(uint8_t *)v2;
                            v32 = 1;
                        }
                        v34 = ((uint64_t)(v29 + (uint32_t)v4->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v34 = *(uint32_u *)v34 | 1;
                        if (v32 != 0) {
                            v35 = *(uint8_t *)v2;
                        } else {
                            sub_1455db994();
                            v35 = *(uint8_t *)v2;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                        v5 = (void *)&g_148fcf8b0 + ((uint64_t)(v35 + (uint32_t)v4->f0x1110_8) << 2);
                        v11 = (uint64_t)g_148fcf880;
                    } else {
                        v36 = (uint64_t)(v21 + (uint32_t)*(uint8_t *)v2) << 2;
                        v37 = v36 + (uint64_t)g_148fcf880;
                        *(uint32_u *)v37 = *(uint32_u *)v37 | 1;
                        v38 = v36 + (uint64_t)g_148fcf898;
                        *(uint8_t *)v38 = *(uint8_t *)v38 | 1;
                        v5 = (void *)&g_148fcf8b0 + v36;
                        v11 = (uint64_t)g_148fcf880;
                    }
                    *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
                    a2 = (v11 & 0xffffffffffffff00) | *(uint8_t *)local_98;
                    *(uint32_u *)(g_148fca220 + v10) = 0x3f800000;
                    a1 = (uint32_t)a1;
                    if (v10 == 640) break;
                    v10 = v10 + 128;
                }
            } else {
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = v39->f0x8_8;
                if (v40 == 0) {
                    sub_1455db994();
                    v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v42 = v41->f0x8_8;
                    a1 = (uint32_t)a1;
                    a2 = (uint32_t)a2;
                } else {
                    v42 = v40;
                }
                v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                v44 = *(ptr_u *)v43;
                if (v44 != NULL) {
                    if (v42 == 0) {
                        sub_1455db994();
                        v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v44 = *(ptr_u *)v43;
                        v42 = v45->f0x8_8;
                        a1 = (uint32_t)a1;
                        a2 = (uint32_t)a2;
                    }
                    v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
                }
                if (v42 == 0) {
                    sub_1455db994();
                    v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v42 = v46->f0x8_8;
                    a1 = (uint32_t)a1;
                    a2 = (uint32_t)a2;
                }
                v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
                v48 = *(ptr_u *)v47;
                if (v48 != NULL) {
                    if (v42 == 0) {
                        sub_1455db994();
                        v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v48 = *(ptr_u *)v47;
                        v42 = v49->f0x8_8;
                        a1 = (uint32_t)a1;
                        a2 = (uint32_t)a2;
                    }
                    v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
                }
                if (v42 == 0) {
                    a2 = (uint32_t)a2;
                    sub_1455db994();
                    a1 = (uint32_t)a1;
                    v50 = a2;
                } else {
                    v50 = 0;
                }
                v51 = v4->f0x1110_8;
                if (v51 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                    v52 = (uint64_t)&g_148fcf8c4;
                } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    v50 = a1;
                    sub_1455db994();
                    v53 = *(uint8_t *)v2;
                    v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = v54->f0x8_8;
                    if (v55 != 0) {
                        v56 = v55;
                    } else {
                        sub_1455db994();
                        v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v56 = v57->f0x8_8;
                    }
                    v58 = v53 + (uint32_t)v4->f0x1110_8;
                    v59 = (v58 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v59 = *(uint32_u *)v59 | 1;
                    if (v56 == 0) {
                        sub_1455db994();
                        v60 = *(uint8_t *)v2;
                        v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v62 = v61->f0x8_8;
                        if (v62 != 0) {
                            v63 = v62;
                        } else {
                            sub_1455db994();
                            v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v63 = v64->f0x8_8;
                        }
                        v65 = a2;
                    } else {
                        v60 = *(uint8_t *)v2;
                        v63 = 1;
                        v65 = a2;
                    }
                    v66 = ((uint64_t)(v60 + (uint32_t)v4->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v66 = *(uint32_u *)v66 | 1;
                    if (v63 == 0) {
                        sub_1455db994();
                        v67 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v65 = a2;
                    } else {
                        v67 = *(uint8_t *)v2;
                    }
                    v52 = ((uint64_t)(v67 + (uint32_t)v4->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
                    a2 = v65;
                    a1 = v50;
                } else {
                    v68 = (uint64_t)(v51 + (uint32_t)*(uint8_t *)v2) << 2;
                    v69 = v68 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v69 = *(uint32_u *)v69 | 1;
                    v70 = v68 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v70 = *(uint8_t *)v70 | 1;
                    v52 = v68 + (uint64_t)&g_148fcf8b0;
                }
                *(uint8_t *)v52 = *(uint8_t *)v52 | 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v71 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    a2 = (uint32_t)a2;
                    a1 = (uint32_t)a1;
                } else {
                    v71 = *(uint8_t *)v2;
                }
                v72 = v4->f0x1110_8;
                *(uint32_u *)(g_148fca220 + ((v71 + (uint32_t)v72) << 7)) = 0x3f800000;
                v5 = (void *)(uint64_t)v72;
            }
        } else {
            v5 = (void *)(uint64_t)v6;
        }
    }
    if ((uint8_t)a2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a1 = (uint32_t)a1;
        }
        v73 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        if (v73->f0x12360_64 != -1) {
            v73->f0x12360_64 = 0xffffffffffffffff;
            v73->f0x12522_8 = v73->f0x12522_8 | 0x20;
            if ((uint8_t)a1 == 0) {
                return (uint64_t)v73;
            }
            a1 = 1;
        } else {
            v5 = (void *)v73;
        }
    }
    if ((uint8_t)a1 == 0) {
        return (uint64_t)v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v4->f0x1110_8 == 0) {
        v74 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_98 = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
        v75 = 16;
        for (;;) {
            v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v77 = v76->f0x8_8;
            if (v77 != 0) {
                v78 = v77;
            } else {
                sub_1455db994();
                v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v78 = v79->f0x8_8;
            }
            v80 = (struct s_145096530_36 *)v74->f0x12a8_64;
            if (v80 != NULL) {
                if (v78 == 0) {
                    sub_1455db994();
                    v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v80 = (struct s_145096530_36 *)v74->f0x12a8_64;
                    v78 = v81->f0x8_8;
                }
                v80->f0x20_64 = v80->f0x20_64 | 0x10000000000;
            }
            if (v78 == 0) {
                sub_1455db994();
                v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v78 = v82->f0x8_8;
            }
            v83 = (struct s_145096530_39 *)v74->f0x1108_64;
            if (v83 != NULL) {
                if (v78 == 0) {
                    sub_1455db994();
                    v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v83 = (struct s_145096530_39 *)v74->f0x1108_64;
                    v78 = v84->f0x8_8;
                }
                v83->f0x20_64 = v83->f0x20_64 | 0x10000000000;
            }
            if (v78 == 0) {
                sub_1455db994();
            }
            v85 = v4->f0x1110_8;
            if (v85 != 1) {
                v86 = *(v256_u *)local_98;
                *(v256_t *)g_148fcf880 = or256(v86, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v86, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v5 = (void *)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v87 = *(uint8_t *)v2;
                v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v89 = v88->f0x8_8;
                if (v89 == 0) {
                    sub_1455db994();
                    v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v91 = v90->f0x8_8;
                } else {
                    v91 = v89;
                }
                v92 = v87 + (uint32_t)v4->f0x1110_8;
                v93 = (v92 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v93 = *(uint32_u *)v93 | 1;
                if (v91 == 0) {
                    sub_1455db994();
                    v94 = *(uint8_t *)v2;
                    v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v96 = v95->f0x8_8;
                    if (v96 != 0) {
                        v97 = v96;
                    } else {
                        sub_1455db994();
                        v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v97 = v98->f0x8_8;
                    }
                } else {
                    v94 = *(uint8_t *)v2;
                    v97 = 1;
                }
                v99 = ((uint64_t)(v94 + (uint32_t)v4->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v99 = *(uint32_u *)v99 | 1;
                if (v97 != 0) {
                    v100 = *(uint8_t *)v2;
                } else {
                    sub_1455db994();
                    v100 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v5 = (void *)&g_148fcf8b0 + ((uint64_t)(v100 + (uint32_t)v4->f0x1110_8) << 2);
            } else {
                v101 = (uint64_t)(v85 + (uint32_t)*(uint8_t *)v2) << 2;
                v102 = v101 + (uint64_t)g_148fcf880;
                *(uint32_u *)v102 = *(uint32_u *)v102 | 1;
                v103 = v101 + (uint64_t)g_148fcf898;
                *(uint8_t *)v103 = *(uint8_t *)v103 | 1;
                v5 = (void *)&g_148fcf8b0 + v101;
            }
            *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
            *(uint64_u *)(g_148fca220 + v75) = 0x3f8000003f800000;
            *(uint64_u *)(g_148fca220 + v75 + 8) = 0x3f8000003f800000;
            if (v75 == 656) {
                return (uint64_t)v5;
            }
            v75 = v75 + 128;
        }
    }
    v104 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v104 == 0) {
        sub_1455db994();
        v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v106 = v105->f0x8_8;
    } else {
        v106 = v104;
    }
    v107 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v108 = *(ptr_u *)v107;
    if (v108 != NULL) {
        if (v106 == 0) {
            sub_1455db994();
            v109 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v108 = *(ptr_u *)v107;
            v106 = v109->f0x8_8;
        }
        v108->f0x20_64 = v108->f0x20_64 | 0x10000000000;
    }
    if (v106 == 0) {
        sub_1455db994();
        v110 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v106 = v110->f0x8_8;
    }
    v111 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v112 = *(ptr_u *)v111;
    if (v112 != NULL) {
        if (v106 == 0) {
            sub_1455db994();
            v113 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v112 = *(ptr_u *)v111;
            v106 = v113->f0x8_8;
        }
        v112->f0x20_64 = v112->f0x20_64 | 0x10000000000;
    }
    if (v106 == 0) {
        sub_1455db994();
    }
    v114 = v4->f0x1110_8;
    if (v114 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v115 = (uint64_t)&g_148fcf8c4;
        v116 = 0;
        v117 = v114;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v118 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v119 = v4->f0x1110_8;
            v120 = ((uint64_t)(v118 + (uint32_t)v119) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v120 = *(uint32_u *)v120 | 1;
            v116 = v118;
            v121 = v119;
            v122 = ((uint64_t)(v121 + (uint32_t)v116) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v122 = *(uint8_t *)v122 | 1;
            v123 = v4->f0x1110_8;
            v115 = ((uint64_t)(v116 + (uint32_t)v123) << 2) + (uint64_t)&g_148fcf8b0;
            v117 = v123;
        } else {
            sub_1455db994();
            v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v125 = v4->f0x1110_8;
            v126 = ((uint64_t)(v118 + (uint32_t)v125) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v126 = *(uint32_u *)v126 | 1;
            if (v124->f0x8_8 == 0) {
                sub_1455db994();
                v127 = *(uint8_t *)v2;
                v128 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v128->f0x8_8 != 0) {
                    v116 = v127;
                    v129 = v4->f0x1110_8;
                    v130 = ((uint64_t)(v129 + (uint32_t)v116) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v130 = *(uint8_t *)v130 | 1;
                    v131 = v4->f0x1110_8;
                    v115 = ((uint64_t)(v116 + (uint32_t)v131) << 2) + (uint64_t)&g_148fcf8b0;
                    v117 = v131;
                } else {
                    sub_1455db994();
                    v132 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v133 = v127 + (uint32_t)v4->f0x1110_8;
                    v134 = (v133 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v134 = *(uint32_u *)v134 | 1;
                    if (v132->f0x8_8 == 0) {
                        sub_1455db994();
                        v116 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v135 = v4->f0x1110_8;
                            v115 = ((uint64_t)(v116 + (uint32_t)v135) << 2) + (uint64_t)&g_148fcf8b0;
                            v117 = v135;
                        } else {
                            sub_1455db994();
                            v136 = v4->f0x1110_8;
                            v115 = ((uint64_t)(v116 + (uint32_t)v136) << 2) + (uint64_t)&g_148fcf8b0;
                            v117 = v136;
                        }
                    } else {
                        v116 = *(uint8_t *)v2;
                        v137 = v4->f0x1110_8;
                        v115 = ((uint64_t)(v116 + (uint32_t)v137) << 2) + (uint64_t)&g_148fcf8b0;
                        v117 = v137;
                    }
                }
            } else {
                v116 = *(uint8_t *)v2;
                v138 = v125;
                v139 = ((uint64_t)(v138 + (uint32_t)v116) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v139 = *(uint8_t *)v139 | 1;
                v140 = v4->f0x1110_8;
                v115 = ((uint64_t)(v116 + (uint32_t)v140) << 2) + (uint64_t)&g_148fcf8b0;
                v117 = v140;
            }
        }
    } else {
        v141 = (uint64_t)(v114 + (uint32_t)*(uint8_t *)v2) << 2;
        v142 = v141 + (uint64_t)g_148fcf880;
        *(uint32_u *)v142 = *(uint32_u *)v142 | 1;
        v143 = v141 + (uint64_t)g_148fcf898;
        *(uint8_t *)v143 = *(uint8_t *)v143 | 1;
        v115 = v141 + (uint64_t)&g_148fcf8b0;
        v116 = 0;
        v117 = v114;
    }
    *(uint8_t *)v115 = *(uint8_t *)v115 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v144 = *(uint8_t *)v2;
        v145 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v145->f0x8_8 == 0) {
            sub_1455db994();
            v146 = v4->f0x1110_8;
            v147 = (v144 + (uint32_t)v146) << 7;
            v148 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(g_148fca230 + v147) = 0x3f800000;
            if (v148 != 0) {
                v149 = *(uint8_t *)v2;
                v150 = v146;
                *(uint32_u *)(g_148fca234 + ((v150 + (uint32_t)v149) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca238 + ((v150 + (uint32_t)v149) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca23c + ((v149 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v151 = *(uint8_t *)v2;
            v152 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v152->f0x8_8 != 0) {
                v149 = v151;
                v153 = v4->f0x1110_8;
                *(uint32_u *)(g_148fca234 + ((v153 + (uint32_t)v149) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca238 + ((v153 + (uint32_t)v149) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca23c + ((v149 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v154 = v4->f0x1110_8;
            v155 = (v151 + (uint32_t)v154) << 7;
            v156 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(g_148fca234 + v155) = 0x3f800000;
            if (v156 != 0) {
                v149 = *(uint8_t *)v2;
                v157 = v154;
                *(uint32_u *)(g_148fca238 + ((v157 + (uint32_t)v149) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca23c + ((v149 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v158 = *(uint8_t *)v2;
            v159 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v159->f0x8_8 != 0) {
                v149 = v158;
                v160 = v4->f0x1110_8;
                *(uint32_u *)(g_148fca238 + ((v160 + (uint32_t)v149) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca23c + ((v149 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v161 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v162 = (v158 + (uint32_t)v4->f0x1110_8) << 7;
            *(uint32_u *)(g_148fca238 + v162) = 0x3f800000;
            if (v161->f0x8_8 != 0) {
                v149 = *(uint8_t *)v2;
                *(uint32_u *)(g_148fca23c + ((v149 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v149 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)(g_148fca23c + ((v149 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            *(uint32_u *)(g_148fca23c + ((v149 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
            return (uint64_t)g_148fca220;
        }
        v149 = v144;
        v117 = v4->f0x1110_8;
        *(uint32_u *)(g_148fca230 + ((v117 + (uint32_t)v149) << 7)) = 0x3f800000;
        *(uint32_u *)(g_148fca234 + ((v117 + (uint32_t)v149) << 7)) = 0x3f800000;
    } else {
        v149 = *(uint8_t *)v2;
        *(uint32_u *)(g_148fca230 + ((v117 + (uint32_t)v149) << 7)) = 0x3f800000;
        *(uint32_u *)(g_148fca234 + ((v117 + (uint32_t)v149) << 7)) = 0x3f800000;
    }
    *(uint32_u *)(g_148fca238 + ((v117 + (uint32_t)v149) << 7)) = 0x3f800000;
    *(uint32_u *)(g_148fca23c + ((v149 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
    return (uint64_t)g_148fca220;
}
