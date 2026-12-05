#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dedfe0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141dedfe0(struct s_141dedfe0_0 *a1, struct s_141dedfe0_1 *a2, void *a3, struct s_141dedfe0_3 *a4)
{
    void *v1, *v3, *v10, *v25, *v30, *v40, *v43, *v45, *v46, *v51, *v55, *v56;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v31, v41, v48, v49, v53, v54;
    uint8_t v8;
    uint128_t v11, v52;
    uint64_t v29, v32, v33, v34, v35, v36, v37, v38, v39, v42, v44, v47, v50;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (void *)a1 + 32;
    local_80 = (uint64_t)a4;
    local_70 = (uint64_t)a3;
    local_78 = (uint64_t)a2;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = *(uint32_u *)a3;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 1296;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + v14 * 80) != v7) goto continue_141dee0a1;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 1296 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_141dee0a1:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v10 + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v25 = (void *)a1->f0x10_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1296 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                v29 = (v27 & 0xf) * 80 + ((uint64_t)(v27 >> 4) * 1296 + (uint64_t)v25);
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a3;
                *(uint32_u *)(v29 + 24) = a4->f0x0_32;
                v30 = (void *)(v29 + 32);
                if ((int8_t)a4->f0x17_8 < 0) {
                    *(uint128_u *)v30 = *(uint128_u *)&a4->f0x8_64;
                } else {
                    sub_1401bd1f0(v30, a4->f0x8_64, a4->f0x10_16);
                }
                *(uint64_u *)(v29 + 80) = a4->f0x38_64;
                *(v256_u *)(v29 + 48) = *(v256_u *)((void *)a4 + 24);
                *(uint32_u *)(v29 + 88) = a4->f0x40_32;
                *(uint16_u *)(v29 + 92) = a4->f0x44_16;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = (v36 >> 16) | v36;
        v38 = v37 + 1;
        v39 = v38 >> 4;
        if (v37 < 31) {
            v40 = v1;
            v41 = 1;
        } else {
            v40 = (void *)sub_144d9c140(16, v39 * 1296);
            v41 = (uint32_t)(v38 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v40;
        a1->f0x0_32 = v41;
        v42 = 0;
        do {
            *(uint64_u *)(v40 + v42) = 0x8080808080808080;
            *(uint64_u *)(v40 + v42 + 8) = 0x8080808080808080;
            v42 = v42 + 1296;
        } while (v39 * 1296 != v42);
        if (v5 != 0) {
            v43 = v3;
            do {
                v44 = 0;
                do {
                    v45 = v43 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b21;
                    v46 = (void *)a1->f0x10_64;
                    v47 = (uint64_t)v43 + 16 + v44 * 80;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = v46 + v50 * 1296;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                    v55 = v51 + v54 * 80;
                    *(uint32_u *)(v55 + 16) = *(uint32_u *)v47;
                    *(uint32_u *)(v55 + 24) = *(uint32_u *)(v47 + 8);
                    v56 = (void *)(v47 + 16);
                    *(uint128_u *)(v55 + 32) = *(uint128_u *)v56;
                    *(uint128_u *)v56 = 0;
                    *(uint64_u *)(v55 + 80) = *(uint64_u *)(v47 + 64);
                    *(v256_u *)(v55 + 48) = *(v256_u *)(v47 + 32);
                    *(uint16_u *)(v55 + 92) = *(uint16_u *)(v47 + 76);
                    *(uint32_u *)(v55 + 88) = *(uint32_u *)(v47 + 72);
                    *(uint8_t *)v45 = 128;
                    sub_1403c9020(v56);
                continue_b21:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = v43 + 1296;
            } while ((uint64_t)v43 != (uint64_t)v5 * 1296 + (uint64_t)v3);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
