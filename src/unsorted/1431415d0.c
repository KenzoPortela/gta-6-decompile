#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431415d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140576380.h"
#include "unsorted/144d9a260.h"

void sub_1431415d0(struct s_1431415d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v24, v25, v29, v30;
    uint64_t v4, v6, v13, v15, v16, v22, v27, v31, v35, v38, v40, v42, v43, v46;
    void *v5, *v7, *v17, *v18, *v19, *v20, *v21, *v23, *v26, *v32, *v33, *v34, *v36, *v37, *v39, *v41,
        *v44, *v45;
    uint128_t v8, v28;
    struct s_1431415d0_32 *v12;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff), v2 - v14 + (v2 < v14 ? v11 : 0) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b28;
                }
                v12 = (void *)v12 + 24;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = v17 + v16 * 24;
            v19 = v18 + 16;
            *(uint32_u *)v19 = v12->f0x0_32;
            if (v12 != v19) {
                v20 = v18 + 28;
                *(uint32_u *)v20 = 0;
                v21 = v18 + 32;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint64_u *)v21 = 0;
                v23 = v18 + 24;
                *(uint32_u *)v23 = 0;
                v24 = v12->f0xc_32;
                v25 = v12->f0x8_32;
                if (((v25 != 0) | (v24 == 0)) != 1) {
                    v26 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
                    *(ptr_u *)v21 = v26;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v23 = v24;
                    memcpy(v26, v12->f0x10_64, (uint64_t)v12->f0xc_32 << 3);
                    v27 = *(uint64_u *)v21;
                    *(uint64_u *)v23 = v12->f0x8_64;
                    v12->f0x8_64 = 0;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                } else {
                    *(uint32_u *)v23 = v25;
                    *(uint32_u *)v20 = v24;
                    v12->f0xc_32 = 0;
                }
                *(uint64_u *)v21 = 0;
                *(uint64_u *)v21 = v12->f0x10_64;
                v12->f0x10_64 = 0;
                v12->f0x8_32 = 0;
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v28 = *(uint128_t *)v7;
            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
            v15 = v29 == 0 ? 16 : ctz32(v29);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v30 = v15 - 1;
        if (v30 != (uint32_t)v13) {
            v31 = (uint32_t)v13;
            *(uint8_t *)(v7 + v31) = *(uint8_t *)(v7 + v30);
            v32 = v7 + (uint64_t)v30 * 24;
            v33 = v7 + v31 * 24;
            *(uint32_u *)(v33 + 16) = *(uint32_u *)(v32 + 16);
            *(uint32_u *)(v33 + 28) = 0;
            v34 = v33 + 32;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint64_u *)v34 = 0;
            v36 = v33 + 24;
            *(uint32_u *)v36 = 0;
            v37 = v32 + 24;
            v38 = *(uint64_u *)v37;
            if ((((uint32_t)v38 != 0) | ((uint32_t)(v38 >> 32) == 0)) != 1) {
                *(uint64_u *)v34 = 0;
                *(uint32_u *)v36 = 0;
                v39 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v38 >> 32) << 3);
                *(ptr_u *)v34 = v39;
                if (v39 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v36 = (uint32_t)(v38 >> 32);
                memcpy(v39, *(uint64_u *)(v32 + 32), (uint64_t)*(uint32_u *)(v32 + 28) << 3);
                v40 = *(uint64_u *)v34;
                *(uint64_u *)v36 = *(uint64_u *)v37;
                *(uint64_u *)v37 = 0;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
            } else {
                *(uint64_u *)v36 = v38;
                *(uint64_u *)v37 = 0;
            }
            *(uint64_u *)v34 = 0;
            v41 = v32 + 32;
            *(uint64_u *)v34 = *(uint64_u *)v41;
            *(uint64_u *)v41 = 0;
            *(uint32_u *)v37 = 0;
            v2 = v4;
            v3 = v30;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b28:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v42 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v43 = v3;
    *(uint8_t *)(v43 + v42) = 128;
    v44 = (void *)(v42 + v43 * 24);
    *(uint32_u *)(v44 + 28) = 0;
    v45 = v44 + 32;
    v46 = *(uint64_u *)v45;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)(v44 + 24) = 0;
    *(uint64_u *)v45 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
