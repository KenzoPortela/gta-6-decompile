#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451da8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140a689a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1451da8c0(float a1)
{
    void *v1;
    uint64_t v2, v4, v9, v24, v29, v31, v32, v33, v34, v39, v43, v47, v50, v55, v59, v60, v61, v62, v63;
    uint8_t v3, v5, v7, v11, v13, v19, v21, v23, v26, v27, v30, v36, v38, v46, v48, v49, v51, v52, v54,
        v56, v64, v65;
    float v6;
    struct s_1451da8c0_34 *v8;
    struct s_1451da8c0_44 *v10;
    struct s_1451da8c0_45 *v12;
    struct s_1451da8c0_37 *v14, *v40;
    struct s_1451da8c0_46 *v15;
    struct s_1451da8c0_47 *v16;
    struct s_1451da8c0_38 *v17, *v44;
    struct s_1451da8c0_48 *v18;
    struct s_1451da8c0_50 *v20;
    struct s_1451da8c0_58 *v22;
    struct s_1451da8c0_59 *v25;
    struct s_1451da8c0_60 *v28;
    struct s_1451da8c0_36 *v35;
    struct s_1451da8c0_51 *v37;
    struct s_1451da8c0_55 *v41;
    struct s_1451da8c0_52 *v42;
    struct s_1451da8c0_53 *v45;
    struct s_1451da8c0_42 *v53;
    struct s_1451da8c0_56 *v57;
    struct s_1451da8c0_57 *v58;
    uint8_t local_80[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = *(float_u *)(g_148fca22c + ((v3 + (uint32_t)v5) << 7));
    if (v6 == a1) {
        return v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint8_t *)v4;
    } else {
        v7 = v5;
    }
    if ((v7 & 1) == 0) {
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = 12;
        do {
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            if (v11 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v12->f0x8_8;
            } else {
                v13 = v11;
            }
            v14 = (struct s_1451da8c0_37 *)v8->f0x12a8_64;
            if (v14 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = (struct s_1451da8c0_37 *)v8->f0x12a8_64;
                    v13 = v15->f0x8_8;
                }
                v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v16->f0x8_8;
            }
            v17 = (struct s_1451da8c0_38 *)v8->f0x1108_64;
            if (v17 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = (struct s_1451da8c0_38 *)v8->f0x1108_64;
                    v13 = v18->f0x8_8;
                }
                v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
            }
            v19 = *(uint8_t *)v4;
            if (v19 == 1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v20->f0x8_8;
                    *(uint64_u *)local_80 = *(uint8_t *)v2;
                    if (v21 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = v22->f0x8_8;
                    } else {
                        v23 = v21;
                    }
                    v24 = ((uint64_t)((uint32_t)*(uint64_u *)local_80 + *(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | 1;
                    if (v23 == 0) {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        *(uint8_t *)local_80 = *(uint8_t *)v2;
                        if (v26 != 0) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        *(uint8_t *)local_80 = *(uint8_t *)v2;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(*(uint8_t *)local_80 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 1;
                    if (v27 == 0) {
                        sub_1455db994();
                        v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_80 = *(uint8_t *)v2;
                        if (v30 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_80 = *(uint8_t *)v2;
                    }
                    v31 = ((uint64_t)(*(uint8_t *)local_80 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v32 = (uint64_t)(v19 + (uint32_t)*(uint8_t *)v2) << 2;
                    v33 = v32 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | 1;
                    v34 = v32 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v34 = *(uint8_t *)v34 | 1;
                    v31 = v32 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v31 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 1;
            *(float_u *)(g_148fca220 + v9) = a1;
            v9 = v9 + 128;
        } while (v9 != 780);
    } else {
        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v36 = v35->f0x8_8;
        if (v36 == 0) {
            sub_1455db994();
            v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v38 = v37->f0x8_8;
        } else {
            v38 = v36;
        }
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            if (v38 == 0) {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = *(ptr_u *)v39;
                v38 = v41->f0x8_8;
            }
            v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
        }
        if (v38 == 0) {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v38 = v42->f0x8_8;
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v44 = *(ptr_u *)v43;
        if (v44 != NULL) {
            if (v38 == 0) {
                sub_1455db994();
                v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = *(ptr_u *)v43;
                v38 = v45->f0x8_8;
            }
            v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
        }
        if (v38 == 0) {
            sub_1455db994();
        }
        v46 = *(uint8_t *)v4;
        if (v46 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v47 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v48 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v49 = *(uint8_t *)v4;
                v50 = ((uint64_t)(v48 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v50 = *(uint32_u *)v50 | 1;
                v51 = v48;
                v52 = v49;
            } else {
                sub_1455db994();
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = *(uint8_t *)v4;
                v55 = ((uint64_t)(v48 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
                if (v53->f0x8_8 == 0) {
                    sub_1455db994();
                    v56 = *(uint8_t *)v2;
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v57->f0x8_8 == 0) {
                        sub_1455db994();
                        v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v59 = ((uint64_t)(v56 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v59 = *(uint32_u *)v59 | 1;
                        if (v58->f0x8_8 == 0) {
                            sub_1455db994();
                            v51 = *(uint8_t *)v2;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v51 = *(uint8_t *)v2;
                        }
                        goto L_b27;
                    }
                    v51 = v56;
                    v52 = *(uint8_t *)v4;
                } else {
                    v51 = *(uint8_t *)v2;
                    v52 = v54;
                }
            }
            v60 = ((uint64_t)(v52 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v60 = *(uint8_t *)v60 | 1;
        L_b27:
            v47 = ((uint64_t)(v51 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v61 = (uint64_t)(v46 + (uint32_t)*(uint8_t *)v2) << 2;
            v62 = v61 + (uint64_t)g_148fcf880;
            *(uint32_u *)v62 = *(uint32_u *)v62 | 1;
            v63 = v61 + (uint64_t)g_148fcf898;
            *(uint8_t *)v63 = *(uint8_t *)v63 | 1;
            v47 = v61 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v47 = *(uint8_t *)v47 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v64 = *(uint8_t *)v2;
        }
        v65 = *(uint8_t *)v4;
        *(float_u *)(g_148fca22c + ((v64 + (uint32_t)v65) << 7)) = a1;
        v31 = v65;
    }
    return v31;
}
