#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cda9d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145cda9d0(struct s_145cda9d0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18, *v22;
    uint32_t v2, v3, v12, v13, v16, v20;
    uint64_t v4, v5, v6, v8, v11, v14, v15, v17, v21;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 656;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 656;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 40;
            v12 = *(uint32_u *)(v11 + 4);
            v13 = a1->f0x0_32 - 1;
            v14 = (((uint64_t)v12 << 32 >> 33) ^ (((uint64_t)v12 << 32) | *(uint32_u *)v11)) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            for (;;) {
                v18 = v10 + v17 * 656;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v13;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v16 & 0x7f;
            v22 = v18 + v21 * 40;
            *(uint64_u *)(v22 + 48) = *(uint64_u *)(v11 + 32);
            *(v256_u *)(v22 + 16) = *(v256_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 656;
        if ((uint64_t)v7 == (uint64_t)v2 * 656 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
