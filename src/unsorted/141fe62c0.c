#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe62c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1900.h"

void sub_141fe62c0(struct s_141fe62c0_0 *a1, struct s_141fe62c0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v45, v49;
    void *v2, *v9, *v25, *v39, *v41, *v44, *v47, *v51;
    uint64_t v5, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v43, v46, v50;
    uint8_t v7;
    uint128_t v10, v12, v48;
    uint64_t local_80;
    uint8_t local_78[32];

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            *(uint128_t *)local_78 = *(uint128_u *)a3;
            v5 = sub_144dd1900(local_78, 16, 0);
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = ((uint32_t)v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 0x2a10;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = *(uint128_u *)a3;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (v12 != *(uint128_u *)(v9 + 16 + (uint64_t)v14 * 672)) goto continue_141fe6423;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 0x2a10 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b15;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b15:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141fe6423:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 0x2a10 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 0x2a10;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 0x2a10;
        } while (v36 != v38);
        if (v4 != 0) {
            *(ptr_u *)&local_78[24] = v2 + (uint64_t)v4 * 0x2a10;
            v39 = v2;
            for (;;) {
                local_80 = (uint64_t)v39 + 16;
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b33;
                    v42 = v40 * 672;
                    *(uint128_t *)local_78 = *(uint128_u *)(local_80 + v42);
                    v43 = sub_144dd1900(local_78, 16, 0);
                    v44 = (void *)a1->f0x8_64;
                    v45 = a1->f0x0_32 - 1;
                    v46 = ((uint32_t)v43 >> 7) & v45;
                    for (;;) {
                        v47 = v44 + v46 * 0x2a10;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    v51 = (void *)(v42 + local_80);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v43 & 0x7f;
                    sub_142ec82d0(v47 + v50 * 672 + 16, v51);
                    *(uint8_t *)v41 = 128;
                    *(uint64_u *)(v51 + 344) = 40;
                    *(uint64_u *)(v51 + 16) = 40;
                continue_b33:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 0x2a10;
                if ((uint64_t)v39 == *(uint64_u *)&local_78[24]) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
