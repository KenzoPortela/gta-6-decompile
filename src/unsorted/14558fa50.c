#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14558fa50.h"
#include "unsorted/141063fe0.h"
#include "unsorted/141bc5a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14553bd00.h"

void sub_14558fa50(struct s_14558fa50_0 *a1, struct s_14558fa50_1 *a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v49, v50, v54, v57, v61, v62;
    uint64_t v3, v7, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v48, v51, v55, v64;
    struct s_14558fa50_32 *v5, *v6;
    uint8_t v9;
    void *v12, *v17, *v44, *v46, *v47, *v52, *v56, *v58, *v59, *v60, *v63, *v65;
    bool v13;
    uint128_t v18, v53;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xc_32 + v1;
    if (a1->f0x8_32 >= v2) {
        v3 = v1;
    } else {
        sub_14553bd00((void *)a1 + 8, v2);
        v4 = a2->f0x4_32;
        if (v4 == 0) {
            return;
        }
        v3 = v4;
    }
    v5 = (struct s_14558fa50_32 *)a2->f0x8_64;
    v6 = v5;
    do {
        v7 = a1->f0xc_32;
        v8 = v6->f0x0_32;
        local_90 = (uint64_t)v6;
        local_98 = v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        local_84 = v10;
        local_88 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        for (;;) {
            v11 = a1->f0x18_32;
            v12 = (void *)a1->f0x20_64;
            v13 = v11 == 0;
            if (v13) {
                v14 = 0;
            } else {
                v15 = v11 - 1;
                v16 = v15 & v10;
                for (;;) {
                    v17 = v12 + (uint64_t)v16 * 208;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v18));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + 16 + (uint64_t)v21 * 12) != v8) goto continue_14558fb62;
                            v22 = v11 << 4;
                            v23 = v21 | (v16 << 4);
                            if (v23 != v22) {
                                v24 = v23;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v24 >> 4) * 208 + (v24 & 0xf)))) {
                                        v25 = v24;
                                        goto L_b31;
                                    }
                                    v26 = v24 + 1;
                                    v24 = v26;
                                } while (v22 != v24);
                                v25 = v22;
                            } else {
                                v25 = v22;
                            }
                        L_b31:
                            goto break_b32;
                        continue_14558fb62:
                            v27 = (v20 - 1) & v20;
                            v20 = v27;
                        } while (v20 != 0);
                    }
                    v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v28 != 0) break;
                    v16 = (v16 + 1) & v15;
                }
                v29 = a1->f0x1c_32;
                if (v29 != v11 * 1392 / 100) {
                    v30 = ctz32(v28);
                    v31 = (v16 << 4) | v30;
                    *(uint8_t *)(v17 + v30) = v9;
                    a1->f0x1c_32 = a1->f0x1c_32 + 1;
                    v12 = (void *)a1->f0x20_64;
                    v32 = a1->f0x18_32 << 4;
                    if (v31 != v32) {
                        v25 = v31;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf)))) break;
                            v33 = v25 + 1;
                            if (v32 == v33) {
                                v25 = v32;
                                break;
                            }
                            v25 = v33;
                        }
                    } else {
                        v25 = v31;
                    }
                    *(uint32_u *)(v12 + (uint64_t)(v25 >> 4) * 208 + (uint64_t)(v25 & 0xf) * 12 + 16) = v8;
                    break;
                }
                v14 = v29;
            }
            v34 = v14 << 1;
            v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
            v36 = (v35 >> 1) | v35;
            v37 = (v36 >> 2) | v36;
            v38 = (v37 >> 4) | v37;
            v39 = (v38 >> 8) | v38;
            v40 = ((v39 >> 16) | v39) + 1;
            v41 = (v40 >> 4) * 208;
            v42 = sub_144d9c140(16, v41);
            a1->f0x20_64 = v42;
            a1->f0x18_32 = (uint32_t)(v40 >> 4);
            v43 = 0;
            do {
                *(uint64_u *)(v42 + v43) = 0x8080808080808080;
                *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
                v43 = v43 + 208;
            } while (v41 != v43);
            if (!v13) {
                v44 = v12;
                do {
                    v45 = 0;
                    do {
                        v46 = v44 + v45;
                        if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                        v47 = (void *)a1->f0x20_64;
                        v48 = (uint64_t)v44 + 16 + v45 * 12;
                        v49 = *(uint32_u *)v48;
                        v50 = a1->f0x18_32 - 1;
                        v51 = (v49 >> 7) & v50;
                        for (;;) {
                            v52 = v47 + v51 * 208;
                            v53 = *(uint128_t *)v52;
                            v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                            if (v54 != 0) break;
                            v51 = ((uint32_t)v51 + 1) & v50;
                        }
                        v55 = ctz32(v54);
                        *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                        v56 = v52 + v55 * 12;
                        *(uint32_u *)(v56 + 24) = *(uint32_u *)(v48 + 8);
                        *(uint64_u *)(v56 + 16) = *(uint64_u *)v48;
                        *(uint8_t *)v46 = 128;
                    continue_b20:
                        v45 = v45 + 1;
                    } while (v45 != 16);
                    v44 = v44 + 208;
                } while ((uint64_t)v44 != (uint64_t)v11 * 208 + (uint64_t)v12);
            }
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        }
    break_b32:
        *(uint64_u *)(v12 + (uint64_t)(v25 >> 4) * 208 + (uint64_t)(v25 & 0xf) * 12 + 20) = v7 | 0x100000000;
        v57 = a1->f0xc_32;
        v58 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v57 + 1;
        if (v58 == NULL) goto continue_b36;
        v59 = v58 + (uint64_t)v57 * 80;
        *(uint64_u *)v59 = v6->f0x0_64;
        *(uint8_t *)(v59 + 8) = v6->f0x8_8;
        *(uint64_u *)(v59 + 16) = v6->f0x10_64;
        *(uint32_u *)(v59 + 24) = v6->f0x18_32;
        v6->f0x10_64 = 0;
        v6->f0x18_32 = 0;
        v6->f0x8_8 = 1;
        *(uint8_t *)(v59 + 32) = v6->f0x20_8;
        *(uint64_u *)(v59 + 40) = v6->f0x28_64;
        *(uint32_u *)(v59 + 48) = v6->f0x30_32;
        v6->f0x28_64 = 0;
        v6->f0x30_32 = 0;
        v6->f0x20_8 = 1;
        v60 = v59 + 56;
        *(uint128_u *)v60 = 0;
        v61 = v6->f0x3c_32;
        v62 = v6->f0x38_32;
        if (((v62 != 0) | (v61 == 0)) != 1) {
            sub_141bc5a80(v60, v61);
            v63 = v59 + 64;
            memcpy(*(uint64_u *)v63, v6->f0x40_64, (uint64_t)v6->f0x3c_32 << 3);
            v64 = *(uint64_u *)v63;
            *(uint64_u *)v60 = v6->f0x38_64;
            v6->f0x38_64 = 0;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
        } else {
            *(uint32_u *)v60 = v62;
            *(uint32_u *)(v59 + 60) = v61;
            v6->f0x3c_32 = 0;
        }
        v65 = v59 + 64;
        *(uint64_u *)v65 = 0;
        *(uint64_u *)v65 = v6->f0x40_64;
        v6->f0x40_64 = 0;
        v6->f0x38_32 = 0;
        *(uint64_u *)(v59 + 72) = v6->f0x48_64;
    continue_b36:
        v6 = (void *)v6 + 80;
    } while ((uint64_t)v6 != v3 * 80 + (uint64_t)v5);
    return;
}
