#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc2ca0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140d31c90.h"
#include "unsorted/140ddc690.h"
#include "unsorted/14162b900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145525590.h"

void sub_141fc2ca0(struct s_141fc2ca0_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_141fc2ca0_32 *v2;
    uint16_t v3, v19;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v14, v16, v35, v36, v37, v43, v45, v46, v49, v53, v56, v60,
        v61, v63;
    uint32_t v5, v20, v21, v24, v25, v28, v29, v30, v31, v32, v33, v34, v40, v41, v44, v51, v52, v59,
        v64;
    int32_t v6, v13, v15, v18;
    uint128_t v17, v23, v27, v39, v50;
    void *v22, *v26, *v38, *v47, *v48, *v54, *v55, *v57, *v58, *v62;
    struct s_141fc2ca0_33 *v42;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a3;
    v2 = (struct s_141fc2ca0_32 *)sub_140d31d90(*(uint32_u *)a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = v3;
        v4 = 0;
        do {
            v7 = v5;
            v8 = a1->f0x0_64;
            v9 = v7 * 9 + v7 * 18 + v7 + v2->f0x0_64;
            v10 = a1->f0x8_64;
            if (v8 == 0) {
                v11 = ((fn_t)v10)(v9);
            } else {
                v11 = ((fn_t)v10)(v8, v9);
            }
            if ((uint8_t)v11 == 0) {
                v5 = v5 + 1;
            } else {
                v12 = (uint16_t)v5;
                v13 = (uint32_t)v2->f0x8_16 - 1;
                if (v13 > (uint16_t)v5) {
                    v14 = v12 * 9 + v12 * 18 + v12;
                    for (;;) {
                        v15 = (uint32_t)v12 + 1;
                        v16 = v2->f0x0_64 + v14;
                        v17 = *(uint128_u *)(v16 + 28);
                        *(uint128_u *)(v16 + 12) = *(uint128_u *)(v16 + 40);
                        *(uint128_u *)v16 = v17;
                        v18 = (uint32_t)v2->f0x8_16 - 1;
                        if (v18 <= v15) {
                            v19 = v18;
                            break;
                        }
                        v12 = (uint32_t)v15;
                        v14 = v14 + 28;
                    }
                } else {
                    v19 = v13;
                }
                v2->f0x8_16 = v19;
                v6 = v6 - 1;
                v4 = (v4 & 0xffffffffffffff00) | 1;
            }
        } while ((int32_t)v5 < v6);
        if (v2->f0x8_16 != 0) goto L_b47;
    }
    v20 = *(uint32_u *)&g_14ab7eae8;
    if (v20 != 0) {
        v21 = *(uint32_u *)a2;
        v22 = *(ptr_u *)&g_14ab7eaf0;
        v23 = (uint8_t)v21 & 0x7f;
        v24 = v21 >> 7;
        for (;;) {
            v25 = v24 & (v20 - 1);
            v26 = v22 + (uint64_t)v25 * 400;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = (uint16_t)v28;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(v26 + 16 + (uint64_t)v30 * 24) != v21) goto continue_141fc2e8c;
                    v31 = (v25 << 4) | v30;
                    if (v31 == -1) goto L_b47;
                    v32 = v31 >> 4;
                    local_4c = v4;
                    v33 = v32;
                    v34 = v30 & 0xf;
                    v35 = v20;
                    for (;;) {
                        v36 = v32;
                        v37 = v36 * 400;
                        v38 = v22 + v37;
                        v39 = *(uint128_t *)v38;
                        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        v41 = v40 == 0 ? 16 : ctz32(v40);
                        if (v32 != v33) {
                            if (v41 == 0) {
                                v4 = (uint32_t)v4;
                                break;
                            }
                            local_4d = v1;
                            local_48 = v41;
                            v42 = v38 + 16;
                            v43 = 0;
                            for (;;) {
                                v44 = (v42->f0x0_32 >> 7) & (uint32_t)(v35 + 0x1ffffff);
                                if ((v33 < v44 ? (uint32_t)v35 : 0) + (v33 - v44) <= (v32 < v44 ? (uint32_t)v35 : 0) + (v32 - v44)) break;
                                v43 = v43 + 1;
                                v42 = (void *)v42 + 24;
                                if (v41 == v43) {
                                    v45 = v41;
                                    v1 = v1;
                                    goto L_b20;
                                }
                            }
                            v46 = v34;
                            v47 = v22 + (uint64_t)v33 * 400;
                            *(uint8_t *)(v47 + v46) = *(uint8_t *)(v38 + v43);
                            v48 = v47 + v46 * 24;
                            *(uint32_u *)(v48 + 16) = v42->f0x0_32;
                            if (*(uint16_u *)(v48 + 34) != 0) {
                                v49 = *(uint64_u *)(v48 + 24);
                                if (v49 != 0) {
                                    sub_144d9c130(v49);
                                }
                            }
                            *(uint64_u *)(v48 + 24) = v42->f0x8_64;
                            *(uint32_u *)(v48 + 32) = v42->f0x10_32;
                            v42->f0x8_64 = 0;
                            v42->f0x10_32 = 0;
                            v22 = *(ptr_u *)&g_14ab7eaf0;
                            v38 = v22 + v37;
                            v50 = *(uint128_t *)v38;
                            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            v45 = v51 == 0 ? 16 : ctz32(v51);
                            v1 = v1;
                        } else {
                            v45 = v41;
                            v43 = v34;
                        }
                        v52 = v45 - 1;
                        if (v52 != (uint32_t)v43) {
                            v53 = (uint32_t)v43;
                            v54 = v38 + v53 * 24;
                            *(uint8_t *)(v38 + v53) = *(uint8_t *)(v38 + v52);
                            v55 = v38 + (uint64_t)v52 * 24;
                            *(uint32_u *)(v54 + 16) = *(uint32_u *)(v55 + 16);
                            if (*(uint16_u *)(v54 + 34) != 0) {
                                v56 = *(uint64_u *)(v54 + 24);
                                if (v56 != 0) {
                                    sub_144d9c130(v56);
                                }
                            }
                            v57 = v55 + 24;
                            *(uint64_u *)(v54 + 24) = *(uint64_u *)v57;
                            v58 = v55 + 32;
                            *(uint32_u *)(v54 + 32) = *(uint32_u *)v58;
                            *(uint64_u *)v57 = 0;
                            *(uint32_u *)v58 = 0;
                            v22 = *(ptr_u *)&g_14ab7eaf0;
                            v33 = v36;
                            v34 = v52;
                        } else {
                            v33 = v36;
                            v34 = v43;
                        }
                    L_b20:
                        if ((uint32_t)v45 != 16) {
                            v4 = (uint32_t)v4;
                            break;
                        }
                        v59 = *(uint32_u *)&g_14ab7eae8;
                        v32 = (v32 + 1) & (v59 - 1);
                        v35 = v59;
                    }
                    v60 = (uint64_t)v33 * 400 + (uint64_t)v22;
                    v61 = v34;
                    *(uint8_t *)(v61 + v60) = 128;
                    v62 = (void *)(v60 + v61 * 24);
                    if (*(uint16_u *)(v62 + 34) != 0) {
                        v63 = *(uint64_u *)(v62 + 24);
                        if (v63 != 0) {
                            sub_144d9c130(v63);
                        }
                    }
                    *(uint32_u *)&g_14ab7eaec = *(uint32_u *)&g_14ab7eaec - 1;
                    goto L_b47;
                continue_141fc2e8c:
                    v64 = (v29 - 1) & v29;
                    v29 = v64;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    }
L_b47:
    if (((uint8_t)v4 & 1) != 0) {
        sub_145525590(&g_14ab7eab0, *(uint32_u *)a2, v1, 0, 0);
    }
    return;
}
