#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb4650.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/142bb4960.h"
#include "unsorted/144d9a260.h"

void sub_142bb4650(struct s_142bb4650_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v21, v30, v31, v36;
    uint64_t v4, v6, v13, v15, v16, v18, v23, v32, v38, v44, v45;
    void *v5, *v7, *v17, *v19, *v20, *v22, *v24, *v25, *v26, *v27, *v28, *v33, *v34, *v35, *v37, *v39,
        *v40, *v41, *v42, *v43;
    uint128_t v8, v29;
    struct s_142bb4650_32 *v12;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 4496;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff), (v2 < v14 ? v11 : 0) + (v2 - v14) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b33;
                }
                v12 = (void *)v12 + 280;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 4496;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = v16 * 280 + (uint64_t)v17;
            v19 = (void *)(v18 + 16);
            *(uint32_u *)v19 = v12->f0x0_32;
            if (v12 != v19) {
                v20 = (void *)(v18 + 28);
                *(uint32_u *)v20 = 0;
                v21 = v12->f0xc_32;
                if (v21 != 0) {
                    v22 = (void *)v12->f0x10_64;
                    v23 = (int64_t)(int32_t)v21 << 3;
                    v24 = (void *)(v18 + 24);
                    if (*(int32_u *)v24 >= (int32_t)v21) {
                        v25 = *(ptr_u *)(v18 + 32);
                    } else {
                        v26 = (void *)(v18 + 32);
                        v27 = *(ptr_u *)v26;
                        v28 = (void *)(v18 + 40);
                        local_50 = (uint64_t)v22;
                        if (((v27 == NULL) | (v28 == v27)) == 0) {
                            sub_144d9c130(v27);
                        }
                        *(ptr_u *)v26 = v28;
                        *(uint32_u *)v24 = 32;
                        if (v21 < 33) {
                            v25 = v28;
                        } else {
                            v25 = (void *)sub_144d9c140(8, v23);
                            *(ptr_u *)v26 = v25;
                            if (v25 == NULL) {
                                *(ptr_u *)v26 = v28;
                                v25 = v28;
                            }
                        }
                        *(uint32_u *)v24 = v21;
                    }
                    memcpy(v25, v22, v23);
                    *(uint32_u *)v20 = v21;
                }
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v29 = *(uint128_t *)v7;
            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
            v15 = v30 == 0 ? 16 : ctz32(v30);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v31 = v15 - 1;
        if (v31 != (uint32_t)v13) {
            v32 = (uint32_t)v13;
            *(uint8_t *)(v7 + v32) = *(uint8_t *)(v7 + v31);
            v33 = v7 + (uint64_t)v31 * 280;
            v34 = v7 + v32 * 280;
            *(uint32_u *)(v34 + 16) = *(uint32_u *)(v33 + 16);
            v35 = v34 + 28;
            *(uint32_u *)v35 = 0;
            v36 = *(uint32_u *)(v33 + 28);
            if (v36 != 0) {
                v37 = *(ptr_u *)(v33 + 32);
                v38 = (int64_t)(int32_t)v36 << 3;
                v39 = v34 + 24;
                if (*(int32_u *)v39 >= (int32_t)v36) {
                    v40 = *(ptr_u *)(v34 + 32);
                } else {
                    v41 = v34 + 32;
                    v42 = *(ptr_u *)v41;
                    v43 = v34 + 40;
                    local_50 = (uint64_t)v37;
                    if (((v42 == NULL) | (v43 == v42)) == 0) {
                        sub_144d9c130(v42);
                    }
                    *(ptr_u *)v41 = v43;
                    *(uint32_u *)v39 = 32;
                    if (v36 < 33) {
                        v40 = v43;
                    } else {
                        v40 = (void *)sub_144d9c140(8, v38);
                        *(ptr_u *)v41 = v40;
                        if (v40 == NULL) {
                            *(ptr_u *)v41 = v43;
                            v40 = v43;
                        }
                    }
                    *(uint32_u *)v39 = v36;
                }
                memcpy(v40, v37, v38);
                *(uint32_u *)v35 = v36;
            }
            v2 = v4;
            v3 = v31;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b33:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v44 = v3;
    v45 = (uint64_t)v2 * 4496 + (uint64_t)v5;
    *(uint8_t *)(v44 + v45) = 128;
    sub_142bb4960(v44 * 280 + v45 + 24);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
