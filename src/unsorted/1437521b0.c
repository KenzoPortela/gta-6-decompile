#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437521b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1455db8cc.h"

void sub_1437521b0(void)
{
    void *rbx;
    uint64_t v1, v3, v14, v20, v21, v27, v29, v30, v31, v44, v46, v50, v54, v55, v58, v59, v60, v61, v62;
    struct s_1437521b0_34 *v2;
    struct s_1437521b0_43 *v4;
    uint8_t v5, v6, v13, v15, v17, v18, v22, v24, v25, v28, v33, v34, v43, v47, v49, v51, v56, v57, v64;
    struct s_1437521b0_44 *v7;
    struct s_1437521b0_37 *v8, *v37;
    struct s_1437521b0_45 *v9;
    struct s_1437521b0_46 *v10;
    struct s_1437521b0_40 *v11, *v41;
    struct s_1437521b0_47 *v12;
    struct s_1437521b0_49 *v16;
    struct s_1437521b0_50 *v19;
    struct s_1437521b0_51 *v23;
    struct s_1437521b0_52 *v26;
    struct s_1437521b0_35 *v32;
    struct s_1437521b0_36 *v35;
    void *v36, *v40, *v45, *v63;
    struct s_1437521b0_38 *v38;
    struct s_1437521b0_39 *v39;
    struct s_1437521b0_41 *v42;
    struct s_1437521b0_55 *v48;
    struct s_1437521b0_56 *v52;
    struct s_1437521b0_59 *v53;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 204;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_1437521b0_37 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1437521b0_37 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_1437521b0_40 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1437521b0_40 *)v2->f0x1108_64;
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
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v15 = v2->f0x1294_8;
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v17 = v16->f0x8_8;
                if (v17 != 0) {
                    v18 = v17;
                } else {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v19->f0x8_8;
                }
                v20 = v15 + (uint32_t)*(uint8_t *)v1;
                v21 = (v20 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v21 = *(uint32_u *)v21 | 8;
                if (v18 == 0) {
                    sub_1455db994();
                    v22 = v2->f0x1294_8;
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = v23->f0x8_8;
                    if (v24 != 0) {
                        v25 = v24;
                    } else {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v26->f0x8_8;
                    }
                } else {
                    v22 = v2->f0x1294_8;
                    v25 = 1;
                }
                v27 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 8;
                if (v25 == 0) {
                    sub_1455db994();
                    v28 = v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v28 = v2->f0x1294_8;
                }
                v14 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v29 = (uint64_t)(v13 + (uint32_t)v2->f0x1294_8) << 2;
                v30 = v29 + (uint64_t)g_148fcf880;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 8;
                v31 = v29 + (uint64_t)g_148fcf898;
                *(uint8_t *)v31 = *(uint8_t *)v31 | 8;
                v14 = v29 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            *(uint32_u *)(g_148fcaec0 + v3) = 3;
            v3 = v3 + 2044;
        } while (v3 != 0x30b4);
    } else {
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v32->f0x8_8;
        if (v33 != 0) {
            v34 = v33;
        } else {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v35->f0x8_8;
        }
        v36 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v34 = v38->f0x8_8;
                rbx = v36;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v39->f0x8_8;
        }
        v40 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = *(ptr_u *)v40;
                v34 = v42->f0x8_8;
                rbx = v40;
            }
            v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
        }
        v43 = *(uint8_t *)v1;
        if (v43 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v44 = (uint64_t)&g_148fcf8c4;
        } else {
            v45 = (void *)*(uint64_t __seg_gs *)0x58;
            v46 = *(uint64_u *)v45 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v47 = *(uint8_t *)v46;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = *(uint8_t *)v1;
                    v50 = ((uint64_t)(v47 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v50 = *(uint32_u *)v50 | 8;
                    if (v48->f0x8_8 == 0) {
                        sub_1455db994();
                        v51 = *(uint8_t *)v46;
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v52->f0x8_8 == 0) {
                            sub_1455db994();
                            v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v54 = v51 + (uint32_t)*(uint8_t *)v1;
                            v55 = (v54 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | 8;
                            if (v53->f0x8_8 != 0) {
                                rbx = (void *)((v54 & 0xffffffffffffff00) | *(uint8_t *)v46);
                                goto L_b60;
                            }
                            sub_1455db994();
                            rbx = (void *)((v54 & 0xffffffffffffff00) | *(uint8_t *)v46);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b60;
                            sub_1455db994();
                            goto L_b60;
                        }
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v51);
                        v56 = *(uint8_t *)v1;
                    } else {
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)v46);
                        v56 = v49;
                    }
                } else {
                    v57 = *(uint8_t *)v1;
                    v58 = ((uint64_t)(v47 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v58 = *(uint32_u *)v58 | 8;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v47);
                    v56 = v57;
                }
                v59 = ((uint64_t)(v56 + (uint32_t)(uint8_t)(uint64_t)rbx) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 8;
            L_b60:
                v44 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v60 = (uint64_t)(v43 + (uint32_t)*(uint8_t *)v46) << 2;
                v61 = v60 + (uint64_t)g_148fcf880;
                *(uint32_u *)v61 = *(uint32_u *)v61 | 8;
                v62 = v60 + (uint64_t)g_148fcf898;
                *(uint8_t *)v62 = *(uint8_t *)v62 | 8;
                v44 = v60 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v44 = *(uint8_t *)v44 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v63 = (void *)*(uint64_t __seg_gs *)0x58;
            v64 = *(uint8_t *)(*(uint64_u *)v63 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v64 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fcaf8c + (*(uint8_t *)v1 + (uint64_t)v64) * 2044) = 3;
    }
    return;
}
