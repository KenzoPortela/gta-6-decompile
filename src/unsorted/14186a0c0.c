#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186a0c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14053dc50.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140e1f6a0.h"
#include "unsorted/14266bc20.h"
#include "unsorted/144f61e80.h"
#include "unsorted/145741b00.h"
#include "unsorted/145c3dce0.h"

void sub_14186a0c0(uint8_t a1, uint8_t a2)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_144f61e80(&local_1c);
    v1 = local_1c;
    if (v1 != 0) {
        sub_14186a160(*(uint64_u *)&g_14a922f78, a1, v1);
    }
    sub_14186a110(*(uint64_u *)&g_14a4bbff8, a1, a2); return;
}

void sub_14186a110(void *a1, uint8_t a2, uint8_t a3)
{
    struct s_14186a110_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_14186a110_32 *)sub_140e1f6a0(a1, a2);
        if (v1 != NULL && (v1->f0xf8_8 & 1) != 0) {
            sub_14266ca90(a1, a2, a3); return;
        }
    }
    return;
}

void sub_14186a160(struct s_14186a160_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v19, v20, v21, v22, v25, v26, v29, v30, v31,
        v32, v33, v34, v35, v42, v43, v44, v45, v49, v50, v51, v55, v56, v60, v62, v63;
    void *v5, *v9, *v23, *v27, *v36, *v37, *v40, *v47, *v48, *v57, *v58, *v59;
    uint128_t v6, v10, v24, v28, v41, v54;
    uint64_t v15, v17, v18, v38, v39, v46, v52, v53, v61;
    bool v16;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x18_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a3) goto continue_14186a399;
                v14 = (v8 << 4) | v13;
                v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = v14 == -1;
                v17 = (v16 ? 0 : v15 + 16) + 8;
                v18 = v14 != -1 ? v17 : 0;
                if (v16) {
                    return;
                }
                v19 = *(uint32_u *)v17;
                if (v19 == 0) {
                    return;
                }
                v20 = (uint32_t)a2 * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v22 = (v21 >> 16) ^ v21;
                v23 = *(ptr_u *)(v15 + 32);
                v24 = (uint8_t)v22 & 0x7f;
                v25 = v22 >> 7;
                for (;;) {
                    v26 = v25 & (v19 - 1);
                    v27 = v23 + ((uint64_t)v26 << 5);
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint8_t *)(v27 + v31 + 16) != a2) goto continue_14186a378;
                            v32 = (v26 << 4) | v31;
                            if (v32 == -1) {
                                return;
                            }
                            v33 = v32 >> 4;
                            v34 = v33;
                            v35 = v31 & 0xf;
                            for (;;) {
                                v36 = (void *)(v18 + 8);
                                v37 = *(ptr_u *)v36;
                                v38 = v33;
                                v39 = v38 << 5;
                                v40 = v37 + v39;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                v43 = v42 == 0 ? 16 : ctz32(v42);
                                if (v33 != v34) {
                                    if (v43 == 0) break;
                                    v44 = *(uint32_u *)v18;
                                    local_50 = v44;
                                    v45 = v44 - 1;
                                    local_58 = v45;
                                    local_48 = v43;
                                    v46 = 0;
                                    for (;;) {
                                        v47 = v40 + v46;
                                        v48 = v47 + 16;
                                        v49 = (uint32_t)*(uint8_t *)v48 * 0x85ebca6b;
                                        v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                                        v51 = ((v50 >> 7) ^ (v50 >> 23)) & v45;
                                        local_54 = v51;
                                        *(uint64_u *)local_60 = v34 - v51;
                                        *(uint32_u *)local_60 = (v34 < v51 ? v44 : 0) + (uint32_t)*(uint64_u *)local_60;
                                        if (*(uint32_u *)local_60 <= (v33 < v51 ? v44 : 0) + (v33 - v51)) break;
                                        v46 = v46 + 1;
                                        if (v43 == v46) {
                                            v52 = v43;
                                            goto L_b17;
                                        }
                                    }
                                    v53 = v35 + ((uint64_t)v37 + ((uint64_t)v34 << 5));
                                    *(uint8_t *)v53 = *(uint8_t *)v47;
                                    *(uint8_t *)(v53 + 16) = *(uint8_t *)v48;
                                    v40 = (void *)(*(uint64_u *)v36 + v39);
                                    v54 = *(uint128_t *)v40;
                                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                    v52 = v55 != 0 ? ctz32(v55) : 16;
                                } else {
                                    v52 = v43;
                                    v46 = v35;
                                }
                                v56 = v52 - 1;
                                if (v56 != (uint32_t)v46) {
                                    v57 = v40 + v56;
                                    v58 = v40 + (uint32_t)v46;
                                    *(uint8_t *)v58 = *(uint8_t *)v57;
                                    *(uint8_t *)(v58 + 16) = *(uint8_t *)(v57 + 16);
                                    v34 = v38;
                                    v35 = v56;
                                } else {
                                    v34 = v38;
                                    v35 = v46;
                                }
                            L_b17:
                                if ((uint32_t)v52 != 16) {
                                    v37 = *(ptr_u *)v36;
                                    break;
                                }
                                v33 = (v33 + 1) & (*(uint32_u *)v18 - 1);
                            }
                            *(uint8_t *)(v37 + ((uint64_t)v34 << 5) + v35) = 128;
                            v59 = (void *)(v18 + 4);
                            v60 = *(uint32_u *)v59;
                            *(uint32_u *)v59 = v60 - 1;
                            if (v60 != 1) {
                                return;
                            }
                            v61 = sub_145741b00(a1->f0x10_32, a1->f0x18_64, a3);
                            if ((uint32_t)v61 == -1) {
                                return;
                            }
                            sub_145c3dce0((void *)a1 + 16, (uint32_t)v61); return;
                        continue_14186a378:
                            v62 = (v30 - 1) & v30;
                            v30 = v62;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return;
                    }
                    v25 = v26 + 1;
                }
            continue_14186a399:
                v63 = (v12 - 1) & v12;
                v12 = v63;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
