#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f669f0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141f65390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141f669f0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    uint32_t v2, v3, v13, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v15, v17, v24, v32, v34;
    uint128_t v19, v21;
    uint16_t v33;

    v1 = *(ptr_u *)&g_1471291f0;
    v2 = *(uint32_u *)&g_1471291e8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1168;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1471291f0 = v5;
    *(uint32_u *)&g_1471291e8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1168;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = *(ptr_u *)&g_1471291f0;
            v11 = (uint64_t)v7 + 16 + v8 * 72;
            v12 = *(uint64_u *)v11;
            v13 = *(uint32_u *)&g_1471291e8 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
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
            *(uint128_u *)(v25 + 16) = *(uint128_u *)v11;
            v26 = (void *)(v11 + 16);
            *(uint32_u *)(v25 + 32) = *(uint32_u *)v26;
            v27 = (void *)(v11 + 8);
            *(uint64_u *)v27 = 0;
            *(uint32_u *)v26 = 0;
            v28 = (void *)(v11 + 24);
            *(uint64_u *)(v25 + 40) = *(uint64_u *)v28;
            v29 = (void *)(v11 + 32);
            *(uint32_u *)(v25 + 48) = *(uint32_u *)v29;
            *(uint64_u *)v28 = 0;
            *(uint32_u *)v29 = 0;
            v30 = (void *)(v11 + 40);
            *(uint64_u *)(v25 + 56) = *(uint64_u *)v30;
            v31 = (void *)(v11 + 48);
            *(uint32_u *)(v25 + 64) = *(uint32_u *)v31;
            *(uint64_u *)v30 = 0;
            *(uint32_u *)v31 = 0;
            *(uint128_u *)(v25 + 72) = *(uint128_u *)(v11 + 56);
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(v11 + 50) != 0) {
                v32 = *(uint64_u *)v30;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
            v33 = *(uint16_u *)(v11 + 34);
            if (v33 != 0) {
                sub_141f65390(*(uint64_u *)v28, v33);
            }
            if (*(uint16_u *)(v11 + 18) == 0) goto continue_b12;
            v34 = *(uint64_u *)v27;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1168;
    } while ((uint64_t)v7 != (uint64_t)v2 * 1168 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
