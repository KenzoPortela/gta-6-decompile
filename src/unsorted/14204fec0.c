#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204fec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140a689a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14204fec0(float a1, float a2)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2, v4, v16, v21, v22, v27, v28, v33, v37, v41, v42, v46, v51, v55, v56, v57, v58, v59;
    struct s_14204fec0_34 *v3;
    struct s_14204fec0_42 *v5;
    uint8_t v6, v7, v18, v19, v24, v25, v30, v32, v40, v44, v45, v47, v48, v50, v52, v61;
    struct s_14204fec0_43 *v8;
    struct s_14204fec0_36 *v9, *v34;
    struct s_14204fec0_44 *v10;
    struct s_14204fec0_45 *v11;
    struct s_14204fec0_37 *v12, *v38;
    struct s_14204fec0_46 *v13;
    void *v14, *v43, *v60;
    struct s_14204fec0_47 *v15;
    struct s_14204fec0_48 *v17;
    struct s_14204fec0_49 *v20;
    struct s_14204fec0_50 *v23;
    struct s_14204fec0_51 *v26;
    struct s_14204fec0_35 *v29;
    struct s_14204fec0_53 *v31;
    struct s_14204fec0_54 *v35;
    struct s_14204fec0_55 *v36;
    struct s_14204fec0_56 *v39;
    struct s_14204fec0_41 *v49;
    struct s_14204fec0_58 *v53;
    struct s_14204fec0_59 *v54;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((uint32_t)(uint8_t)f32_to_i32_trunc(a2 * 255.0f) << 16) | (uint16_t)(f32_to_i32_trunc(a1 * 128.0f) << 8);
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v2 == 0) {
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = 68;
        do {
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v8->f0x8_8;
            }
            v9 = (struct s_14204fec0_36 *)v3->f0x12a8_64;
            if (v9 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_14204fec0_36 *)v3->f0x12a8_64;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = (struct s_14204fec0_37 *)v3->f0x1108_64;
            if (v12 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_14204fec0_37 *)v3->f0x1108_64;
                    v7 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v2 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v14 = (void *)&g_148fcf8c4;
            } else {
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v15->f0x8_8 == 0) {
                    sub_1455db994();
                    v16 = (rbp & 0xffffffffffffff00) | v3->f0x1294_8;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    if (v18 != 0) {
                        v19 = v18;
                    } else {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = v20->f0x8_8;
                    }
                } else {
                    v16 = (rbp & 0xffffffffffffff00) | v3->f0x1294_8;
                    v19 = 1;
                }
                v21 = ((uint64_t)((uint8_t)v16 + (uint32_t)*(uint8_t *)v2) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v21 = *(uint32_u *)v21 | 1;
                if (v19 == 0) {
                    sub_1455db994();
                    v22 = (v16 & 0xffffffffffffff00) | v3->f0x1294_8;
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
                    v22 = (v16 & 0xffffffffffffff00) | v3->f0x1294_8;
                    v25 = 1;
                }
                v27 = ((uint64_t)((uint8_t)v22 + (uint32_t)*(uint8_t *)v2) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 1;
                if (v25 == 0) {
                    sub_1455db994();
                    rbp = (v22 & 0xffffffffffffff00) | v3->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v22 & 0xffffffffffffff00) | v3->f0x1294_8;
                }
                v14 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v2) << 2);
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            *(uint32_u *)(g_148fca220 + v4) = v1;
            v4 = v4 + 128;
        } while (v4 != 836);
        v28 = (uint64_t)g_148fca220;
    } else {
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v29->f0x8_8;
        if (v30 == 0) {
            sub_1455db994();
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v31->f0x8_8;
        } else {
            v32 = v30;
        }
        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v34 = *(ptr_u *)v33;
        if (v34 != NULL) {
            if (v32 == 0) {
                sub_1455db994();
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = *(ptr_u *)v33;
                v32 = v35->f0x8_8;
            }
            v34->f0x20_64 = v34->f0x20_64 | 0x10000000000;
        }
        if (v32 == 0) {
            sub_1455db994();
            v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v36->f0x8_8;
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            if (v32 == 0) {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = *(ptr_u *)v37;
                v32 = v39->f0x8_8;
            }
            v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
        }
        if (v32 == 0) {
            sub_1455db994();
        }
        v40 = *(uint8_t *)v2;
        if (v40 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v41 = (uint64_t)&g_148fcf8c4;
            v42 = 0x10000000000;
        } else {
            v43 = (void *)*(uint64_t __seg_gs *)0x58;
            v42 = *(uint64_u *)v43 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v44 = *(uint8_t *)v42;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v45 = *(uint8_t *)v2;
                    v46 = ((uint64_t)(v44 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v46 = *(uint32_u *)v46 | 1;
                    v47 = v44;
                    v48 = v45;
                } else {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = *(uint8_t *)v2;
                    v51 = ((uint64_t)(v44 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v51 = *(uint32_u *)v51 | 1;
                    if (v49->f0x8_8 == 0) {
                        sub_1455db994();
                        v52 = *(uint8_t *)v42;
                        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v53->f0x8_8 == 0) {
                            sub_1455db994();
                            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v55 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v2) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
                            if (v54->f0x8_8 != 0) {
                                v47 = *(uint8_t *)v42;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v47 = *(uint8_t *)v42;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v47 = v52;
                        v48 = *(uint8_t *)v2;
                    } else {
                        v47 = *(uint8_t *)v42;
                        v48 = v50;
                    }
                }
                v56 = ((uint64_t)(v48 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 1;
            L_b23:
                v41 = ((uint64_t)(v47 + (uint32_t)*(uint8_t *)v2) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v57 = (uint64_t)(v40 + (uint32_t)*(uint8_t *)v42) << 2;
                v58 = v57 + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 1;
                v59 = v57 + (uint64_t)g_148fcf898;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 1;
                v41 = v57 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v41 = *(uint8_t *)v41 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v60 = (void *)*(uint64_t __seg_gs *)0x58;
            v61 = *(uint8_t *)(*(uint64_u *)v60 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v61 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca264 + ((v61 + (uint32_t)*(uint8_t *)v2) << 7)) = v1;
        v28 = (uint64_t)g_148fca220;
    }
    return v28;
}
