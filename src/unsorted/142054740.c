#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142054740.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140a689a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_142054740(float a1)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v40, v42, v45, v49, v53, v54, v55, v56, v57, v58;
    struct s_142054740_34 *v2;
    struct s_142054740_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v29, v31, v39, v43, v44, v46, v48, v50, v60;
    struct s_142054740_43 *v7;
    struct s_142054740_36 *v8, *v33;
    struct s_142054740_44 *v9;
    struct s_142054740_45 *v10;
    struct s_142054740_37 *v11, *v37;
    struct s_142054740_46 *v12;
    void *v13, *v32, *v36, *v41, *v59;
    struct s_142054740_47 *v14;
    struct s_142054740_48 *v16;
    struct s_142054740_49 *v19;
    struct s_142054740_50 *v22;
    struct s_142054740_51 *v25;
    struct s_142054740_35 *v28;
    struct s_142054740_53 *v30;
    struct s_142054740_54 *v34;
    struct s_142054740_55 *v35;
    struct s_142054740_56 *v38;
    struct s_142054740_41 *v47;
    struct s_142054740_58 *v51;
    struct s_142054740_59 *v52;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 4;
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
            v8 = (struct s_142054740_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_142054740_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_142054740_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_142054740_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v14->f0x8_8 == 0) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (v17 != 0) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 1;
                if (v18 == 0) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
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
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 1;
                if (v24 == 0) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            *(float_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 772);
        v27 = (uint64_t)g_148fca220;
    } else {
        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v29 = v28->f0x8_8;
        if (v29 == 0) {
            sub_1455db994();
            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v30->f0x8_8;
        } else {
            v31 = v29;
        }
        v32 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v33 = *(ptr_u *)v32;
        if (v33 != NULL) {
            if (v31 == 0) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = *(ptr_u *)v32;
                v31 = v34->f0x8_8;
                rbx = v32;
            }
            v33->f0x20_64 = v33->f0x20_64 | 0x10000000000;
        }
        if (v31 == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v35->f0x8_8;
        }
        v36 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (v31 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v31 = v38->f0x8_8;
                rbx = v36;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (v31 == 0) {
            sub_1455db994();
        }
        v39 = *(uint8_t *)v1;
        if (v39 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v40 = (uint64_t)&g_148fcf8c4;
        } else {
            v41 = (void *)*(uint64_t __seg_gs *)0x58;
            v42 = *(uint64_u *)v41 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = *(uint8_t *)v42;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v44 = *(uint8_t *)v1;
                    v45 = ((uint64_t)(v43 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v45 = *(uint32_u *)v45 | 1;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v43);
                    v46 = v44;
                } else {
                    sub_1455db994();
                    v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(uint8_t *)v1;
                    v49 = ((uint64_t)(v43 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v49 = *(uint32_u *)v49 | 1;
                    if (v47->f0x8_8 == 0) {
                        sub_1455db994();
                        v50 = *(uint8_t *)v42;
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v51->f0x8_8 == 0) {
                            sub_1455db994();
                            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v53 = v50 + (uint32_t)*(uint8_t *)v1;
                            v54 = (v53 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v54 = *(uint32_u *)v54 | 1;
                            if (v52->f0x8_8 != 0) {
                                rbx = (void *)((v53 & 0xffffffffffffff00) | *(uint8_t *)v42);
                                goto L_b23;
                            }
                            sub_1455db994();
                            rbx = (void *)((v53 & 0xffffffffffffff00) | *(uint8_t *)v42);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v50);
                        v46 = *(uint8_t *)v1;
                    } else {
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)v42);
                        v46 = v48;
                    }
                }
                v55 = ((uint64_t)(v46 + (uint32_t)(uint8_t)(uint64_t)rbx) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 1;
            L_b23:
                v40 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v56 = (uint64_t)(v39 + (uint32_t)*(uint8_t *)v42) << 2;
                v57 = v56 + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 1;
                v58 = v56 + (uint64_t)g_148fcf898;
                *(uint8_t *)v58 = *(uint8_t *)v58 | 1;
                v40 = v56 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v40 = *(uint8_t *)v40 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = (void *)*(uint64_t __seg_gs *)0x58;
            v60 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v60 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(float_u *)(g_148fca224 + ((v60 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
        v27 = (uint64_t)g_148fca220;
    }
    return v27;
}
