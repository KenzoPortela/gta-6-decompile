#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a385b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140188d30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404da710.h"
#include "unsorted/141338700.h"
#include "unsorted/14159fdc0.h"
#include "unsorted/14173cd90.h"
#include "unsorted/145258940.h"
#include "unsorted/145ced5e0.h"

void sub_141a385b0(uint32_t a1)
{
    sub_141a385c0(a1); return;
}

void sub_141a385c0(uint32_t a1)
{
    struct s_141a385c0_32 *v1;
    uint32_t v2, v3, v8, v11, v12, v15, v16, v17, v18, v22, v23, v26, v27, v30, v31, v32, v33, v34, v35,
        v36, v42, v43, v46, v51, v52, v54, v55, v56, v62, v64, v65;
    void *v4, *v5, *v6, *v9, *v13, *v21, *v24, *v28, *v40, *v44, *v49, *v57;
    uint64_t v7, v20, v37, v38, v39, v45, v47, v48, v53, v58, v59, v60, v63, v66, v67;
    uint128_t v10, v14, v25, v29, v41, v50;
    struct s_141a385c0_33 *v19;
    struct s_141a385c0_34 *v61;
    bool v68;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a922ec8;
    *(uint32_u *)local_7c = a1;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if (((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    v6 = v5 + 8;
    local_58 = *(uint128_u *)v6;
    sub_145258940(&local_58, &local_70);
    v7 = local_70;
    v8 = *(uint32_u *)&g_14a922c08;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14a922c10;
        v10 = (uint8_t)v7 & 0x7f;
        v11 = (uint32_t)v7 >> 7;
        for (;;) {
            v12 = v11 & (v8 - 1);
            v13 = v9 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v13 + 16 + (v17 << 4)) != v7) goto continue_141a3869e;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) goto break_b16;
                    v19 = *(ptr_u *)(v9 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    if (v19 == NULL) goto break_b16;
                    if (v19->f0x88_16 == 0) goto break_b16;
                    v20 = 0;
                    for (;;) {
                        v21 = *(ptr_u *)(v19->f0x80_64 + (v20 << 3));
                        VCALL(v21, 2)(v21, v7);
                        v20 = v20 + 1;
                        if (v20 >= v19->f0x88_16) goto break_b16;
                    }
                continue_141a3869e:
                    v22 = (v16 - 1) & v16;
                    v16 = v22;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b16:
    v23 = *(uint32_u *)&g_14a922d08;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_14a922d10;
        v25 = (uint8_t)v7 & 0x7f;
        v26 = (uint32_t)v7 >> 7;
        for (;;) {
            v27 = v26 & (v23 - 1);
            v28 = v24 + (uint64_t)v27 * 272;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                for (;;) {
                    v32 = ctz32(v31);
                    if (*(uint64_u *)(v28 + 16 + (v32 << 4)) == v7) {
                        v33 = (v27 << 4) | v32;
                        if (v33 == -1) goto break_b41;
                        v34 = v33 >> 4;
                        v35 = v34;
                        v36 = v32 & 0xf;
                        v37 = v23;
                        for (;;) {
                            v38 = v34;
                            v39 = v38 * 272;
                            v40 = v24 + v39;
                            v41 = *(uint128_t *)v40;
                            v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                            v43 = v42 == 0 ? 16 : ctz32(v42);
                            if (v34 != v35) {
                                if (v43 == 0) break;
                                local_80 = v37 - 1;
                                *(uint64_u *)&local_7c[4] = v43;
                                v44 = v40 + 16;
                                v45 = 0;
                                for (;;) {
                                    v46 = (*(uint32_u *)v44 >> 7) & local_80;
                                    if ((v35 < v46 ? (uint32_t)v37 : 0) + (v35 - v46) <= v34 - v46 + (v34 < v46 ? (uint32_t)v37 : 0)) break;
                                    v45 = v45 + 1;
                                    if (*(uint64_u *)&local_7c[4] == v45) {
                                        v47 = v43;
                                        goto L_b32;
                                    }
                                    v44 = v44 + 16;
                                }
                                v48 = v36;
                                v49 = v24 + (uint64_t)v35 * 272;
                                *(uint8_t *)(v49 + v48) = *(uint8_t *)(v40 + v45);
                                *(uint128_u *)(v49 + (v48 << 4) + 16) = *(uint128_u *)v44;
                                v24 = *(ptr_u *)&g_14a922d10;
                                v40 = v24 + v39;
                                v50 = *(uint128_t *)v40;
                                v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                                v47 = v51 == 0 ? 16 : ctz32(v51);
                            } else {
                                v47 = v43;
                                v45 = v36;
                            }
                            v52 = v47 - 1;
                            if (v52 == (uint32_t)v45) {
                                v35 = v38;
                                v36 = v45;
                            } else {
                                v53 = (uint32_t)v45;
                                *(uint8_t *)(v40 + v53) = *(uint8_t *)(v40 + v52);
                                *(uint128_u *)(v40 + (v53 << 4) + 16) = *(uint128_u *)(v40 + ((uint64_t)v52 << 4) + 16);
                                v24 = *(ptr_u *)&g_14a922d10;
                                v35 = v38;
                                v36 = v52;
                            }
                        L_b32:
                            if ((uint32_t)v47 != 16) break;
                            v54 = *(uint32_u *)&g_14a922d08;
                            v34 = (v34 + 1) & (v54 - 1);
                            v37 = v54;
                        }
                        *(uint8_t *)(v24 + (uint64_t)v35 * 272 + v36) = 128;
                        *(uint32_u *)&g_14a922d0c = *(uint32_u *)&g_14a922d0c - 1;
                        goto break_b41;
                    }
                    v55 = (v31 - 1) & v31;
                    if (v55 == 0) break;
                    v31 = v55;
                }
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
    }
break_b41:
    sub_14159fdc0(local_7c, 0);
    v56 = *(uint32_u *)&g_14a922d4c;
    if (v56 != 0) {
        v57 = *(ptr_u *)&g_14a922d50;
        v58 = (uint64_t)v56 << 3;
        do {
            if (*(uint64_u *)v57 != (uint64_t)v5) goto continue_141a38932;
            local_68 = *(uint128_u *)v6;
            sub_145ced5e0(&local_68, 0);
            v59 = *(uint32_u *)&g_14a922d4c - 1;
            v60 = (v59 << 3) + *(uint64_u *)&g_14a922d50;
            if (v60 != (uint64_t)v57) {
                *(uint64_u *)v57 = *(uint64_u *)v60;
                v59 = *(uint32_u *)&g_14a922d4c - 1;
            }
            *(uint32_u *)&g_14a922d4c = v59;
            break;
        continue_141a38932:
            v57 = v57 + 8;
            v58 = v58 - 8;
        } while (v58 != 0);
    }
    sub_1404da710(v5);
    v61 = *(ptr_u *)&g_14a922ec8;
    v62 = ((uint64_t)v5 - v61->f0x0_64) / v61->f0x8_32;
    v63 = v61->f0x20_64;
    v64 = ((*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) & 0x7f000000) | v62) + 0x1000000;
    v65 = (v64 & 0x7f000000) != 0 ? v64 : (v62 & 0xffffff) | 0x1000000;
    v61->f0x10_32 = v61->f0x10_32 - 1;
    v66 = v65 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v61->f0x28_64 + (v66 << 2)) = ((uint32_t)v63 & 0xffffff) | (v65 & 0x7f000000);
        v67 = v61->f0x20_64;
        v68 = v63 == v67;
        v61->f0x20_64 = v68 ? ((v63 & 0xffffffff00000000) | v66) + 0x100000000 : v67;
        if (v63 != v67) {
            v63 = v68 ? v63 : v67;
        } else {
            break;
        }
    }
    if (v61->f0x18_64 != 0) {
        sub_140189080(v61, v5);
    }
    return;
}
