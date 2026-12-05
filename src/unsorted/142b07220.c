#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b07220.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1416ae6c0.h"
#include "unsorted/144d9a260.h"

struct s_142b07220_0 *sub_142b07220(struct s_142b07220_0 *a1, struct s_142b07220_1 *a2)
{
    uint32_t v1, v2, v3, v13, v19, v20, v21, v22, v23, v24, v29, v34, v36, v39, v40, v47, v53;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v18, v25, v26, v27, v30, v42, v43, v45, v49,
        v55, v56;
    void *v14, *v15, *v17, *v31, *v32, *v33, *v35, *v37, *v38, *v44, *v46, *v48, *v50, *v51, *v52;
    uint128_t v28;
    struct s_1416ae6c0_0 *v41;
    struct s_1416ae6c0_0 *v54;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 400;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 400;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = v14;
            do {
                v16 = 0;
                do {
                    v17 = v15 + v16;
                    if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
                    v18 = (uint64_t)v15 + 16 + v16 * 24;
                    v19 = *(uint32_u *)v18;
                    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                    v22 = (v21 >> 16) ^ v21;
                    v23 = a1->f0x0_32;
                    v24 = (v23 - 1) & (v22 >> 7);
                    v25 = v23;
                    do {
                        v26 = v24;
                        v27 = a1->f0x8_64 + v26 * 400;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 == 0) goto continue_b38;
                        v30 = ctz32(v29);
                        v31 = (void *)(v27 + v30 * 24);
                        *(uint8_t *)(v27 + v30) = (uint8_t)v22 & 0x7f;
                        *(uint32_u *)(v31 + 16) = *(uint32_u *)v18;
                        v32 = v31 + 24;
                        *(uint128_u *)v32 = 0;
                        v33 = (void *)(v18 + 12);
                        v34 = *(uint32_u *)v33;
                        v35 = (void *)(v18 + 8);
                        v36 = *(uint32_u *)v35;
                        if (((v36 != 0) | (v34 == 0)) != 1) {
                            v37 = (void *)sub_144d9c140(8, ((uint64_t)v34 << 4) + ((uint64_t)v34 << 5));
                            v38 = v31 + 32;
                            *(ptr_u *)v38 = v37;
                            if (v37 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v32 = v34;
                            v39 = *(uint32_u *)v33;
                            if (v39 == 0) {
                                v40 = 0;
                            } else {
                                v41 = *(ptr_u *)(v18 + 16);
                                v42 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 5);
                                v43 = 0;
                                do {
                                    v44 = v37 + v43;
                                    if (v44 == NULL) goto continue_b24;
                                    v45 = (uint64_t)v41 + 24 + v43;
                                    *(uint8_t *)v44 = *(uint8_t *)(v45 - 24);
                                    v46 = v44 + 8;
                                    *(uint128_u *)v46 = 0;
                                    v47 = *(uint32_u *)(v45 - 12);
                                    if (v47 != 0) {
                                        v48 = *(ptr_u *)(v45 - 8);
                                        v49 = (uint64_t)v47 << 2;
                                        v50 = (void *)sub_144d9c140(4, v49);
                                        *(ptr_u *)(v44 + 16) = v50;
                                        if (v50 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v46 = v47;
                                        memcpy(v50, v48, v49);
                                        *(uint32_u *)(v44 + 12) = v47;
                                    }
                                    *(uint8_t *)(v44 + 40) = *(uint8_t *)(v45 + 16);
                                    *(uint128_u *)(v44 + 24) = *(uint128_u *)v45;
                                continue_b24:
                                    v43 = v43 + 48;
                                } while (v42 != v43);
                                do {
                                    sub_1416ae6c0(v41);
                                    v41 = (void *)v41 + 48;
                                    v42 = v42 - 48;
                                } while (v42 != 0);
                                v40 = *(uint32_u *)v33;
                                v37 = *(ptr_u *)v38;
                            }
                            *(uint32_u *)v32 = *(uint32_u *)v35;
                            *(uint32_u *)v35 = 0;
                            *(uint32_u *)(v31 + 28) = v40;
                            *(uint32_u *)v33 = 0;
                            if (v37 != NULL) {
                                sub_144d9c130(v37);
                            }
                        } else {
                            *(uint32_u *)v32 = v36;
                            *(uint32_u *)(v31 + 28) = v34;
                            *(uint32_u *)v33 = 0;
                        }
                        v51 = v31 + 32;
                        *(uint64_u *)v51 = 0;
                        v52 = (void *)(v18 + 16);
                        *(uint64_u *)v51 = *(uint64_u *)v52;
                        *(uint64_u *)v52 = 0;
                        *(uint32_u *)v35 = 0;
                        *(uint8_t *)v17 = 128;
                        v53 = *(uint32_u *)v33;
                        if (v53 != 0) {
                            v54 = NULL;
                            v55 = ((uint64_t)v53 << 4) + ((uint64_t)v53 << 5);
                            do {
                                sub_1416ae6c0(v54);
                                v54 = (void *)v54 + 48;
                                v55 = v55 - 48;
                            } while (v55 != 0);
                            v56 = *(uint64_u *)v52;
                            *(uint32_u *)v33 = 0;
                            if (v56 != 0) {
                                sub_144d9c130(v56);
                            }
                        }
                        *(uint32_u *)v35 = 0;
                        *(uint64_u *)v52 = 0;
                        v24 = v26;
                        v25 = a1->f0x0_32;
                    continue_b38:
                        v24 = (v24 + 1) & (uint32_t)(v25 - 1);
                    } while ((uint16_t)v29 == 0);
                continue_b10:
                    v16 = v16 + 1;
                } while (v16 != 16);
                v15 = v15 + 400;
            } while ((uint64_t)v15 != (uint64_t)v13 * 400 + (uint64_t)v14);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
