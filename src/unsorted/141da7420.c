#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da7420.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141bcc420.h"
#include "unsorted/145503b80.h"
#include "unsorted/145b93890.h"

void sub_141da7420(struct s_141da7420_0 *a1)
{
    uint32_t v1, v2, v4, v7, v12, v13, v14, v15, v16, v20, v22, v23;
    uint64_t v3, v6, v9, v11, v17, v24;
    void *v5, *v8, *v10, *v18, *v25;
    uint128_t v19, v21;
    v256_t v26;

    v1 = *(uint32_u *)&g_1492e0ffc;
    if (v1 <= a1->f0x0_32 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145b93890(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 1168;
            } while ((uint64_t)v4 * 1168 != v6);
        }
        v2 = *(uint32_u *)&g_1492e0ffc;
    }
    if (v2 == 0) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_1492e1000;
        do {
            v9 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b12;
                v10 = (void *)a1->f0x8_64;
                v11 = (uint64_t)v8 + 16 + v9 * 72;
                v12 = *(uint32_u *)v11;
                v13 = a1->f0x0_32 - 1;
                v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (v16 >> 7) & v13;
                v18 = v10 + v17 * 1168;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 == 0) {
                    for (;;) {
                        v17 = ((uint32_t)v17 + 1) & v13;
                        v18 = v10 + v17 * 1168;
                        v21 = *(uint128_t *)v18;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v22 != 0) {
                            v23 = v22;
                            break;
                        }
                    }
                } else {
                    v23 = v20;
                }
                v24 = ctz32(v23);
                *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
                v25 = v18 + v24 * 72;
                *(uint64_u *)(v25 + 80) = *(uint64_u *)(v11 + 64);
                v26 = *(v256_u *)v11;
                *(v256_u *)(v25 + 48) = *(v256_u *)(v11 + 32);
                *(v256_u *)(v25 + 16) = v26;
                v2 = v2 - 1;
            continue_b12:
                v9 = v9 + 1;
            } while (v9 != 16);
            v8 = v8 + 1168;
        } while (v2 != 0);
        v7 = *(uint32_u *)&g_1492e0ffc;
    }
    a1->f0x4_32 = v7;
    return;
}
