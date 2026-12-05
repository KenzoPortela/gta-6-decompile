#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142002b00.h"
#include "unsorted/1410be730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_142002b00(struct s_142002b00_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v9, *v10, *v18;
    uint32_t v2, v3, v13, v16, v20, v22, v23, v24;
    uint64_t v5, v6, v8, v11, v12, v14, v15, v17, v26;
    uint128_t v19, v21;
    v256_t v25;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    if (v3 < 3) {
        v4 = (void *)a1 + 32;
        v5 = v3 & 3;
    } else {
        v4 = (void *)sub_144d9c140(16, (uint64_t)v3 * 784);
        v5 = v3;
    }
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    if (v5 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v4 + v6) = 0x8080808080808080;
            *(uint64_u *)(v4 + v6 + 8) = 0x8080808080808080;
            v6 = v6 + 784;
        } while (v5 * 784 != v6);
    }
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = (void *)a1->f0x10_64;
            v11 = (uint64_t)v7 + 16 + v8 * 48;
            v12 = *(uint32_u *)(v11 + 4);
            v13 = a1->f0x0_32 - 1;
            v14 = (((uint64_t)*(uint32_u *)v11 + 0x651e95c4d06fbfb1) ^ v12) * 0x9ddfea08eb382d69;
            v15 = ((v14 >> 47) ^ (v12 ^ v14)) * 0x9ddfea08eb382d69;
            v16 = ((v15 >> 47) ^ v15) * 0xeb382d69;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 784;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 784;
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
            v25 = *(v256_u *)v11;
            v26 = (uint64_t)v18 + v24 * 48;
            *(v256_u *)(v26 + 32) = *(v256_u *)(v11 + 16);
            *(v256_u *)(v26 + 16) = v25;
            *(uint8_t *)v9 = 128;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 784;
    } while ((uint64_t)v7 != (uint64_t)v2 * 784 + (uint64_t)v1);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
