#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142063a80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1900.h"
#include "unsorted/145503b80.h"

void sub_142063a80(struct s_142063a80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v12, v16, v17, v21, v23, v24, v25;
    uint64_t v3, v4, v5, v6, v8, v10, v11, v14, v15, v18;
    void *v7, *v9, *v13, *v19;
    uint128_t v20, v22;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x0_32;
    local_68 = a1->f0x8_64;
    v2 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v3 = (uint64_t)v2 * 528;
    v4 = sub_144d9c140(16, v3);
    a1->f0x8_64 = v4;
    a1->f0x0_32 = v2;
    if (v2 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(v4 + v5) = 0x8080808080808080;
            *(uint64_u *)((void *)(v4 + v5) + 8) = 0x8080808080808080;
            v5 = v5 + 528;
        } while (v3 != v5);
    }
    if (v1 == 0) {
        v6 = local_68;
        if (v6 == 0) {
            return;
        }
        sub_144d9c130(v6); return;
    }
    v7 = (void *)local_68;
    local_60 = (uint64_t)v1 * 528 + (uint64_t)v7;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (uint64_t)v7 + 16 + (v8 << 5);
            *(uint64_u *)&local_58[16] = *(uint64_u *)(v10 + 16);
            *(uint128_t *)local_58 = *(uint128_u *)v10;
            v11 = sub_144dd1900(&local_58[8], 12, 0);
            v12 = *(uint32_u *)&local_58[20];
            v13 = (void *)a1->f0x8_64;
            v14 = ((v12 >> 1) ^ (((uint64_t)v12 << 32) | (uint32_t)v11)) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ *(uint64_u *)local_58 ^ v15;
            v17 = a1->f0x0_32 - 1;
            v18 = (v16 >> 7) & v17;
            v19 = v13 + v18 * 528;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v17;
                    v19 = v13 + v18 * 528;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v16 & 0x7f;
            *(v256_u *)(v19 + (v25 << 5) + 16) = *(v256_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 528;
    } while ((uint64_t)v7 != local_60);
    v6 = local_68;
    if (v6 == 0) {
        return;
    }
    sub_144d9c130(v6); return;
}
