#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f70d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140458660.h"
#include "unsorted/14054b920.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/1455db8cc.h"

int32_t sub_142f70d50(struct s_142f70d50_0 *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    struct s_142f70d50_33 *v1;
    uint64_t v2, v14, v28, v40, v44, v56, v60;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v15, v17, v18, v21, v22, v23, v25, v29, v31, v32, v35, v36,
        v37, v43, v47, v48, v49, v50, v51, v52, v53, v54, v59;
    uint16_t v10, v24, v38, v41, v55, v57;
    void *v12, *v13, *v19, *v26, *v27, *v33;
    uint128_t v16, v20, v30, v34;
    uint8_t v39, v45, v46, v61, v62;
    struct s_142f70d50_37 *v42;
    struct s_142f70d50_41 *v58;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_142f70d50_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v1->f0x38_32;
    v4 = a1->f0x1c_32;
    if (v4 != 1) {
        v5 = v3;
    } else {
        v5 = v3 | v1->f0x3c_32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v6 = v4;
    } else {
        sub_1455db994();
        v6 = a1->f0x1c_32;
    }
    v7 = v1->f0x40_32;
    if (v6 != 1) {
        v8 = v7;
    } else {
        v8 = v7 | v1->f0x44_32;
    }
    v9 = *(uint32_u *)&g_147efea98;
    if ((~v9 & v5) != 0 || (v9 & v8) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v10 = v1->f0x30_16;
    if (v10 == 0) {
        v2 = 0;
    } else {
        v11 = *(uint32_u *)&g_147efe970;
        if (v11 == 0) {
            v2 = 0;
        } else {
            v12 = *(ptr_u *)&g_147efe978;
            v13 = (void *)v1->f0x28_64;
            v14 = 0;
            do {
                v15 = *(uint32_u *)(v13 + (v14 << 2));
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & (v11 - 1);
                    v19 = v12 + (uint64_t)v18 * 80;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 == 0) {
                        rbp = v21;
                    } else {
                        rbp = (uint16_t)v21;
                        for (;;) {
                            v22 = ctz32((uint32_t)rbp);
                            if (*(uint32_u *)(v19 + ((uint64_t)v22 << 2) + 16) == v15) {
                                if ((v22 | (v18 << 4)) == -1) goto break_b22;
                                v2 = 0;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                            }
                            v23 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                            if (v23 != 0) {
                                rbp = v23;
                            } else {
                                rbp = v23;
                                break;
                            }
                        }
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            break_b22:
                v14 = v14 + 1;
            } while (v14 != v10);
            v2 = v15;
        }
    }
    v24 = v1->f0x20_16;
    if (v24 != 0) {
        v25 = *(uint32_u *)&g_147efe970;
        if (v25 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v26 = *(ptr_u *)&g_147efe978;
        v27 = (void *)v1->f0x18_64;
        v28 = 0;
        do {
            v29 = *(uint32_u *)(v27 + (v28 << 2));
            v30 = (uint8_t)v29 & 0x7f;
            v31 = v29 >> 7;
            for (;;) {
                v32 = v31 & (v25 - 1);
                v33 = v26 + (uint64_t)v32 * 80;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    rbp = (uint16_t)v35;
                    do {
                        v36 = ctz32((uint32_t)rbp);
                        if (*(uint32_u *)(v33 + ((uint64_t)v36 << 2) + 16) != v29) goto continue_142f70f21;
                        if ((v36 | (v32 << 4)) != -1) goto break_142f70f4f;
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    continue_142f70f21:
                        v37 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                        rbp = v37;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v31 = v32 + 1;
            }
        break_142f70f4f:
            v28 = v28 + 1;
        } while (v28 != v24);
        v2 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
        if ((a1->f0x21_8 & 2) != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = a1->f0x1c_32;
    }
    v38 = v1->f0x10_16;
    v39 = 1;
    if (v38 != 0) {
        v40 = 0;
        v41 = v38;
        do {
            v42 = *(ptr_u *)(v1->f0x8_64 + (v40 << 3));
            if (v42 == NULL) goto continue_b49;
            VCALL(v42, 3)(v42, &local_48);
            v43 = local_48 & (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & 7);
            local_48 = v43;
            if (v43 != 0) {
                v44 = VCALL(v42, 2)(v42, &g_147efe990);
                v45 = a1->f0x21_8;
                v46 = v42->f0x20_8;
                if (v46 == (uint8_t)v44) {
                    if ((v45 & 2) != 0) {
                        v39 = 0;
                        v41 = v1->f0x10_16;
                        goto continue_b49;
                    }
                } else if ((v45 & 2) == 0) {
                    v41 = v1->f0x10_16;
                    goto continue_b49;
                }
                v39 = v46 != (uint8_t)v44;
                goto L_b52;
            }
            v41 = v1->f0x10_16;
        continue_b49:
            v40 = v40 + 1;
        } while (v40 < v41);
    }
L_b52:
    v47 = a1->f0x1c_32;
    if ((v39 & (v47 == 1)) != 0) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((~v39 | (v47 != 0)) & 1) != 0) {
        if (((v39 | (v47 != 1)) & 1) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        a1->f0x1c_32 = 0;
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    a1->f0x1c_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v48 = a1->f0x1c_32;
        v49 = v1->f0x38_32;
        if (v48 != 1) {
            v50 = v48;
        } else {
            v50 = 1;
            v49 = v49 | v1->f0x3c_32;
        }
    } else {
        v51 = v1->f0x38_32;
        v50 = 1;
        v49 = v51 | v1->f0x3c_32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = a1->f0x1c_32;
    }
    v52 = v1->f0x40_32;
    if (v50 != 1) {
        v53 = v52;
    } else {
        v53 = v52 | v1->f0x44_32;
    }
    v54 = *(uint32_u *)&g_147efea98;
    if ((~v54 & v49) != 0 || (v54 & v53) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = a1->f0x1c_32;
    }
    v55 = v1->f0x10_16;
    if (v55 == 0) {
        v2 = 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v56 = 0;
    v2 = 1;
    v57 = v55;
    do {
        v58 = *(ptr_u *)(v1->f0x8_64 + (v56 << 3));
        if (v58 == NULL) goto continue_b77;
        VCALL(v58, 3)(v58, &local_44);
        v59 = local_44 & (((uint32_t)1 << ((uint8_t)v50 & 0x1f)) & 7);
        local_44 = v59;
        if (v59 != 0) {
            v60 = VCALL(v58, 2)(v58, &g_147efe990);
            v61 = a1->f0x21_8;
            v62 = v58->f0x20_8;
            if (v62 == (uint8_t)v60) {
                if ((v61 & 2) != 0) {
                    v2 = 0;
                    v57 = v1->f0x10_16;
                    goto continue_b77;
                }
            } else if ((v61 & 2) == 0) {
                v57 = v1->f0x10_16;
                goto continue_b77;
            }
            v2 = (uint32_t)((v60 & 0xffffffffffffff00) | (uint8_t)(v62 != (uint8_t)v60));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v57 = v1->f0x10_16;
    continue_b77:
        v56 = v56 + 1;
    } while (v56 < v57);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
