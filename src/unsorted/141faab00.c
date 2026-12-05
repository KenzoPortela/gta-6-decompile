#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141faab00.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9dab0.h"

void sub_141faab00(struct s_141faab00_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v6, *v12, *v22, *v34, *v47, *v53, *v54;
    uint32_t v2, v5, v7, v10, v11, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28, v29, v30, v36,
        v37, v43, v44, v50, v51, v55, v56, v57;
    uint64_t v3, v4, v18, v19, v31, v32, v33, v38, v40, v41, v42, v45, v46, v48, v52;
    uint128_t v8, v9, v13, v23, v35, v49;
    struct s_141faab00_32 *v39;
    uint8_t local_68[8];

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (void *)a1->f0x10_64;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & (v2 - 1);
        v12 = v6 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v12 + 16 + (v16 << 4)) != a2) goto continue_141faad01;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    sub_144d9dab0(v1); return;
                }
                v18 = (uint64_t)(v17 >> 4) * 272 + (uint64_t)v6 + ((v16 & 0xf) << 4);
                v19 = v18 + ((uint64_t)((uint32_t)a3 >> 5) << 2) + 24;
                *(uint32_u *)v19 = *(uint32_u *)v19 & rol32(0xfffffffe, a3 & 0x1f);
                if (*(uint32_u *)(v18 + 24) != 0) {
                    sub_144d9dab0(v1); return;
                }
                v20 = a1->f0x8_32;
                if (v20 == 0) {
                    sub_144d9dab0(v1); return;
                }
                for (;;) {
                    v21 = v7 & (v20 - 1);
                    v22 = v6 + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v9));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(v22 + 16 + (v26 << 4)) != a2) goto continue_141faad22;
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) {
                                sub_144d9dab0(v1); return;
                            }
                            v28 = v27 >> 4;
                            v29 = v28;
                            v30 = v26 & 0xf;
                            v31 = v20;
                            for (;;) {
                                v32 = v28;
                                v33 = v32 * 272;
                                v34 = v6 + v33;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                v37 = v36 == 0 ? 16 : ctz32(v36);
                                if (v28 != v29) {
                                    if (v37 == 0) break;
                                    v38 = 0;
                                    v39 = v34 + 16;
                                    for (;;) {
                                        v40 = v39->f0x0_64;
                                        v41 = ((v40 >> 33) ^ v40) * 0xff51afd7ed558ccd;
                                        v42 = v29;
                                        *(uint64_u *)local_68 = v41;
                                        *(uint64_u *)local_68 = *(uint64_u *)local_68 >> 33;
                                        *(uint64_u *)local_68 = *(uint64_u *)local_68 ^ v41;
                                        *(uint64_u *)local_68 = *(uint64_u *)local_68 * 0xc4ceb9fe1a85ec53;
                                        v43 = (((uint32_t)(*(uint64_u *)local_68 >> 33) ^ *(uint32_u *)local_68) >> 7) & (uint32_t)(v31 - 1);
                                        *(uint64_u *)local_68 = v42;
                                        v44 = *(uint64_u *)local_68;
                                        *(uint64_u *)local_68 = v44 - v43;
                                        *(uint32_u *)local_68 = (v44 < v43 ? (uint32_t)v31 : 0) + (uint32_t)*(uint64_u *)local_68;
                                        if (*(uint32_u *)local_68 <= (v28 < v43 ? (uint32_t)v31 : 0) + (v28 - v43)) break;
                                        v38 = v38 + 1;
                                        if (v37 == v38) {
                                            v45 = v37;
                                            goto L_b18;
                                        }
                                        v39 = (void *)v39 + 16;
                                    }
                                    v46 = v30;
                                    v47 = v6 + v42 * 272;
                                    *(uint8_t *)(v47 + v46) = *(uint8_t *)(v34 + v38);
                                    v48 = (v46 << 4) + (uint64_t)v47;
                                    *(uint64_u *)(v48 + 16) = v39->f0x0_64;
                                    *(uint32_u *)(v48 + 24) = v39->f0x8_32;
                                    v34 = (void *)(a1->f0x10_64 + v33);
                                    v49 = *(uint128_t *)v34;
                                    v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                    v45 = v50 != 0 ? ctz32(v50) : 16;
                                } else {
                                    v45 = v37;
                                    v38 = v30;
                                }
                                v51 = v45 - 1;
                                if (v51 != (uint32_t)v38) {
                                    v52 = (uint32_t)v38;
                                    *(uint8_t *)(v34 + v52) = *(uint8_t *)(v34 + v51);
                                    v53 = v34 + ((uint64_t)v51 << 4);
                                    v54 = v34 + (v52 << 4);
                                    *(uint64_u *)(v54 + 16) = *(uint64_u *)(v53 + 16);
                                    *(uint32_u *)(v54 + 24) = *(uint32_u *)(v53 + 24);
                                    v29 = v32;
                                    v30 = v51;
                                } else {
                                    v29 = v32;
                                    v30 = v38;
                                }
                            L_b18:
                                v6 = (void *)a1->f0x10_64;
                                if ((uint32_t)v45 != 16) break;
                                v55 = a1->f0x8_32;
                                v28 = (v28 + 1) & (v55 - 1);
                                v31 = v55;
                            }
                            *(uint8_t *)(v6 + (uint64_t)v29 * 272 + v30) = 128;
                            a1->f0xc_32 = a1->f0xc_32 - 1;
                            sub_144d9dab0(v1); return;
                        continue_141faad22:
                            v56 = (v25 - 1) & v25;
                            v25 = v56;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        sub_144d9dab0(v1); return;
                    }
                    v7 = v21 + 1;
                }
            continue_141faad01:
                v57 = (v15 - 1) & v15;
                v15 = v57;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(v1); return;
}
