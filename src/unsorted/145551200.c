#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145551200.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057970.h"
#include "unsorted/141dc09e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_145551200(struct s_145551200_0 *a1, struct s_145551200_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v32, v35, v36, v38, v53, v54, v58, v59, v61, v63, v64;
    void *v2, *v12, *v17, *v31, *v48, *v50, *v51, *v56, *v60, *v62;
    uint64_t v6, v9, v25, v34, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v52, v55, v66;
    struct s_145551200_32 *v7;
    uint8_t v10;
    uint128_t v18, v57;
    struct s_145551200_33 *v33;
    struct s_145551200_34 *v65;
    uint32_t local_a4;
    uint8_t local_a0[56];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)&local_a0[40] = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        sub_141dc09e0(*(uint64_u *)&local_a0[40]);
        return;
    }
    local_a4 = v3;
    *(ptr_u *)&local_a0[48] = v2;
    v7 = v2 + (v6 + 16);
    do {
        v8 = v7->f0x0_32;
        v9 = v7->f0x8_64;
        *(uint32_u *)&local_a0[16] = v4;
        *(ptr_u *)&local_a0[32] = v7;
        *(uint64_u *)&local_a0[24] = v9;
        v10 = (uint8_t)v8 & 0x7f;
        *(uint32_u *)&local_a0[20] = v8 >> 7;
        *(uint32_u *)&local_a0[12] = ((uint64_t)v8 & 0xffffffffffffff00) | v10;
        for (;;) {
            v11 = a1->f0x0_32;
            v12 = (void *)a1->f0x8_64;
            if (v11 == 0) {
                v13 = 0;
                v14 = 0;
            } else {
                v15 = *(uint32_u *)&local_a0[20];
                for (;;) {
                    v16 = v15 & (v11 - 1);
                    v17 = v12 + (uint64_t)v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + 16 + (v21 << 4)) != v8) goto continue_145551334;
                            v22 = local_a4;
                            v23 = v11 << 4;
                            v24 = v21 | (v16 << 4);
                            if (v24 == v23) goto break_b38;
                            v25 = v24;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)((uint32_t)v25 >> 4) * 272 + ((uint32_t)v25 & 0xf)))) goto break_b38;
                                if (v23 - 1 == (uint32_t)v25) goto break_b38;
                                v25 = (uint32_t)(v25 + 1);
                            }
                        continue_145551334:
                            v26 = (v20 - 1) & v20;
                            v20 = v26;
                        } while (v20 != 0);
                    }
                    v27 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v27 != 0) break;
                    v15 = v16 + 1;
                }
                v28 = a1->f0x4_32;
                if (v28 != v11 * 1392 / 100) {
                    v29 = ctz32(v27);
                    v30 = (v16 << 4) | v29;
                    *(uint8_t *)(v17 + v29) = *(uint32_u *)&local_a0[12];
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v31 = (void *)a1->f0x8_64;
                    v32 = a1->f0x0_32 << 4;
                    if (v30 != v32) {
                        v22 = local_a4;
                        v33 = *(ptr_u *)&local_a0[32];
                        v34 = *(uint64_u *)&local_a0[24];
                        v35 = v30;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                            v36 = v35 + 1;
                            if (v32 == v36) {
                                v35 = v32;
                                break;
                            }
                            v35 = v36;
                        }
                    } else {
                        v35 = v30;
                        v34 = *(uint64_u *)&local_a0[24];
                        v33 = *(ptr_u *)&local_a0[32];
                        v22 = local_a4;
                    }
                    v37 = ((v35 & 0xf) << 4) + ((uint64_t)v31 + (uint64_t)(v35 >> 4) * 272);
                    *(uint32_u *)(v37 + 16) = v8;
                    *(uint64_u *)(v37 + 24) = v34;
                    v33->f0x8_64 = 0;
                    break;
                }
                v13 = v28;
                v14 = v11;
            }
            v38 = v13 << 1;
            v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
            v40 = (v39 >> 1) | v39;
            v41 = (v40 >> 2) | v40;
            v42 = (v41 >> 4) | v41;
            v43 = (v42 >> 8) | v42;
            v44 = ((v43 >> 16) | v43) + 1;
            v45 = (v44 >> 4) * 272;
            sub_144fc9930(local_a0, 0);
            v46 = sub_144d9c140(16, v45);
            sub_144fd9d80(*(uint64_u *)local_a0);
            a1->f0x8_64 = v46;
            a1->f0x0_32 = (uint32_t)(v44 >> 4);
            v47 = 0;
            do {
                *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                *(uint64_u *)((void *)(v46 + v47) + 8) = 0x8080808080808080;
                v47 = v47 + 272;
            } while (v45 != v47);
            if (v14 != 0) {
                v48 = v12;
                do {
                    v49 = 0;
                    do {
                        v50 = v48 + v49;
                        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b24;
                        v51 = (void *)a1->f0x8_64;
                        v52 = (uint64_t)v48 + 16 + (v49 << 4);
                        v53 = *(uint32_u *)v52;
                        v54 = a1->f0x0_32 - 1;
                        v55 = (v53 >> 7) & v54;
                        for (;;) {
                            v56 = v51 + v55 * 272;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v58 != 0) break;
                            v55 = ((uint32_t)v55 + 1) & v54;
                        }
                        v59 = ctz32(v58);
                        *(uint8_t *)(v56 + v59) = (uint8_t)v53 & 0x7f;
                        v60 = v56 + (v59 << 4);
                        *(uint32_u *)(v60 + 16) = *(uint32_u *)v52;
                        *(uint64_u *)(v60 + 24) = *(uint64_u *)(v52 + 8);
                        *(uint8_t *)v50 = 128;
                    continue_b24:
                        v49 = v49 + 1;
                    } while (v49 != 16);
                    v48 = v48 + 272;
                } while ((uint64_t)v48 != (uint64_t)v14 * 272 + (uint64_t)v12);
            }
            sub_144fc9930(local_a0, 0);
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            sub_144fd9d80(*(uint64_u *)local_a0);
        }
    break_b38:
        v61 = *(uint32_u *)&local_a0[16];
        v62 = *(ptr_u *)&local_a0[48];
        v63 = v22;
        if (v61 == v22) goto continue_b43;
        v64 = v61 + 1;
        for (;;) {
            if (v64 >= v22) {
                if (v64 == v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) {
                v63 = v64;
                break;
            }
            v64 = v64 + 1;
        }
    continue_b43:
        v65 = *(ptr_u *)&local_a0[40];
        v66 = ((v63 & 0xf) << 4) + ((uint64_t)(v63 >> 4) * 272 + (uint64_t)v62);
        v7 = (struct s_145551200_32 *)(v66 + 16);
        v4 = v63;
    } while (v66 != (uint64_t)(v65->f0x0_32 & 0xfffffff) * 272 + v65->f0x8_64);
    sub_141dc09e0(*(uint64_u *)&local_a0[40]);
    return;
}
