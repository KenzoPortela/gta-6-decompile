#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301c790.h"
#include "unsorted/140001000.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/141a9d720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14301c790(struct s_14301c790_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v13, v16, v19, v23, v27, v30, v31, v35, v36, v39, v40, v41, v42, v44, v50, v52, v53,
        v56, v57, v58, v59, v61;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v17, v18, v21, v24, v28, v43, v45, v47, v49, v60,
        v62;
    void *v4, *v14, *v15, *v20, *v22, *v25, *v29, *v33, *v37, *v48, *v54, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78;
    uint128_t v26, v34, v38, v51, v55;
    bool v32;
    uint16_t v46;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x50_32;
    v2 = a1->f0x5c_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = NULL;
    } else {
        if (v2 < 14) {
            v3 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v3 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = (uint64_t)(uint32_t)v3 * 208;
        v4 = (void *)sub_144d9c140(16, v11);
        if (v4 == NULL) {
            __trap("bp");
        }
        v12 = 0;
        do {
            *(uint64_u *)(v4 + v12) = 0x8080808080808080;
            *(uint64_u *)(v4 + v12 + 8) = 0x8080808080808080;
            v12 = v12 + 208;
        } while (v11 != v12);
        v13 = a1->f0x5c_32;
        if (v13 != 0) {
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            local_70 = a3;
            local_6c = v1;
            local_68 = a2;
            local_58 = (uint64_t)a1;
            v15 = (void *)a1->f0x60_64;
            v16 = v3 + 0x1ffffff;
            v17 = *(uint64_u *)v14;
            local_64 = v16;
            local_50 = v3;
            v18 = v17 + 5192;
            v19 = v13;
            do {
                v20 = v15 + 16;
                local_48 = (uint64_t)v15;
                local_60 = (uint64_t)v20;
                v21 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v15 + v21))) goto continue_b24;
                    v22 = v20 + v21 * 12;
                    v23 = *(uint32_u *)v22;
                    v24 = (v23 >> 7) & v16;
                    for (;;) {
                        v25 = v4 + v24 * 208;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        if (v27 != 0) break;
                        v24 = ((uint32_t)v24 + 1) & (uint32_t)(v3 - 1);
                    }
                    v28 = ctz32(v27);
                    *(uint8_t *)(v25 + v28) = (uint8_t)v23 & 0x7f;
                    v29 = v25 + v28 * 12;
                    *(uint32_u *)(v29 + 16) = *(uint32_u *)v22;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = v19;
                    }
                    if (*(uint64_u *)v18 == 0) {
                        *(uint32_u *)(v29 + 20) = 0;
                    }
                    *(uint32_u *)(v29 + 20) = *(uint32_u *)(v22 + 4);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = v19;
                    }
                    if (*(uint64_u *)v18 == 0) {
                        *(uint32_u *)(v29 + 24) = 0;
                    }
                    *(uint32_u *)(v29 + 24) = *(uint32_u *)(v22 + 8);
                    v19 = v19 - 1;
                continue_b24:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v15 = v15 + 208;
            } while (v19 != 0);
        }
    }
    if (a3 == 0) {
        v30 = v1;
    } else {
        v31 = a1->f0x58_32;
        v32 = v31 == 0;
        if (v32) {
            v30 = v1;
        } else {
            v33 = (void *)a1->f0x60_64;
            v34 = (uint8_t)a3 & 0x7f;
            v35 = a3 >> 7;
            for (;;) {
                v36 = v35 & (v31 - 1);
                v37 = v33 + (uint64_t)v36 * 208;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = (uint16_t)v39;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(v37 + 16 + (uint64_t)v41 * 12) != a3) goto continue_14301ca80;
                        v42 = (v36 << 4) | v41;
                        if (v42 == -1) {
                            v30 = v1;
                            goto break_b39;
                        }
                        v43 = (uint64_t)v33 + (uint64_t)(v42 >> 4) * 208 + (uint64_t)(v41 & 0xf) * 12;
                        v30 = ~*(uint32_u *)(v43 + 24) & (v1 | *(uint32_u *)(v43 + 20));
                        goto break_b39;
                    continue_14301ca80:
                        v44 = (v40 - 1) & v40;
                        v40 = v44;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                    v30 = v1;
                    break;
                }
                v35 = v36 + 1;
            }
        }
    break_b39:
        v45 = sub_140c5f790(a3);
        if (v45 != 0) {
            v46 = *(uint16_u *)(v45 + 72);
            if (v46 != 0) {
                if (!v32) {
                    v47 = *(uint64_u *)(v45 + 64);
                    v48 = (void *)a1->f0x60_64;
                    v49 = v47;
                    do {
                        v50 = *(uint32_u *)v49;
                        v51 = (uint8_t)v50 & 0x7f;
                        v52 = v50 >> 7;
                        for (;;) {
                            v53 = v52 & (v31 - 1);
                            v54 = v48 + (uint64_t)v53 * 208;
                            v55 = *(uint128_t *)v54;
                            v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v56 != 0) {
                                v57 = (uint16_t)v56;
                                do {
                                    v58 = ctz32(v57);
                                    if (*(uint32_u *)(v54 + 16 + (uint64_t)v58 * 12) != v50) goto continue_14301cb4b;
                                    v59 = (v53 << 4) | v58;
                                    if (v59 == -1) goto break_b52;
                                    v60 = (uint64_t)(v59 >> 4) * 208 + (uint64_t)v48 + (uint64_t)(v58 & 0xf) * 12;
                                    v30 = ~*(uint32_u *)(v60 + 24) & (v30 | *(uint32_u *)(v60 + 20));
                                    goto break_b52;
                                continue_14301cb4b:
                                    v61 = (v57 - 1) & v57;
                                    v57 = v61;
                                } while (v57 != 0);
                            }
                            if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                            v52 = v53 + 1;
                        }
                    break_b52:
                        v49 = v49 + 4;
                    } while (v49 != v47 + ((uint64_t)v46 << 2));
                }
            }
        }
    }
    if ((uint32_t)v3 != 0) {
        v62 = 0;
        do {
            v63 = v4 + v62;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v63 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v63 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v63 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v63 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v63 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v63 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v63 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v63 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v63 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v63 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v63 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v63 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v63 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v63 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v63 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v62 = v62 + 208;
        } while ((uint64_t)(uint32_t)v3 * 208 != v62);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    return (v30 >> (a2 & 0x1f)) & 1;
}

int32_t sub_14301ccb0(struct s_14301ccb0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rsi;
    struct s_14301c790_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    float v5, v10;
    struct s_14301ccb0_32 *v6;
    void *v7;
    uint128_t v8, v9;
    struct s_14301c790_0 *v11;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14301c790_0 *)a1->f0x38_64;
    local_bc = a4;
    local_c0 = a3;
    if (v1 != NULL) {
        if ((uint8_t)sub_14301c790(v1, local_c0, local_bc) != 0) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = 0;
    v5 = 3.4028235e38f;
    v2 = 0;
    do {
        v6 = (struct s_14301ccb0_32 *)sub_144f1f810(*(uint32_u *)((void *)a1 + v4 + 8));
        if (v6 == NULL) goto continue_b13;
        local_b8 = *(uint128_t *)a2;
        v7 = (void *)v6->f0x18_64;
        if (v7 == NULL) goto continue_b13;
        v8 = *(uint128_t *)((void *)v6 + 144);
        v9 = local_b8;
        local_88 = *(uint128_t *)((void *)v6 + 160);
        local_78 = v8;
        local_98 = v9;
        local_a8 = v9;
        if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b13;
        if ((uint8_t)VCALL(v7, 8)(v7, &local_b8, &local_98, &local_a8)   == 0) goto continue_b13;
        v10 = v6->f0x84_f32;
        if (!(v5 > v10)) goto continue_b13;
        v11 = (struct s_14301c790_0 *)sub_144f93d60(v6->f0x24_32, v6->f0x28_64, 49);
        if (v11 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_14301c790(v11, local_c0, local_bc);
        }
        v5 = v10;
    continue_b13:
        v4 = v4 + 4;
    } while ((uint64_t)v3 << 2 != v4);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
