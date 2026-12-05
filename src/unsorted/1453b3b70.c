#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b3b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/142053d20.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1453b3b70(float a1)
{
    void *v1;
    uint64_t v2, v4, v10, v21, v27, v28, v34, v36, v37, v38, v42, v46, v50, v53, v58, v62, v63, v64, v65,
        v66;
    uint8_t v3, v5, v8, v12, v13, v20, v22, v24, v26, v29, v31, v32, v35, v39, v41, v49, v51, v52, v54,
        v55, v57, v59, v67;
    uint32_t v6, v68;
    float v7;
    struct s_1453b3b70_34 *v9;
    struct s_1453b3b70_43 *v11;
    struct s_1453b3b70_44 *v14;
    struct s_1453b3b70_37 *v15, *v43;
    struct s_1453b3b70_45 *v16;
    struct s_1453b3b70_46 *v17;
    struct s_1453b3b70_38 *v18, *v47;
    struct s_1453b3b70_47 *v19;
    struct s_1453b3b70_50 *v23;
    struct s_1453b3b70_51 *v25;
    struct s_1453b3b70_52 *v30;
    struct s_1453b3b70_53 *v33;
    struct s_1453b3b70_55 *v40;
    struct s_1453b3b70_59 *v44;
    struct s_1453b3b70_56 *v45;
    struct s_1453b3b70_57 *v48;
    struct s_1453b3b70_42 *v56;
    struct s_1453b3b70_60 *v60;
    struct s_1453b3b70_61 *v61;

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
    v6 = v3 + (uint32_t)v5;
    v7 = *(float_u *)(g_148fca540 + ((v6 << 6) + ((uint64_t)v6 << 2)));
    if (v7 == a1) {
        return v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint8_t *)v4;
    } else {
        v8 = v5;
    }
    if ((v8 & 1) == 0) {
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v10 = 32;
        for (;;) {
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            if (v12 != 0) {
                v13 = v12;
            } else {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v14->f0x8_8;
            }
            v15 = (struct s_1453b3b70_37 *)v9->f0x12a8_64;
            if (v15 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = (struct s_1453b3b70_37 *)v9->f0x12a8_64;
                    v13 = v16->f0x8_8;
                }
                v15->f0x20_64 = v15->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v17->f0x8_8;
            }
            v18 = (struct s_1453b3b70_38 *)v9->f0x1108_64;
            if (v18 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = (struct s_1453b3b70_38 *)v9->f0x1108_64;
                    v13 = v19->f0x8_8;
                }
                v18->f0x20_64 = v18->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
            }
            v20 = *(uint8_t *)v4;
            if (v20 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v21 = (uint64_t)&g_148fcf8c4;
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
                v27 = v22 + (uint32_t)*(uint8_t *)v4;
                v28 = (v27 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 2;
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
                v34 = ((uint64_t)(v29 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v34 = *(uint32_u *)v34 | 2;
                if (v32 != 0) {
                    v35 = *(uint8_t *)v2;
                } else {
                    sub_1455db994();
                    v35 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v21 = ((uint64_t)(v35 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v36 = (uint64_t)(v20 + (uint32_t)*(uint8_t *)v2) << 2;
                v37 = v36 + (uint64_t)g_148fcf880;
                *(uint32_u *)v37 = *(uint32_u *)v37 | 2;
                v38 = v36 + (uint64_t)g_148fcf898;
                *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
                v21 = v36 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v21 = *(uint8_t *)v21 | 2;
            *(float_u *)(g_148fca520 + v10) = a1;
            if (v10 == 372) {
                return v21;
            }
            v10 = v10 + 68;
        }
    }
    v39 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v39 == 0) {
        sub_1455db994();
        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v41 = v40->f0x8_8;
    } else {
        v41 = v39;
    }
    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v43 = *(ptr_u *)v42;
    if (v43 != NULL) {
        if (v41 == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v43 = *(ptr_u *)v42;
            v41 = v44->f0x8_8;
        }
        v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
    }
    if (v41 == 0) {
        sub_1455db994();
        v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v41 = v45->f0x8_8;
    }
    v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v47 = *(ptr_u *)v46;
    if (v47 != NULL) {
        if (v41 == 0) {
            sub_1455db994();
            v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v47 = *(ptr_u *)v46;
            v41 = v48->f0x8_8;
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
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v52 = *(uint8_t *)v4;
            v53 = ((uint64_t)(v51 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v53 = *(uint32_u *)v53 | 2;
            v54 = v51;
            v55 = v52;
        } else {
            sub_1455db994();
            v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v57 = *(uint8_t *)v4;
            v58 = ((uint64_t)(v51 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v58 = *(uint32_u *)v58 | 2;
            if (v56->f0x8_8 == 0) {
                sub_1455db994();
                v59 = *(uint8_t *)v2;
                v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v60->f0x8_8 == 0) {
                    sub_1455db994();
                    v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v62 = ((uint64_t)(v59 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v62 = *(uint32_u *)v62 | 2;
                    if (v61->f0x8_8 == 0) {
                        sub_1455db994();
                        v54 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v54 = *(uint8_t *)v2;
                    }
                    goto L_b27;
                }
                v54 = v59;
                v55 = *(uint8_t *)v4;
            } else {
                v54 = *(uint8_t *)v2;
                v55 = v57;
            }
        }
        v63 = ((uint64_t)(v55 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v63 = *(uint8_t *)v63 | 2;
    L_b27:
        v50 = ((uint64_t)(v54 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
    } else {
        v64 = (uint64_t)(v49 + (uint32_t)*(uint8_t *)v2) << 2;
        v65 = v64 + (uint64_t)g_148fcf880;
        *(uint32_u *)v65 = *(uint32_u *)v65 | 2;
        v66 = v64 + (uint64_t)g_148fcf898;
        *(uint8_t *)v66 = *(uint8_t *)v66 | 2;
        v50 = v64 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v50 = *(uint8_t *)v50 | 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v67 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v67 = *(uint8_t *)v2;
    }
    v68 = v67 + (uint32_t)*(uint8_t *)v4;
    v21 = (v68 << 6) + ((uint64_t)v68 << 2);
    *(float_u *)(g_148fca540 + v21) = a1;
    return v21;
}
