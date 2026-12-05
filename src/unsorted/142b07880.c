#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b07880.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

struct s_142b07880_0 *sub_142b07880(struct s_142b07880_0 *a1, struct s_142b07880_1 *a2)
{
    uint32_t v1, v2, v3, v13, v19, v20, v21, v22, v23, v28, v33, v35;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v18, v25, v29, v38;
    void *v14, *v15, *v17, *v24, *v26, *v30, *v31, *v32, *v34, *v36, *v37, *v39;
    uint128_t v27;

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
                    if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b19;
                    v18 = (uint64_t)v15 + 16 + v16 * 24;
                    v19 = *(uint32_u *)v18;
                    v20 = a1->f0x0_32 - 1;
                    v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v23 = (v22 >> 16) ^ v22;
                    v24 = (void *)a1->f0x8_64;
                    v25 = (v23 >> 7) & v20;
                    for (;;) {
                        v26 = v24 + v25 * 400;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v20;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(v26 + v29) = (uint8_t)v23 & 0x7f;
                    v30 = v26 + v29 * 24;
                    *(uint32_u *)(v30 + 16) = *(uint32_u *)v18;
                    v31 = v30 + 24;
                    *(uint128_u *)v31 = 0;
                    v32 = (void *)(v18 + 12);
                    v33 = *(uint32_u *)v32;
                    v34 = (void *)(v18 + 8);
                    v35 = *(uint32_u *)v34;
                    if (((v35 != 0) | (v33 == 0)) != 1) {
                        v36 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                        v37 = v30 + 32;
                        *(ptr_u *)v37 = v36;
                        if (v36 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v31 = v33;
                        memcpy(v36, *(uint64_u *)(v18 + 16), (uint64_t)*(uint32_u *)v32 << 2);
                        v38 = *(uint64_u *)v37;
                        *(uint64_u *)v31 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = 0;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                    } else {
                        *(uint32_u *)v31 = v35;
                        *(uint32_u *)(v30 + 28) = v33;
                        *(uint32_u *)v32 = 0;
                    }
                    v39 = v30 + 32;
                    *(uint64_u *)v39 = 0;
                    *(uint64_u *)v39 = *(uint64_u *)(v18 + 16);
                    *(uint8_t *)v17 = 128;
                    *(uint128_u *)v34 = 0;
                continue_b19:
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
