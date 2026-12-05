#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e565a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/142053d20.h"
#include "unsorted/1455db8cc.h"

void sub_144e565a0(uint64_t a1, uint32_t a2)
{
    void *r12;
    uint64_t rbp;
    void *v1, *v22, *v42, *v46, *v80;
    uint64_t v2, v4, v11, v14, v25, v30, v31, v36, v50, v56, v57, v62, v63, v64, v65, v70, v82, v87, v88,
        v93, v97, v101, v105, v108, v113, v117, v118, v119, v120, v121;
    uint8_t v3, v5, v9, v13, v21, v23, v27, v28, v33, v34, v37, v39, v41, v49, v51, v53, v54, v59, v60,
        v66, v67, v72, v73, v84, v85, v90, v91, v94, v96, v104, v106, v107, v109, v110, v112, v114, v122;
    uint32_t v6, v68, v123;
    float v7, v8;
    struct s_144e565a0_34 *v10, *v69;
    struct s_144e565a0_68 *v12;
    struct s_144e565a0_69 *v15;
    struct s_144e565a0_37 *v16, *v43, *v75, *v98;
    struct s_144e565a0_70 *v17;
    struct s_144e565a0_71 *v18;
    struct s_144e565a0_38 *v19, *v47, *v78, *v102;
    struct s_144e565a0_72 *v20;
    struct s_144e565a0_73 *v24;
    struct s_144e565a0_74 *v26;
    struct s_144e565a0_75 *v29;
    struct s_144e565a0_76 *v32;
    struct s_144e565a0_77 *v35;
    struct s_144e565a0_44 *v38;
    struct s_144e565a0_79 *v40;
    struct s_144e565a0_83 *v44;
    struct s_144e565a0_80 *v45;
    struct s_144e565a0_81 *v48;
    struct s_144e565a0_47 *v52;
    struct s_144e565a0_48 *v55;
    struct s_144e565a0_84 *v58;
    struct s_144e565a0_85 *v61;
    struct s_144e565a0_50 *v71;
    struct s_144e565a0_51 *v74;
    struct s_144e565a0_52 *v76;
    struct s_144e565a0_53 *v77;
    struct s_144e565a0_54 *v79;
    struct s_144e565a0_55 *v81;
    struct s_144e565a0_56 *v83;
    struct s_144e565a0_57 *v86;
    struct s_144e565a0_58 *v89;
    struct s_144e565a0_59 *v92;
    struct s_144e565a0_61 *v95;
    struct s_144e565a0_65 *v99;
    struct s_144e565a0_62 *v100;
    struct s_144e565a0_63 *v103;
    struct s_144e565a0_42 *v111;
    struct s_144e565a0_66 *v115;
    struct s_144e565a0_67 *v116;
    uint64_t local_80;
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        a1 = (uint32_t)a1;
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        rbp = a1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = v3 + (uint32_t)v5;
    if ((uint8_t)a1 != 0) {
        v7 = 1.0f;
    } else {
        v7 = 0.0f;
    }
    v8 = *(float_u *)(g_148fca520 + ((v6 << 6) + ((uint64_t)v6 << 2)));
    if (v8 != v7) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint8_t *)v4;
        } else {
            v9 = v5;
        }
        if ((v9 & 1) == 0) {
            v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(v256_u *)local_78 = v256(0x200000002, 0x200000002, 0x200000002, 0x200000002);
            local_80 = (uint64_t)&v10->f0x12a8_64;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v12->f0x8_8;
                if (v13 != 0) {
                    v14 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
                } else {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = ((uint64_t)v15 & 0xffffffffffffff00) | v15->f0x8_8;
                }
                v16 = (struct s_144e565a0_37 *)v10->f0x12a8_64;
                if (v16 != NULL) {
                    if ((uint8_t)v14 == 0) {
                        sub_1455db994();
                        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v16 = (struct s_144e565a0_37 *)v10->f0x12a8_64;
                        v14 = ((uint64_t)v17 & 0xffffffffffffff00) | v17->f0x8_8;
                    }
                    v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
                }
                if ((uint8_t)v14 == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = ((uint64_t)v18 & 0xffffffffffffff00) | v18->f0x8_8;
                }
                v19 = (struct s_144e565a0_38 *)v10->f0x1108_64;
                if (v19 != NULL) {
                    if ((uint8_t)v14 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = (struct s_144e565a0_38 *)v10->f0x1108_64;
                        v14 = ((uint64_t)v20 & 0xffffffffffffff00) | v20->f0x8_8;
                    }
                    v19->f0x20_64 = v19->f0x20_64 | 0x10000000000;
                }
                if ((uint8_t)v14 == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v14);
                }
                v21 = *(uint8_t *)v4;
                if (v21 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                    v22 = (void *)&g_148fcf8c4;
                    v23 = v21;
                } else {
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v24->f0x8_8 == 0) {
                        sub_1455db994();
                        v25 = ((uint64_t)r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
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
                        v25 = ((uint64_t)r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
                        v28 = 1;
                    }
                    v30 = ((uint64_t)((uint8_t)v25 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 2;
                    if (v28 == 0) {
                        sub_1455db994();
                        v31 = (v25 & 0xffffffffffffff00) | *(uint8_t *)v2;
                        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = v32->f0x8_8;
                        if (v33 != 0) {
                            v34 = v33;
                        } else {
                            sub_1455db994();
                            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v34 = v35->f0x8_8;
                        }
                    } else {
                        v31 = (v25 & 0xffffffffffffff00) | *(uint8_t *)v2;
                        v34 = 1;
                    }
                    v36 = ((uint64_t)((uint8_t)v31 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v36 = *(uint32_u *)v36 | 2;
                    if (v34 == 0) {
                        sub_1455db994();
                        r12 = (void *)((v31 & 0xffffffffffffff00) | *(uint8_t *)v2);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        r12 = (void *)((v31 & 0xffffffffffffff00) | *(uint8_t *)v2);
                    }
                    v37 = *(uint8_t *)v4;
                    v22 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)r12 + (uint32_t)v37) << 2);
                    v23 = v37;
                }
                *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
                *(float_u *)(g_148fca520 + v11) = v7;
                v11 = v11 + 68;
            } while (v11 != 408);
        } else {
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = v38->f0x8_8;
            if (v39 == 0) {
                sub_1455db994();
                v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = v40->f0x8_8;
            } else {
                v41 = v39;
            }
            v42 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v43 = *(ptr_u *)v42;
            if (v43 != NULL) {
                if (v41 == 0) {
                    sub_1455db994();
                    v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v43 = *(ptr_u *)v42;
                    v41 = v44->f0x8_8;
                    r12 = v42;
                }
                v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
            }
            if (v41 == 0) {
                sub_1455db994();
                v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = v45->f0x8_8;
            }
            v46 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
            v47 = *(ptr_u *)v46;
            if (v47 != NULL) {
                if (v41 == 0) {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v47 = *(ptr_u *)v46;
                    v41 = v48->f0x8_8;
                    r12 = v46;
                }
                v47->f0x20_64 = v47->f0x20_64 | 0x10000000000;
            }
            if (v41 == 0) {
                sub_1455db994();
            }
            v49 = *(uint8_t *)v4;
            if (v49 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v50 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v51 = *(uint8_t *)v2;
                v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v53 = v52->f0x8_8;
                if (v53 != 0) {
                    v54 = v53;
                } else {
                    sub_1455db994();
                    v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v54 = v55->f0x8_8;
                }
                v56 = ((uint64_t)(v51 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 2;
                if (v54 == 0) {
                    sub_1455db994();
                    v57 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v59 = v58->f0x8_8;
                    if (v59 != 0) {
                        v60 = v59;
                    } else {
                        sub_1455db994();
                        v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v60 = v61->f0x8_8;
                    }
                } else {
                    v57 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v60 = 1;
                }
                v62 = ((uint64_t)((uint8_t)v57 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v62 = *(uint32_u *)v62 | 2;
                if (v60 == 0) {
                    sub_1455db994();
                    rbp = (v57 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v57 & 0xffffffffffffff00) | *(uint8_t *)v2;
                }
                v50 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
                r12 = (void *)g_148fcf880;
            } else {
                v63 = (uint64_t)(v49 + (uint32_t)*(uint8_t *)v2) << 2;
                v64 = v63 + (uint64_t)g_148fcf880;
                *(uint32_u *)v64 = *(uint32_u *)v64 | 2;
                v65 = v63 + (uint64_t)g_148fcf898;
                *(uint8_t *)v65 = *(uint8_t *)v65 | 2;
                v50 = v63 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v50 = *(uint8_t *)v50 | 2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v66 = *(uint8_t *)v2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v66 = *(uint8_t *)v2;
            }
            v67 = *(uint8_t *)v4;
            v68 = v67 + (uint32_t)v66;
            *(float_u *)(g_148fca520 + ((v68 << 6) + ((uint64_t)v68 << 2))) = v7;
            v23 = v67;
        }
    } else {
        v23 = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(uint8_t *)v4;
    }
    if ((v23 & 1) == 0) {
        v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v70 = 52;
        do {
            v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v72 = v71->f0x8_8;
            if (v72 != 0) {
                v73 = v72;
            } else {
                sub_1455db994();
                v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v73 = v74->f0x8_8;
            }
            v75 = (struct s_144e565a0_37 *)v69->f0x12a8_64;
            if (v75 != NULL) {
                if (v73 == 0) {
                    sub_1455db994();
                    v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v75 = (struct s_144e565a0_37 *)v69->f0x12a8_64;
                    v73 = v76->f0x8_8;
                }
                v75->f0x20_64 = v75->f0x20_64 | 0x10000000000;
            }
            if (v73 == 0) {
                sub_1455db994();
                v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v73 = v77->f0x8_8;
            }
            v78 = (struct s_144e565a0_38 *)v69->f0x1108_64;
            if (v78 != NULL) {
                if (v73 == 0) {
                    sub_1455db994();
                    v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v78 = (struct s_144e565a0_38 *)v69->f0x1108_64;
                    v73 = v79->f0x8_8;
                }
                v78->f0x20_64 = v78->f0x20_64 | 0x10000000000;
            }
            if (v73 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v4 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v80 = (void *)&g_148fcf8c4;
            } else {
                v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v81->f0x8_8 == 0) {
                    sub_1455db994();
                    v82 = ((uint64_t)r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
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
                    v82 = ((uint64_t)r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v85 = 1;
                }
                v87 = ((uint64_t)((uint8_t)v82 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v87 = *(uint32_u *)v87 | 2;
                if (v85 == 0) {
                    sub_1455db994();
                    v88 = (v82 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v90 = v89->f0x8_8;
                    if (v90 != 0) {
                        v91 = v90;
                    } else {
                        sub_1455db994();
                        v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v91 = v92->f0x8_8;
                    }
                } else {
                    v88 = (v82 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v91 = 1;
                }
                v93 = ((uint64_t)((uint8_t)v88 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v93 = *(uint32_u *)v93 | 2;
                if (v91 == 0) {
                    sub_1455db994();
                    r12 = (void *)((v88 & 0xffffffffffffff00) | *(uint8_t *)v2);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    r12 = (void *)((v88 & 0xffffffffffffff00) | *(uint8_t *)v2);
                }
                v80 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)r12 + (uint32_t)*(uint8_t *)v4) << 2);
            }
            *(uint8_t *)v80 = *(uint8_t *)v80 | 2;
            *(uint32_u *)(g_148fca520 + v70) = a2;
            v70 = v70 + 68;
        } while (v70 != 460);
    } else {
        v94 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v94 == 0) {
            sub_1455db994();
            v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v96 = v95->f0x8_8;
        } else {
            v96 = v94;
        }
        v97 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v98 = *(ptr_u *)v97;
        if (v98 != NULL) {
            if (v96 == 0) {
                sub_1455db994();
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v98 = *(ptr_u *)v97;
                v96 = v99->f0x8_8;
            }
            v98->f0x20_64 = v98->f0x20_64 | 0x10000000000;
        }
        if (v96 == 0) {
            sub_1455db994();
            v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v96 = v100->f0x8_8;
        }
        v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v102 = *(ptr_u *)v101;
        if (v102 != NULL) {
            if (v96 == 0) {
                sub_1455db994();
                v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v102 = *(ptr_u *)v101;
                v96 = v103->f0x8_8;
            }
            v102->f0x20_64 = v102->f0x20_64 | 0x10000000000;
        }
        if (v96 == 0) {
            sub_1455db994();
        }
        v104 = *(uint8_t *)v4;
        if (v104 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v105 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v106 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v107 = *(uint8_t *)v4;
                v108 = ((uint64_t)(v106 + (uint32_t)v107) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v108 = *(uint32_u *)v108 | 2;
                v109 = v106;
                v110 = v107;
            } else {
                sub_1455db994();
                v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v112 = *(uint8_t *)v4;
                v113 = ((uint64_t)(v106 + (uint32_t)v112) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v113 = *(uint32_u *)v113 | 2;
                if (v111->f0x8_8 == 0) {
                    sub_1455db994();
                    v114 = *(uint8_t *)v2;
                    v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v115->f0x8_8 == 0) {
                        sub_1455db994();
                        v116 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v117 = ((uint64_t)(v114 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v117 = *(uint32_u *)v117 | 2;
                        if (v116->f0x8_8 != 0) {
                            v109 = *(uint8_t *)v2;
                            goto L_b30;
                        }
                        sub_1455db994();
                        v109 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b30;
                        sub_1455db994();
                        goto L_b30;
                    }
                    v109 = v114;
                    v110 = *(uint8_t *)v4;
                } else {
                    v109 = *(uint8_t *)v2;
                    v110 = v112;
                }
            }
            v118 = ((uint64_t)(v110 + (uint32_t)v109) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v118 = *(uint8_t *)v118 | 2;
        L_b30:
            v105 = ((uint64_t)(v109 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v119 = (uint64_t)(v104 + (uint32_t)*(uint8_t *)v2) << 2;
            v120 = v119 + (uint64_t)g_148fcf880;
            *(uint32_u *)v120 = *(uint32_u *)v120 | 2;
            v121 = v119 + (uint64_t)g_148fcf898;
            *(uint8_t *)v121 = *(uint8_t *)v121 | 2;
            v105 = v119 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v105 = *(uint8_t *)v105 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v122 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v122 = *(uint8_t *)v2;
        }
        v123 = v122 + (uint32_t)*(uint8_t *)v4;
        *(uint32_u *)(g_148fca554 + ((v123 << 6) + ((uint64_t)v123 << 2))) = a2;
    }
    return;
}
