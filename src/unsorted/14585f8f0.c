#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585f8f0.h"
#include "unsorted/1416553b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450c0820.h"
#include "unsorted/1451fb610.h"
#include "unsorted/145503b80.h"

void sub_14585f8f0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v22, *v23, *v24, *v25;
    uint32_t v2, v3, v15, v16, v20, v21;
    uint64_t v4, v5, v6, v8, v11, v12, v13, v14, v17;
    uint128_t v19;
    v256_t v26, v27;

    v1 = *(ptr_u *)&g_147661230;
    v2 = *(uint32_u *)&g_147661228;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 2192;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147661230 = v5;
    *(uint32_u *)&g_147661228 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 2192;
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
            v10 = *(ptr_u *)&g_147661230;
            v11 = (uint64_t)v7 + 16 + ((v8 << 7) + (v8 << 3));
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = *(uint32_u *)&g_147661228 - 1;
            v17 = (v15 >> 7) & v16;
            for (;;) {
                v18 = v10 + v17 * 2192;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v16;
            }
            v21 = ctz32(v20);
            v22 = (void *)(v11 + 32);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            v23 = v18 + ((v21 << 7) + ((uint64_t)v21 << 3));
            *(uint64_u *)(v23 + 16) = *(uint64_u *)v11;
            *(uint128_u *)(v23 + 24) = *(uint128_u *)(v11 + 8);
            *(uint64_u *)(v23 + 40) = *(uint64_u *)(v11 + 24);
            sub_1451fb610(v23 + 48, v22);
            v24 = v23 + 52;
            v25 = (void *)(v11 + 36);
            *(uint32_u *)v24 = 0x80000000;
            sub_1450c0820(v24, v25);
            v26 = *(v256_u *)(v11 + 40);
            v27 = *(v256_u *)(v11 + 98);
            *(v256_u *)(v23 + 88) = *(v256_u *)(v11 + 72);
            *(v256_u *)(v23 + 56) = v26;
            *(v256_u *)(v23 + 114) = v27;
            *(uint8_t *)v9 = 128;
            sub_144e3af50(v25);
            sub_144fefc30(v22);
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 2192;
        if ((uint64_t)v7 == (uint64_t)v2 * 2192 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
