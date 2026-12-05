#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ab2f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145091ff0.h"
#include "unsorted/145503b80.h"

void sub_1456ab2f0(struct s_1456ab2f0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18, *v22, *v23, *v24, *v26, *v28;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20;
    uint64_t v4, v5, v6, v8, v10, v17, v21, v25, v27, v29;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1936;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1936;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b19;
            v10 = (uint64_t)v7 + 16 + v8 * 120;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 1936;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            v22 = v18 + v21 * 120;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v10;
            v23 = (void *)(v10 + 8);
            sub_1441c6250(v22 + 24, v23);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v10 + 84) = 0;
            v24 = (void *)(v10 + 88);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v10 + 80) = 0;
            *(uint64_u *)v24 = 0;
            *(uint32_u *)(v10 + 28) = 0;
            v26 = (void *)(v10 + 32);
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v10 + 24) = 0;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)(v10 + 12) = 0;
            v28 = (void *)(v10 + 16);
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)v23 = 0;
            *(uint64_u *)v28 = 0;
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1936;
        if ((uint64_t)v7 == (uint64_t)v2 * 1936 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
