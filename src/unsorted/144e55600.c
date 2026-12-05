#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e55600.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/142053d20.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144e55600(float a1)
{
    void *v1;
    uint64_t v2, v4, v10, v21, v27, v28, v34, v36, v37, v38, v43, v47, v51, v54, v59, v63, v64, v65, v66,
        v67;
    uint8_t v3, v5, v8, v12, v13, v20, v22, v24, v26, v29, v31, v32, v35, v40, v42, v50, v52, v53, v55,
        v56, v58, v60, v68;
    uint32_t v6, v69;
    float v7;
    struct s_144e55600_34 *v9;
    struct s_144e55600_43 *v11;
    struct s_144e55600_44 *v14;
    struct s_144e55600_37 *v15, *v44;
    struct s_144e55600_45 *v16;
    struct s_144e55600_46 *v17;
    struct s_144e55600_38 *v18, *v48;
    struct s_144e55600_47 *v19;
    struct s_144e55600_50 *v23;
    struct s_144e55600_51 *v25;
    struct s_144e55600_52 *v30;
    struct s_144e55600_53 *v33;
    struct s_144e55600_36 *v39;
    struct s_144e55600_55 *v41;
    struct s_144e55600_59 *v45;
    struct s_144e55600_56 *v46;
    struct s_144e55600_57 *v49;
    struct s_144e55600_42 *v57;
    struct s_144e55600_60 *v61;
    struct s_144e55600_61 *v62;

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
    v7 = *(float_u *)(g_148fca528 + ((v6 << 6) + ((uint64_t)v6 << 2)));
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
        v10 = 8;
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
            v15 = (struct s_144e55600_37 *)v9->f0x12a8_64;
            if (v15 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = (struct s_144e55600_37 *)v9->f0x12a8_64;
                    v13 = v16->f0x8_8;
                }
                v15->f0x20_64 = v15->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v17->f0x8_8;
            }
            v18 = (struct s_144e55600_38 *)v9->f0x1108_64;
            if (v18 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = (struct s_144e55600_38 *)v9->f0x1108_64;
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
            if (v10 == 348) {
                return v21;
            }
            v10 = v10 + 68;
        }
    }
    v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v40 = v39->f0x8_8;
    if (v40 == 0) {
        sub_1455db994();
        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v41->f0x8_8;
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
        }
        v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
    }
    if (v42 == 0) {
        sub_1455db994();
        v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v46->f0x8_8;
    }
    v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v48 = *(ptr_u *)v47;
    if (v48 != NULL) {
        if (v42 == 0) {
            sub_1455db994();
            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v48 = *(ptr_u *)v47;
            v42 = v49->f0x8_8;
        }
        v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
    }
    if (v42 == 0) {
        sub_1455db994();
    }
    v50 = *(uint8_t *)v4;
    if (v50 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
        v51 = (uint64_t)&g_148fcf8c4;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v52 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v53 = *(uint8_t *)v4;
            v54 = ((uint64_t)(v52 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v54 = *(uint32_u *)v54 | 2;
            v55 = v52;
            v56 = v53;
        } else {
            sub_1455db994();
            v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v58 = *(uint8_t *)v4;
            v59 = ((uint64_t)(v52 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v59 = *(uint32_u *)v59 | 2;
            if (v57->f0x8_8 == 0) {
                sub_1455db994();
                v60 = *(uint8_t *)v2;
                v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v61->f0x8_8 == 0) {
                    sub_1455db994();
                    v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v63 = ((uint64_t)(v60 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v63 = *(uint32_u *)v63 | 2;
                    if (v62->f0x8_8 == 0) {
                        sub_1455db994();
                        v55 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v55 = *(uint8_t *)v2;
                    }
                    goto L_b27;
                }
                v55 = v60;
                v56 = *(uint8_t *)v4;
            } else {
                v55 = *(uint8_t *)v2;
                v56 = v58;
            }
        }
        v64 = ((uint64_t)(v56 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v64 = *(uint8_t *)v64 | 2;
    L_b27:
        v51 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
    } else {
        v65 = (uint64_t)(v50 + (uint32_t)*(uint8_t *)v2) << 2;
        v66 = v65 + (uint64_t)g_148fcf880;
        *(uint32_u *)v66 = *(uint32_u *)v66 | 2;
        v67 = v65 + (uint64_t)g_148fcf898;
        *(uint8_t *)v67 = *(uint8_t *)v67 | 2;
        v51 = v65 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v51 = *(uint8_t *)v51 | 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v68 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v68 = *(uint8_t *)v2;
    }
    v69 = v68 + (uint32_t)*(uint8_t *)v4;
    v21 = (v69 << 6) + ((uint64_t)v69 << 2);
    *(float_u *)(g_148fca528 + v21) = a1;
    return v21;
}
