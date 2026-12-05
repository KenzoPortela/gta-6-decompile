#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffecd0.h"
#include "unsorted/140e28840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141ffecd0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v27, *v29;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v11, v17, v24, v26, v28, v30, v31;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_148003070;
    v2 = *(uint32_u *)&g_148003068;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 4496;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148003070 = v5;
    *(uint32_u *)&g_148003068 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 4496;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b17;
            v10 = *(ptr_u *)&g_148003070;
            v11 = (uint64_t)v7 + 16 + v8 * 280;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_148003068 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 4496;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 4496;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
                v10 = v18;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 280;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v11;
            *(uint128_u *)(v25 + 24) = *(uint128_u *)(v11 + 8);
            *(uint64_u *)(v25 + 40) = *(uint64_u *)(v11 + 24);
            *(uint64_u *)(v25 + 64) = *(uint64_u *)(v11 + 48);
            *(uint128_u *)(v25 + 48) = *(uint128_u *)(v11 + 32);
            v26 = *(uint64_u *)(v11 + 144);
            if (v26 != 0) {
                ((fn_t)v26)(((uint64_t)v25 + 87) & 0xfffffffffffffff0, (v11 + 71) & 0xfffffffffffffff0, v10, v18);
            }
            *(uint64_u *)(v25 + 152) = *(uint64_u *)(v11 + 136);
            *(uint64_u *)(v25 + 160) = v26;
            v27 = (void *)(v11 + 152);
            *(uint64_u *)(v25 + 168) = *(uint64_u *)v27;
            v28 = *(uint64_u *)(v11 + 248);
            if (v28 != 0) {
                ((fn_t)v28)(((uint64_t)v25 + 191) & 0xfffffffffffffff0, (v11 + 175) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v25 + 256) = *(uint64_u *)(v11 + 240);
            *(uint64_u *)(v25 + 264) = v28;
            v29 = (void *)(v11 + 256);
            *(uint64_u *)(v25 + 272) = *(uint64_u *)v29;
            *(uint8_t *)(v25 + 280) = *(uint8_t *)(v11 + 264);
            *(uint32_u *)(v25 + 288) = *(uint32_u *)(v11 + 272);
            *(uint8_t *)(v25 + 292) = *(uint8_t *)(v11 + 276);
            *(uint8_t *)v9 = 128;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                ((fn_t)v30)((v11 + 175) & 0xfffffffffffffff0);
            }
            v31 = *(uint64_u *)v27;
            if (v31 != 0) {
                ((fn_t)v31)((v11 + 71) & 0xfffffffffffffff0);
            }
        continue_b17:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 4496;
    } while ((uint64_t)v7 != (uint64_t)v2 * 4496 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
