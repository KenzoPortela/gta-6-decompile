#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ecd210.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d130.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140039400.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/14005b720.h"
#include "unsorted/140064630.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006fdf0.h"
#include "unsorted/14006fe50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402357a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a16350.h"
#include "unsorted/14296c2a0.h"
#include "unsorted/1438d19d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450021f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144ecd210(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    sub_144ecd250(((struct s_144ecd250_0 *)(a1)));
    v1 = *(uint32_u *)&g_1490908a8;
    v2 = *(uint32_u *)&g_1490908ac;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = *(uint32_u *)&g_1490908ac;
        v4 = (uint32_t)v2 == v3;
        *(uint32_u *)&g_1490908ac = v4 ? (uint32_t)(v2 + 1) : v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v2 = (uint32_t)v5;
            *(ptr_u *)(g_1490908b0 + (v2 << 3)) = a1;
            break;
        }
        v2 = v5;
    }
    return v2;
}

void sub_144ecd250(struct s_144ecd250_0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x204_8 & 1) != 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v1 == (uint64_t)class_146528920__vf7) {
        class_146528920__vf7((struct class_146528920 *)a1);
        v2 = 3;
    } else if (v1 != (uint64_t)class_14653e240__vf7) {
        if (v1 != (uint64_t)class_146545240__vf7) {
            v2 = ((fn_t)v1)(a1);
        } else {
            v2 = class_146545240__vf7((struct class_146545240 *)a1);
        }
    } else {
        v2 = class_14653e240__vf7((struct class_14653e240 *)a1);
    }
    a1->f0x200_32 = v2;
    a1->f0x204_8 = a1->f0x204_8 | 1;
    return;
}

int32_t class_146528920__vf7(struct class_146528920 *self)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11;
    struct s_144ecd2d0_32 *v3;
    void *v6, *v12;
    struct s_144ecd2d0_33 *v9;

    v1 = self->f0x26c_32;
    v2 = v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        ((struct class_146535450 *)(self))->sub_144ece180(*(uint32_u *)(((char *)(v6)) + v2 * v3->f0x8_32 + 156));
                    }
                }
            }
        }
    }
    v7 = self->f0x284_32;
    v8 = v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
        return 3;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
        return 3;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
        v11 = v9->f0x30_32;
        if ((v10 & v11) == v11) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                ((struct class_146535450 *)(self))->sub_144ece180(*(uint32_u *)(((char *)(v12)) + v8 * v9->f0x8_32 + 156));
            }
        }
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
    return 3;
}

int32_t class_146535450::vf7()
{
    uint64_t v1;
    struct s_144ecd3f0_32 *v2;
    struct s_144ecd3f0_33 *v3;

    v1 = this->f0x8_64;
    v2 = (struct s_144ecd3f0_32 *)sub_144de6230(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        this->sub_144ece180(v2->f0x9c_32);
        v1 = this->f0x8_64;
    }
    v3 = (struct s_144ecd3f0_33 *)sub_144ecd460(v1);
    if (v3 != NULL) {
        this->sub_144ece180(v3->f0x9c_32);
    }
    return 3;
}

uint64_t sub_144ecd460(uint64_t a1)
{
    return ((uint64_t)(sub_144ecd470(((struct s_14002cd70_0 *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 56))))));
}

void *sub_144ecd470(struct s_144ecd4e0_1 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144ecd470_33 *v3;
    struct s_144ecd470_34 *v4;
    uint32_t local_8;

    sub_144ecd4e0(&local_8, a1);
    v1 = local_8;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return NULL;
    }
    v3 = ((struct s_144ecd470_33 *)(*(ptr_u *)v2));
    if (v3 != NULL && (v3->f0x154_8 & 1) != 0) {
        v4 = (struct s_144ecd470_34 *)v3->f0x48_64;
        if (v4 != NULL && ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
            return (void *)v4;
        }
    }
    return NULL;
}

void sub_144ecd4e0(void *a1, struct s_144ecd4e0_1 *a2)
{
    void *v1, *v7, *v26, *v38, *v42, *v63, *v88;
    uint64_t v2, v3, v4, v6, v8, v12, v25, v27, v39, v41, v43, v47, v59, v61, v62, v66, v68, v69, v71,
        v81, v87, v89, v92, v94, v96, v97, v99, v101;
    struct s_144ecd4e0_34 *v5, *v28, *v37, *v40, *v67, *v70, *v95, *v98;
    uint32_t v9, v10, v13, v16, v17, v44, v45, v48, v51, v52, v72, v73, v74, v76, v77, v82, v100, v102,
        v107, v108, v110, v111;
    bool v11, v14, v19, v23, v46, v49, v54, v58, v75, v80, v83, v86, v103, v106, v109, v114;
    int64_t v15, v18, v20, v21, v22, v50, v53, v55, v56, v57, v78, v79, v84, v85, v104, v105, v112, v113;
    struct s_144ecd4e0_38 *v24;
    uint8_t v29, v31, v90;
    struct s_144ecd4e0_40 *v30;
    uint16_t v32, v33, v35, v64, v91, v93;
    struct s_144ecd4e0_50 *v34;
    struct s_144ecd4e0_43 *v36;
    struct s_144ece020_0 *v60;
    struct s_144ecd4e0_48 *v65;
    uint8_t local_50[16];

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0xffffffff00000000;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v2 == 0) {
            *(ptr_u *)&local_50[8] = a1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v3 == 0) {
                v4 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v5 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v5->f0x1440_8 = 1;
                    v6 = sub_1400063f0();
                    v5->f0x1438_64 = v6;
                    v7 = ((char *)((void *)v5)) + 5176;
                } else {
                    v7 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v6 = *(uint64_u *)v7;
                }
                if (v6 != v4) {
                    v8 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v6 = sub_1400063f0();
                        *(uint64_u *)v7 = v6;
                    }
                    if (v6 != v8) {
                        v9 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b110:
                            if ((v9 & 0x1ff0000) == 0) {
                                v10 = *(uint32_u *)&g_14a95deb8;
                                v11 = v9 == v10;
                                *(uint32_u *)&g_14a95deb8 = v11 ? v9 + 1 : v10;
                                if (v11) break;
                                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                            } else {
                                v12 = v9;
                                v13 = *(uint32_u *)&g_14a95deb8;
                                v14 = v9 == v13;
                                *(uint32_u *)&g_14a95deb8 = v14 ? v9 + 256 : v13;
                                if (v9 != v13) {
                                    v9 = v14 ? v12 : (uint64_t)v13;
                                    continue;
                                }
                                v15 = *(uint64_u *)&g_14a95dec0;
                                v16 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v17 = v16;
                                while (v17 != 0) {
                                    if (v15 < 4294967296) {
                                        pause();
                                        v15 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v18 = *(uint64_u *)&g_14a95dec0;
                                        v19 = v15 == v18;
                                        *(uint64_u *)&g_14a95dec0 = v19 ? v15 + -4294967296 : v18;
                                        v20 = v19 ? v15 : v18;
                                        if (v15 == v20) {
                                            v9 = v12;
                                            goto continue_b110;
                                        }
                                        v15 = v20;
                                    }
                                    v17 = v17 - 1;
                                }
                                v21 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_50 = v21;
                                    for (; v21 <= 4294967295; v21 = *(uint64_u *)local_50) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_50) != 0) {
                                            v9 = v12;
                                            goto continue_b110;
                                        }
                                    }
                                    v22 = *(uint64_u *)&g_14a95dec0;
                                    v23 = v21 == v22;
                                    *(uint64_u *)&g_14a95dec0 = v23 ? v21 + -4294967296 : v22;
                                    v21 = v23 ? v21 : v22;
                                } while (*(uint64_u *)local_50 != (uint64_t)v21);
                                v9 = v12;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
            v24 = (struct s_144ecd4e0_38 *)a2->f0x38_64;
            if (v24 == NULL) {
                a1 = *(ptr_u *)&local_50[8];
                v25 = 0xffffffff;
            } else {
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                v27 = v24->f0xa8_64;
                v28 = ((struct s_140064630_40 *)(*(ptr_u *)v26));
                v29 = *(uint8_t *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v30 = ((struct s_140038110_0 *)(((char *)((void *)v28)) + 4848));
                if (v29 != 0) {
                    v25 = 0;
                    v31 = v29;
                } else {
                    v25 = 0;
                    sub_1455db994();
                    v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v32 = v28->f0x12ea_16;
                    if (v25 >= v32) {
                        if (v31 == 0) {
                            sub_1455db994();
                            v33 = v28->f0x12ea_16;
                            a1 = *(ptr_u *)&local_50[8];
                            v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v28->f0x12ea_16 = v33 + 1;
                            if (v34->f0x8_8 != 0) {
                                v35 = v33;
                            } else {
                                sub_1455db994();
                                v35 = v33;
                            }
                        } else {
                            a1 = *(ptr_u *)&local_50[8];
                            v28->f0x12ea_16 = v32 + 1;
                            v35 = v32;
                        }
                        v25 = v35;
                        v36 = (struct s_144ecd4e0_43 *)v24->f0xa8_64;
                        v37 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v38 = ((char *)((void *)v37)) + ((uint32_t)v35 << 4);
                        *(ptr_u *)(((char *)(v38)) + 4848) = v36;
                        *(uint16_u *)(((char *)(v38)) + 4856) = 1;
                        v39 = v36->f0x20_64;
                        if (v37->f0x1440_8 != 1) {
                            v40 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v40->f0x1440_8 = 1;
                            v41 = sub_1400063f0();
                            v40->f0x1438_64 = v41;
                            v42 = ((char *)((void *)v40)) + 5176;
                        } else {
                            v42 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v41 = *(uint64_u *)v42;
                        }
                        if (v41 == v39) break;
                        v43 = v36->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v41 = sub_1400063f0();
                            *(uint64_u *)v42 = v41;
                        }
                        if (v41 == v43) break;
                        v44 = v36->f0x8_32;
                        for (;;) {
                        continue_b127:
                            if ((v44 & 0x1ff0000) == 0) {
                                v45 = v36->f0x8_32;
                                v46 = v44 == v45;
                                v36->f0x8_32 = v46 ? v44 + 1 : v45;
                                if (v46) break;
                                v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                            } else {
                                v47 = v44;
                                v48 = v36->f0x8_32;
                                v49 = v44 == v48;
                                v36->f0x8_32 = v49 ? v44 + 256 : v48;
                                if (v44 != v48) {
                                    v44 = v49 ? v47 : (uint64_t)v48;
                                    continue;
                                }
                                v50 = v36->f0x10_64;
                                v51 = ((uint32_t)v36->f0x10_64 >> 7) & 0xffffff;
                                v52 = v51;
                                while (v52 != 0) {
                                    if (v50 < 4294967296) {
                                        pause();
                                        v50 = v36->f0x10_64;
                                    } else {
                                        v53 = v36->f0x10_64;
                                        v54 = v50 == v53;
                                        v36->f0x10_64 = v54 ? v50 + -4294967296 : v53;
                                        v55 = v54 ? v50 : v53;
                                        if (v50 == v55) {
                                            v44 = v47;
                                            goto continue_b127;
                                        }
                                        v50 = v55;
                                    }
                                    v52 = v52 - 1;
                                }
                                v56 = v36->f0x10_64;
                                do {
                                    *(uint64_u *)local_50 = v56;
                                    for (; v56 <= 4294967295; v56 = *(uint64_u *)local_50) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v36)) + 16, 1, local_50) != 0) {
                                            v44 = v47;
                                            goto continue_b127;
                                        }
                                    }
                                    v57 = v36->f0x10_64;
                                    v58 = v56 == v57;
                                    v36->f0x10_64 = v58 ? v56 + -4294967296 : v57;
                                    v56 = v58 ? v56 : v57;
                                } while (*(uint64_u *)local_50 != (uint64_t)v56);
                                v44 = v47;
                            }
                        }
                    } else {
                        if (v31 == 0) {
                            sub_1455db994();
                            v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v30->f0x0_64 != v27) {
                            v25 = v25 + 1;
                            v30 = ((struct s_140038110_0 *)(((char *)((void *)v30)) + 16));
                            if (v31 != 0) continue;
                            sub_1455db994();
                            v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            continue;
                        }
                        v30->f0x8_16 = v30->f0x8_16 + 1;
                    }
                    a1 = *(ptr_u *)&local_50[8];
                    break;
                }
            }
        } else {
            v25 = 0xffffffff;
        }
        if ((a2->f0x1a_8 & 0x20) != 0) {
            v59 = *(uint64_u *)(a2->f0x38_64 + 176);
        } else {
            v60 = (struct s_144ece020_0 *)a2->f0x20_64;
            if (v60 == NULL) {
                v59 = 0xffffffff00000000;
            } else {
                v61 = ((uint64_t)(sub_144ece020(v60)));
                if (v61 == 0) {
                    v59 = 0xffffffff00000000;
                } else {
                    v59 = *(uint64_u *)v61;
                }
            }
        }
        *(uint64_u *)a1 = v59;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint16_u *)v2 != 0) {
                return;
            }
        } else if (*(uint16_u *)v2 != 0) {
            return;
        }
        if ((int32_t)v25 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v25 << 4);
            v63 = (void *)(v62 + 4856);
            v64 = *(uint16_u *)v63;
            *(uint16_u *)v63 = v64 - 1;
            if (v64 == 1) {
                v65 = ((struct s_144e26140_51 *)(*(ptr_u *)(v62 + 4848)));
                v66 = v65->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v67 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v67->f0x1440_8 = 1;
                    v68 = sub_1400063f0();
                    v67->f0x1438_64 = v68;
                } else {
                    v68 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v68 != v66) {
                    v69 = v65->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v70 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v70->f0x1440_8 = 1;
                        v71 = sub_1400063f0();
                        v70->f0x1438_64 = v71;
                    } else {
                        v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v71 != v69) {
                        v72 = v65->f0x8_32 - 1;
                        v65->f0x8_32 = v72;
                        if ((uint8_t)v72 == 0) {
                            if ((v72 & 0xff0000) == 0) {
                                if ((v72 & 0xff00) != 0) {
                                    v73 = v65->f0x8_32;
                                    for (;;) {
                                        v74 = v65->f0x8_32;
                                        v75 = v73 == v74;
                                        v65->f0x8_32 = v75 ? v73 & 0xffff00ff : v74;
                                        v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                                        if (v73 != v74) {
                                            v73 = v76;
                                        } else {
                                            break;
                                        }
                                    }
                                    v77 = (v76 >> 8) & 0xff;
                                    if (v77 != 0) {
                                        v78 = v65->f0x10_64;
                                        *(uint64_u *)local_50 = v78;
                                        for (;;) {
                                            if (v78 < 0) {
                                                if ((uint8_t)sub_1400062d0(((char *)((void *)v65)) + 16, v77, local_50) != 0) break;
                                                v78 = *(uint64_u *)local_50;
                                            } else {
                                                v79 = v65->f0x10_64;
                                                v80 = v78 == v79;
                                                v65->f0x10_64 = v80 ? v78 + ((uint64_t)v77 << 32) : (uint64_t)v79;
                                                v78 = v80 ? v78 : v79;
                                                if (*(uint64_u *)local_50 == (uint64_t)v78) break;
                                                *(uint64_u *)local_50 = v78;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v81 = v72;
                                do {
                                    if (((uint32_t)v81 & 0xff0000) == 0) break;
                                    v82 = v65->f0x8_32;
                                    v83 = (uint32_t)v81 == v82;
                                    v65->f0x8_32 = v83 ? (uint32_t)(v81 - 0x10000) : v82;
                                    if ((uint32_t)v81 != v82) {
                                        v81 = v83 ? (uint64_t)(uint32_t)v81 : (uint64_t)v82;
                                    } else {
                                        v84 = v65->f0x18_64;
                                        for (;;) {
                                            *(uint64_u *)local_50 = v84;
                                            for (;;) {
                                                if (v84 > -1) {
                                                    v85 = v65->f0x18_64;
                                                    v86 = v84 == v85;
                                                    v65->f0x18_64 = v86 ? v84 + 4294967296 : v85;
                                                    v84 = v86 ? v84 : v85;
                                                    if (*(uint64_u *)local_50 == (uint64_t)v84) goto break_b144;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(((char *)((void *)v65)) + 24, 1, local_50) != 0) goto break_b144;
                                                v84 = *(uint64_u *)local_50;
                                            }
                                        }
                                    }
                                break_b144:;
                                } while (!v83);
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v87 = *(uint16_u *)v87 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v88 = (void *)*(uint64_t __seg_gs *)0x58;
            v89 = *(uint64_u *)v88 + 4976;
            v90 = *(uint8_t *)(*(uint64_u *)(((char *)(v88)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v91 = (uint32_t)*(uint16_u *)v89 - 1;
            *(uint16_u *)v89 = v91;
            if (v90 == 0) {
                sub_1455db994();
                if (*(uint16_u *)v89 != 0) {
                    return;
                }
            } else if (v91 != 0) {
                return;
            }
        } else {
            v92 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v93 = (uint32_t)*(uint16_u *)v92 - 1;
            *(uint16_u *)v92 = v93;
            if (v93 != 0) {
                return;
            }
        }
        v94 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v95 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v95->f0x1440_8 = 1;
            v96 = sub_1400063f0();
            v95->f0x1438_64 = v96;
        } else {
            v96 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v96 == v94) {
            return;
        }
        v97 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v98 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v98->f0x1440_8 = 1;
            v99 = sub_1400063f0();
            v98->f0x1438_64 = v99;
        } else {
            v99 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v99 == v97) {
            return;
        }
        v100 = *(uint32_u *)&g_14a95deb8 - 1;
        *(uint32_u *)&g_14a95deb8 = v100;
        if ((uint8_t)v100 != 0) {
            return;
        }
        if ((v100 & 0xff0000) != 0) {
            v101 = v100;
            for (;;) {
                if (((uint32_t)v101 & 0xff0000) == 0) {
                    return;
                }
                v102 = *(uint32_u *)&g_14a95deb8;
                v103 = (uint32_t)v101 == v102;
                *(uint32_u *)&g_14a95deb8 = v103 ? (uint32_t)(v101 - 0x10000) : v102;
                if ((uint32_t)v101 != v102) {
                    v101 = v103 ? (uint64_t)(uint32_t)v101 : (uint64_t)v102;
                } else {
                    v104 = *(uint64_u *)&g_14a95dec8;
                    for (;;) {
                        *(uint64_u *)local_50 = v104;
                        for (;;) {
                            if (v104 > -1) {
                                v105 = *(uint64_u *)&g_14a95dec8;
                                v106 = v104 == v105;
                                *(uint64_u *)&g_14a95dec8 = v106 ? v104 + 4294967296 : v105;
                                v104 = v106 ? v104 : v105;
                                if (*(uint64_u *)local_50 == (uint64_t)v104) goto break_b155;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_50) != 0) goto break_b155;
                            v104 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b155:
                if (v103) {
                    return;
                }
            }
        }
        if ((v100 & 0xff00) == 0) {
            return;
        }
        v107 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v108 = *(uint32_u *)&g_14a95deb8;
            v109 = v107 == v108;
            *(uint32_u *)&g_14a95deb8 = v109 ? v107 & 0xffff00ff : v108;
            v110 = v109 ? (uint64_t)v107 : (uint64_t)v108;
            if (v107 != v108) {
                v107 = v110;
            } else {
                break;
            }
        }
        v111 = (v110 >> 8) & 0xff;
        if (v111 == 0) {
            return;
        }
        v112 = *(uint64_u *)&g_14a95dec0;
        *(uint64_u *)local_50 = v112;
        for (;;) {
            if (v112 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v111, local_50) != 0) break;
                v112 = *(uint64_u *)local_50;
            } else {
                v113 = *(uint64_u *)&g_14a95dec0;
                v114 = v112 == v113;
                *(uint64_u *)&g_14a95dec0 = v114 ? v112 + ((uint64_t)v111 << 32) : (uint64_t)v113;
                v112 = v114 ? v112 : v113;
                if (*(uint64_u *)local_50 == (uint64_t)v112) break;
                *(uint64_u *)local_50 = v112;
            }
        }
    }
    return;
}

void *sub_144ece020(struct s_144ece020_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x260_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140039400(*(uint64_u *)v1) != 0) {
            return (void *)a1->f0x260_64;
        }
    }
    return NULL;
}

int32_t class_14653e240__vf7(struct class_14653e240 *self)
{
    uint64_t v1;
    struct s_144ece060_32 *v2;
    uint32_t v3, v7, v10;
    struct s_144ece060_33 *v4;
    struct s_144ece060_36 *v5;
    void *v6;
    struct s_14296c2a0_0 *v8;
    struct s_144ece060_37 *v9;
    struct s_144ece060_34 *v11;
    struct s_144ece060_35 *v12;

    v1 = self->f0x8_64 & 0xfffffffffffffff0;
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
    v2 = ((struct s_14002d130_34 *)(*(ptr_u *)(v1 + 56)));
    if ((uint64_t)v2 != self->f0x860_64) {
        v3 = ((uint64_t)(v2->f0x156_8 == 1) << 1) + 4;
    } else {
        v3 = 4;
    }
    v4 = (struct s_144ece060_33 *)sub_1450021f0(self->f0x234_32, self->f0xb30_32);
    if (v4 != NULL) {
        ((struct class_146535450 *)(self))->sub_144ece180(v4->f0x9c_32);
    }
    if ((self->f0xb79_8 & 8) != 0) {
        v5 = (struct s_144ece060_36 *)sub_1450021b0(self->f0x688_64);
        if (v5 != NULL) {
            ((struct class_146535450 *)(self))->sub_144ece180(v5->f0x9c_32);
        }
    }
    v6 = (void *)(v1 + 156);
    v7 = *(uint32_u *)v6;
    v8 = (struct s_14296c2a0_0 *)sub_144f03110(v7);
    if (v8 != NULL) {
        v9 = (struct s_144ece060_37 *)sub_14296c2a0(v8);
        if (v9 == NULL) {
            v10 = v7;
        } else {
            ((struct class_146535450 *)(self))->sub_144ece180(v9->f0x9c_32);
            v10 = *(uint32_u *)v6;
        }
    } else {
        v10 = v7;
    }
    v11 = (struct s_144ece060_34 *)sub_144eda700(v10);
    if (v11 != NULL && (v11->f0x10_8 & 2) != 0) {
        v12 = (struct s_144ece060_35 *)v11->f0x5f0_64;
        if (v12 != NULL) {
            ((struct class_146535450 *)(self))->sub_144ece180(v12->f0x9c_32);
        }
    }
    return v3;
}

void class_146535450::sub_144ece180(uint32_t a2)
{
    struct s_144ece180_32 *v1;
    uint16_t v2, v4, v8, v10, v13, v15, v18, v20, v23;
    uint64_t v3, v9, v12, v19, v22, v25;
    void *v5, *v6, *v16;
    struct s_144ece180_33 *v7, *v14;
    bool v11, v21, v24;
    struct s_144ece180_34 *v17;

    v1 = (struct s_144ece180_32 *)sub_1450bb780(a2);
    if (v1 == NULL) {
        return;
    }
    sub_14006fdf0(((struct s_14006fdf0_0 *)(v1)));
    if ((uint8_t)sub_144ece320(v1, this) != 0) {
        return;
    }
    v2 = v1->f0x170_16;
    v3 = v1->f0x172_16;
    for (;;) {
        if ((uint16_t)v3 != v2) goto continue_144ece1c9;
    L_144ece1fc:
        v4 = v1->f0x172_16;
        v5 = ((char *)((void *)v1)) + 376;
        if (v4 != 0) {
            v6 = v5;
            do {
                v7 = ((struct s_144ece180_32 *)(*(ptr_u *)v6));
                if (v7 == NULL) goto continue_144ece266;
                if ((uint8_t)sub_144ece320(v7, this) != 0) {
                    return;
                }
                v8 = v7->f0x170_16;
                v9 = v7->f0x172_16;
                for (;;) {
                    if ((uint16_t)v9 == v8) break;
                    v10 = v7->f0x172_16;
                    v11 = (uint16_t)v9 == v10;
                    v7->f0x172_16 = v11 ? (uint16_t)(v9 + 1) : v10;
                    v12 = v11 ? v9 : (v9 & 0xffffffffffff0000) | v10;
                    if ((uint16_t)v9 == v10) {
                        *(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)(uint16_t)v12 << 3) + 376) = this;
                        if ((uint16_t)v12 == v8) break;
                        this->f0x1fe_16 = this->f0x1fe_16 + 1;
                        return;
                    }
                    v9 = v12;
                }
            continue_144ece266:
                v6 = ((char *)(v6)) + 8;
            } while ((uint64_t)v6 != (uint64_t)v1 + ((uint64_t)v4 << 3) + 376);
        }
        v13 = v1->f0x172_16;
        if (v13 == 0) {
            return;
        }
        do {
            v14 = ((struct s_144ece180_32 *)(*(ptr_u *)v5));
            v15 = v14->f0x172_16;
            if (v15 == 0) goto continue_b28;
            v16 = ((char *)((void *)v14)) + 376;
            do {
                v17 = ((struct s_144ece180_32 *)(*(ptr_u *)v16));
                if (v17 == NULL) goto continue_b27;
                if ((uint8_t)sub_144ece320(v17, this) != 0) {
                    return;
                }
                v18 = v17->f0x170_16;
                v19 = v17->f0x172_16;
                for (;;) {
                    if ((uint16_t)v19 == v18) break;
                    v20 = v17->f0x172_16;
                    v21 = (uint16_t)v19 == v20;
                    v17->f0x172_16 = v21 ? (uint16_t)(v19 + 1) : v20;
                    v22 = v21 ? v19 : (v19 & 0xffffffffffff0000) | v20;
                    if ((uint16_t)v19 == v20) {
                        *(ptr_u *)(((char *)((void *)v17)) + ((uint64_t)(uint16_t)v22 << 3) + 376) = this;
                        if ((uint16_t)v22 == v18) break;
                        this->f0x1fe_16 = this->f0x1fe_16 + 1;
                        return;
                    }
                    v19 = v22;
                }
            continue_b27:
                v16 = ((char *)(v16)) + 8;
            } while ((uint64_t)v16 != (uint64_t)v14 + ((uint64_t)v15 << 3) + 376);
        continue_b28:
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != (uint64_t)v1 + ((uint64_t)v13 << 3) + 376);
        return;
    continue_144ece1c9:
        v23 = v1->f0x172_16;
        v24 = (uint16_t)v3 == v23;
        v1->f0x172_16 = v24 ? (uint16_t)(v3 + 1) : v23;
        v25 = v24 ? v3 : (v3 & 0xffffffffffff0000) | v23;
        if ((uint16_t)v3 == v23) {
            *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint16_t)v25 << 3) + 376) = this;
            if ((uint16_t)v25 == v2) goto L_144ece1fc;
            break;
        }
        v3 = v25;
    }
    this->f0x1fe_16 = this->f0x1fe_16 + 1;
    return;
}

uint64_t sub_144ece320(struct s_144ece320_0 *a1, struct class_146535450 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x172_16;
    v2 = ((char *)((void *)a1)) + 376;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)((void *)a1)) + v3 + 376;
    if (v1 != 0) {
        do {
            if (*(uint64_u *)v2 == (uint64_t)a2) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v2 = v4;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}

int32_t class_146545240__vf7(struct class_146545240 *self)
{
    void *v1, *v3;
    struct s_144ece370_32 *v2;
    uint32_t v4, v6, v17, v19, v22;
    struct s_144ece370_33 *v5;
    int32_t v7;
    uint64_t v8, v10, v20, v21;
    struct s_144ece370_34 *v9;
    struct s_144ece370_35 *v11;
    struct s_144ece370_36 *v12;
    struct s_144ece370_37 *v13;
    struct s_144ece370_40 *v14;
    struct s_144ece370_38 *v15;
    struct s_144ece370_39 *v16;
    struct s_144ece370_41 *v18;
    struct s_144ece370_42 *v23;

    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 12) < 3) {
        return sub_14006fe50(((struct s_1400016d0_33 *)(v1)), self);
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
    v2 = (struct s_144ece370_32 *)self->f0x3f0_64;
    if (v2 != NULL) {
        ((struct class_146535450 *)(self))->sub_144ece180(v2->f0x9c_32);
    }
    v3 = ((char *)(v1)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_144ece370_33 *)sub_14515d910(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = v5->f0x94_32;
        if (v7 < 1) {
            v6 = v4;
        } else {
            v8 = 0;
            do {
                v9 = ((struct s_144ece370_34 *)(*(ptr_u *)(v5->f0x98_64 + (v8 << 3))));
                if (v9 == NULL) goto continue_b8;
                v10 = sub_144fbcfc0(v9->f0xa0_32, ((struct s_1400016d0_33 *)(v9->f0x110_64)), 0);
                v11 = (struct s_144ece370_35 *)v9->f0x110_64;
                if (((v11 != NULL) & (uint8_t)v10) == 1) {
                    ((struct class_146535450 *)(self))->sub_144ece180(v11->f0x9c_32);
                }
                v12 = (struct s_144ece370_36 *)v9->f0x290_64;
                if (v12 != NULL) {
                    ((struct class_146535450 *)(self))->sub_144ece180(v12->f0x9c_32);
                }
            continue_b8:
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
            v6 = *(uint32_u *)v3;
        }
    }
    v13 = (struct s_144ece370_37 *)sub_144dc3fe0(v6);
    if (v13 != NULL) {
        v14 = (struct s_144ece370_40 *)v13->f0x40_64;
        if (v14 != NULL) {
            ((struct class_146535450 *)(self))->sub_144ece180(v14->f0x9c_32);
            v6 = *(uint32_u *)v3;
        }
    }
    v15 = (struct s_144ece370_38 *)sub_144e4f2e0(v6);
    if (v15 == NULL) {
        v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v16 == NULL || v16->f0x156_8 != 1) {
            v17 = 4;
        } else {
            v17 = 5;
        }
        return v17;
    }
    v18 = (struct s_144ece370_41 *)v15->f0xd8_64;
    if (v18 == NULL) {
        v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v16 == NULL || v16->f0x156_8 != 1) {
            v17 = 4;
        } else {
            v17 = 5;
        }
        return v17;
    }
    v19 = v18->f0x1c4_32;
    if (v19 == 0) {
        v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v16 == NULL || v16->f0x156_8 != 1) {
            v17 = 4;
        } else {
            v17 = 5;
        }
        return v17;
    }
    v20 = 232;
    v21 = 0;
    v22 = v19;
    for (;;) {
        v23 = ((struct s_140001440_32 *)(*(ptr_u *)(v18->f0x1c8_64 + v20)));
        if (v23 != NULL) {
            ((struct class_146535450 *)(self))->sub_144ece180(v23->f0x9c_32);
            v22 = v18->f0x1c4_32;
        }
        v21 = v21 + 1;
        if (v21 >= v22) break;
        v20 = v20 + 656;
    }
    v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v16 == NULL || v16->f0x156_8 != 1) {
        v17 = 4;
    } else {
        v17 = 5;
    }
    return v17;
}
