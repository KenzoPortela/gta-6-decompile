#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557e540.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140a689a0.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1455db8cc.h"

void sub_14557e540(uint64_t a1)
{
    uint64_t v1, v3, v14, v16, v22, v23, v29, v31, v32, v33, v34, v38, v42, v46, v47, v51, v56, v60, v61,
        v62, v63, v64, v67;
    struct s_14557e540_34 *v2;
    struct s_14557e540_42 *v4;
    uint8_t v5, v6, v13, v17, v19, v21, v24, v26, v27, v30, v35, v37, v45, v49, v50, v52, v53, v55, v57,
        v66;
    struct s_14557e540_43 *v7;
    struct s_14557e540_36 *v8, *v39;
    struct s_14557e540_44 *v9;
    struct s_14557e540_45 *v10;
    struct s_14557e540_37 *v11, *v43;
    struct s_14557e540_46 *v12;
    void *v15, *v48, *v65;
    struct s_14557e540_49 *v18;
    struct s_14557e540_50 *v20;
    struct s_14557e540_51 *v25;
    struct s_14557e540_52 *v28;
    struct s_14557e540_53 *v36;
    struct s_14557e540_57 *v40;
    struct s_14557e540_54 *v41;
    struct s_14557e540_55 *v44;
    struct s_14557e540_41 *v54;
    struct s_14557e540_58 *v58;
    struct s_14557e540_59 *v59;
    uint32_t v68, v69;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 88;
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
            v8 = (struct s_14557e540_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14557e540_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14557e540_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14557e540_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v14 = (uint64_t)&g_148fcf8c4;
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint8_t *)v16;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                    } else {
                        v21 = v19;
                    }
                    v22 = v17 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 1;
                    if (v21 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        if (v26 != 0) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v24 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 1;
                    if (v27 != 0) {
                        v30 = *(uint8_t *)v16;
                    } else {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v14 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 1;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
                    v14 = v31 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            v34 = v3 + (uint64_t)g_148fca220;
            *(uint32_u *)v34 = (*(uint32_u *)v34 & 0xfffffffd) | ((uint32_t)(uint8_t)a1 << 1);
            if (v3 == 728) {
                return;
            }
            v3 = v3 + 128;
        }
    }
    v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v35 == 0) {
        sub_1455db994();
        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v37 = v36->f0x8_8;
        a1 = (uint32_t)a1;
    } else {
        v37 = v35;
    }
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v39 = *(ptr_u *)v38;
    if (v39 != NULL) {
        if (v37 == 0) {
            sub_1455db994();
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = *(ptr_u *)v38;
            v37 = v40->f0x8_8;
            a1 = (uint32_t)a1;
        }
        v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
    }
    if (v37 == 0) {
        sub_1455db994();
        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v37 = v41->f0x8_8;
        a1 = (uint32_t)a1;
    }
    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v43 = *(ptr_u *)v42;
    if (v43 != NULL) {
        if (v37 == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v43 = *(ptr_u *)v42;
            v37 = v44->f0x8_8;
            a1 = (uint32_t)a1;
        }
        v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
    }
    if (v37 == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v45 = *(uint8_t *)v1;
    if (v45 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v46 = (uint64_t)&g_148fcf8c4;
        v47 = 0x10000000000;
    } else {
        v48 = (void *)*(uint64_t __seg_gs *)0x58;
        v47 = *(uint64_u *)v48 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v48 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint8_t *)v47;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v50 = *(uint8_t *)v1;
                v51 = ((uint64_t)(v49 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v51 = *(uint32_u *)v51 | 1;
                v52 = v49;
                v53 = v50;
            } else {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = *(uint8_t *)v1;
                v56 = ((uint64_t)(v49 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 1;
                if (v54->f0x8_8 == 0) {
                    sub_1455db994();
                    v57 = *(uint8_t *)v47;
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v58->f0x8_8 == 0) {
                        sub_1455db994();
                        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v60 = ((uint64_t)(v57 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v60 = *(uint32_u *)v60 | 1;
                        if (v59->f0x8_8 == 0) {
                            sub_1455db994();
                            v52 = *(uint8_t *)v47;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v52 = *(uint8_t *)v47;
                        }
                        a1 = (uint32_t)a1;
                        goto L_b25;
                    }
                    v52 = v57;
                    v53 = *(uint8_t *)v1;
                } else {
                    v52 = *(uint8_t *)v47;
                    v53 = v55;
                }
            }
            v61 = ((uint64_t)(v53 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v61 = *(uint8_t *)v61 | 1;
            a1 = (uint32_t)a1;
        L_b25:
            v46 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v62 = (uint64_t)(v45 + (uint32_t)*(uint8_t *)v47) << 2;
            v63 = v62 + (uint64_t)g_148fcf880;
            *(uint32_u *)v63 = *(uint32_u *)v63 | 1;
            v64 = v62 + (uint64_t)g_148fcf898;
            *(uint8_t *)v64 = *(uint8_t *)v64 | 1;
            v46 = v62 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v46 = *(uint8_t *)v46 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v65 = (void *)*(uint64_t __seg_gs *)0x58;
        v66 = *(uint8_t *)(*(uint64_u *)v65 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v65 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v66 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v67 = ((v66 + (uint32_t)*(uint8_t *)v1) << 7) + (uint64_t)g_148fca278;
    v68 = *(uint32_u *)v67;
    if ((uint8_t)a1 != 0) {
        v69 = 2;
    } else {
        v69 = 0;
    }
    *(uint32_u *)v67 = (v68 & 0xfffffffd) | v69;
    return;
}
