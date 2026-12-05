#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557f9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140a689a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14557f9d0(uint32_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v31, v35, v39, v40, v44, v49, v53, v54, v55, v56, v57;
    struct s_14557f9d0_34 *v2;
    struct s_14557f9d0_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v28, v30, v38, v42, v43, v45, v46, v48, v50, v59;
    struct s_14557f9d0_43 *v7;
    struct s_14557f9d0_36 *v8, *v32;
    struct s_14557f9d0_44 *v9;
    struct s_14557f9d0_45 *v10;
    struct s_14557f9d0_37 *v11, *v36;
    struct s_14557f9d0_46 *v12;
    void *v13, *v41, *v58;
    struct s_14557f9d0_47 *v14;
    struct s_14557f9d0_48 *v16;
    struct s_14557f9d0_49 *v19;
    struct s_14557f9d0_50 *v22;
    struct s_14557f9d0_51 *v25;
    struct s_14557f9d0_53 *v29;
    struct s_14557f9d0_57 *v33;
    struct s_14557f9d0_54 *v34;
    struct s_14557f9d0_55 *v37;
    struct s_14557f9d0_41 *v47;
    struct s_14557f9d0_58 *v51;
    struct s_14557f9d0_59 *v52;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 72;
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
            v8 = (struct s_14557f9d0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14557f9d0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14557f9d0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14557f9d0_37 *)v2->f0x1108_64;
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
            *(uint32_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 840);
        v27 = (uint64_t)g_148fca220;
    } else {
        v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v28 == 0) {
            sub_1455db994();
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v29->f0x8_8;
        } else {
            v30 = v28;
        }
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            if (v30 == 0) {
                sub_1455db994();
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v32 = *(ptr_u *)v31;
                v30 = v33->f0x8_8;
            }
            v32->f0x20_64 = v32->f0x20_64 | 0x10000000000;
        }
        if (v30 == 0) {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v34->f0x8_8;
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (v30 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v30 = v37->f0x8_8;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (v30 == 0) {
            sub_1455db994();
        }
        v38 = *(uint8_t *)v1;
        if (v38 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v39 = (uint64_t)&g_148fcf8c4;
            v40 = 0x10000000000;
        } else {
            v41 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = *(uint64_u *)v41 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(uint8_t *)v40;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v43 = *(uint8_t *)v1;
                    v44 = ((uint64_t)(v42 + (uint32_t)v43) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | 1;
                    v45 = v42;
                    v46 = v43;
                } else {
                    sub_1455db994();
                    v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(uint8_t *)v1;
                    v49 = ((uint64_t)(v42 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v49 = *(uint32_u *)v49 | 1;
                    if (v47->f0x8_8 == 0) {
                        sub_1455db994();
                        v50 = *(uint8_t *)v40;
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v51->f0x8_8 == 0) {
                            sub_1455db994();
                            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v53 = ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v53 = *(uint32_u *)v53 | 1;
                            if (v52->f0x8_8 != 0) {
                                v45 = *(uint8_t *)v40;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v45 = *(uint8_t *)v40;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v45 = v50;
                        v46 = *(uint8_t *)v1;
                    } else {
                        v45 = *(uint8_t *)v40;
                        v46 = v48;
                    }
                }
                v54 = ((uint64_t)(v46 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v54 = *(uint8_t *)v54 | 1;
            L_b23:
                v39 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v55 = (uint64_t)(v38 + (uint32_t)*(uint8_t *)v40) << 2;
                v56 = v55 + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 1;
                v57 = v55 + (uint64_t)g_148fcf898;
                *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
                v39 = v55 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v39 = *(uint8_t *)v39 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v58 = (void *)*(uint64_t __seg_gs *)0x58;
            v59 = *(uint8_t *)(*(uint64_u *)v58 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v59 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca268 + ((v59 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
        v27 = (uint64_t)g_148fca220;
    }
    return v27;
}

uint64_t sub_145580080(uint32_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v31, v35, v39, v40, v44, v49, v53, v54, v55, v56, v57;
    struct s_145580080_34 *v2;
    struct s_145580080_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v28, v30, v38, v42, v43, v45, v46, v48, v50, v59;
    struct s_145580080_43 *v7;
    struct s_145580080_36 *v8, *v32;
    struct s_145580080_44 *v9;
    struct s_145580080_45 *v10;
    struct s_145580080_37 *v11, *v36;
    struct s_145580080_46 *v12;
    void *v13, *v41, *v58;
    struct s_145580080_47 *v14;
    struct s_145580080_48 *v16;
    struct s_145580080_49 *v19;
    struct s_145580080_50 *v22;
    struct s_145580080_51 *v25;
    struct s_145580080_53 *v29;
    struct s_145580080_57 *v33;
    struct s_145580080_54 *v34;
    struct s_145580080_55 *v37;
    struct s_145580080_41 *v47;
    struct s_145580080_58 *v51;
    struct s_145580080_59 *v52;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 100;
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
            v8 = (struct s_145580080_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145580080_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145580080_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145580080_37 *)v2->f0x1108_64;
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
            *(uint32_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 868);
        v27 = (uint64_t)g_148fca220;
    } else {
        v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v28 == 0) {
            sub_1455db994();
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v29->f0x8_8;
        } else {
            v30 = v28;
        }
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            if (v30 == 0) {
                sub_1455db994();
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v32 = *(ptr_u *)v31;
                v30 = v33->f0x8_8;
            }
            v32->f0x20_64 = v32->f0x20_64 | 0x10000000000;
        }
        if (v30 == 0) {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v34->f0x8_8;
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (v30 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v30 = v37->f0x8_8;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (v30 == 0) {
            sub_1455db994();
        }
        v38 = *(uint8_t *)v1;
        if (v38 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v39 = (uint64_t)&g_148fcf8c4;
            v40 = 0x10000000000;
        } else {
            v41 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = *(uint64_u *)v41 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(uint8_t *)v40;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v43 = *(uint8_t *)v1;
                    v44 = ((uint64_t)(v42 + (uint32_t)v43) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | 1;
                    v45 = v42;
                    v46 = v43;
                } else {
                    sub_1455db994();
                    v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(uint8_t *)v1;
                    v49 = ((uint64_t)(v42 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v49 = *(uint32_u *)v49 | 1;
                    if (v47->f0x8_8 == 0) {
                        sub_1455db994();
                        v50 = *(uint8_t *)v40;
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v51->f0x8_8 == 0) {
                            sub_1455db994();
                            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v53 = ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v53 = *(uint32_u *)v53 | 1;
                            if (v52->f0x8_8 != 0) {
                                v45 = *(uint8_t *)v40;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v45 = *(uint8_t *)v40;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v45 = v50;
                        v46 = *(uint8_t *)v1;
                    } else {
                        v45 = *(uint8_t *)v40;
                        v46 = v48;
                    }
                }
                v54 = ((uint64_t)(v46 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v54 = *(uint8_t *)v54 | 1;
            L_b23:
                v39 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v55 = (uint64_t)(v38 + (uint32_t)*(uint8_t *)v40) << 2;
                v56 = v55 + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 1;
                v57 = v55 + (uint64_t)g_148fcf898;
                *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
                v39 = v55 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v39 = *(uint8_t *)v39 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v58 = (void *)*(uint64_t __seg_gs *)0x58;
            v59 = *(uint8_t *)(*(uint64_u *)v58 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v59 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca284 + ((v59 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
        v27 = (uint64_t)g_148fca220;
    }
    return v27;
}

uint64_t sub_145580730(uint32_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v31, v35, v39, v40, v44, v49, v53, v54, v55, v56, v57;
    struct s_145580730_34 *v2;
    struct s_145580730_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v28, v30, v38, v42, v43, v45, v46, v48, v50, v59;
    struct s_145580730_43 *v7;
    struct s_145580730_36 *v8, *v32;
    struct s_145580730_44 *v9;
    struct s_145580730_45 *v10;
    struct s_145580730_37 *v11, *v36;
    struct s_145580730_46 *v12;
    void *v13, *v41, *v58;
    struct s_145580730_47 *v14;
    struct s_145580730_48 *v16;
    struct s_145580730_49 *v19;
    struct s_145580730_50 *v22;
    struct s_145580730_51 *v25;
    struct s_145580730_53 *v29;
    struct s_145580730_57 *v33;
    struct s_145580730_54 *v34;
    struct s_145580730_56 *v37;
    struct s_145580730_41 *v47;
    struct s_145580730_58 *v51;
    struct s_145580730_59 *v52;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 104;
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
            v8 = (struct s_145580730_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145580730_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145580730_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145580730_37 *)v2->f0x1108_64;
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
            *(uint32_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 872);
        v27 = (uint64_t)g_148fca220;
    } else {
        v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v28 == 0) {
            sub_1455db994();
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v29->f0x8_8;
        } else {
            v30 = v28;
        }
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            if (v30 == 0) {
                sub_1455db994();
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v32 = *(ptr_u *)v31;
                v30 = v33->f0x8_8;
            }
            v32->f0x20_64 = v32->f0x20_64 | 0x10000000000;
        }
        if (v30 == 0) {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v34->f0x8_8;
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (v30 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v30 = v37->f0x8_8;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (v30 == 0) {
            sub_1455db994();
        }
        v38 = *(uint8_t *)v1;
        if (v38 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v39 = (uint64_t)&g_148fcf8c4;
            v40 = 0x10000000000;
        } else {
            v41 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = *(uint64_u *)v41 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(uint8_t *)v40;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v43 = *(uint8_t *)v1;
                    v44 = ((uint64_t)(v42 + (uint32_t)v43) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | 1;
                    v45 = v42;
                    v46 = v43;
                } else {
                    sub_1455db994();
                    v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(uint8_t *)v1;
                    v49 = ((uint64_t)(v42 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v49 = *(uint32_u *)v49 | 1;
                    if (v47->f0x8_8 == 0) {
                        sub_1455db994();
                        v50 = *(uint8_t *)v40;
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v51->f0x8_8 == 0) {
                            sub_1455db994();
                            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v53 = ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v53 = *(uint32_u *)v53 | 1;
                            if (v52->f0x8_8 != 0) {
                                v45 = *(uint8_t *)v40;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v45 = *(uint8_t *)v40;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v45 = v50;
                        v46 = *(uint8_t *)v1;
                    } else {
                        v45 = *(uint8_t *)v40;
                        v46 = v48;
                    }
                }
                v54 = ((uint64_t)(v46 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v54 = *(uint8_t *)v54 | 1;
            L_b23:
                v39 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v55 = (uint64_t)(v38 + (uint32_t)*(uint8_t *)v40) << 2;
                v56 = v55 + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 1;
                v57 = v55 + (uint64_t)g_148fcf898;
                *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
                v39 = v55 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v39 = *(uint8_t *)v39 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v58 = (void *)*(uint64_t __seg_gs *)0x58;
            v59 = *(uint8_t *)(*(uint64_u *)v58 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v59 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca288 + ((v59 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
        v27 = (uint64_t)g_148fca220;
    }
    return v27;
}
