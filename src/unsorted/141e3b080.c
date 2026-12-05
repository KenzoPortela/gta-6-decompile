#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3b080.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/143b6e650.h"
#include "unsorted/143b6e820.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b26840.h"
#include "unsorted/145b268c0.h"
#include "unsorted/145ef92e0.h"

void sub_141e3b080(void)
{
    struct s_141e3b080_32 *v1;
    uint32_t v2, v11, v17, v19, v20, v21, v24;
    uint64_t v3, v6, v9, v12, v15, v22, v26;
    struct s_141e3b080_33 *v4;
    void *v5, *v14, *v18, *v23;
    struct s_141e3b080_39 *v7;
    struct s_141e3b080_34 *v8;
    struct s_141e3b080_35 *v10;
    struct s_141e3b080_36 *v13;
    struct s_141e3b080_37 *v16;
    struct s_141e3b080_38 *v25;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145ef92e0();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001c9;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 457) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 != -1) {
        v7 = (struct s_141e3b080_39 *)sub_144f97130(40);
        v7->f0x20_64 = 0;
        *(ptr_u *)&g_149e2ff18 = v7;
        *(v256_u *)v7 = v256(0, 0, 0, 0);
        sub_145b26840(v4, v7);
    }
    v8 = *(ptr_u *)&g_149e2ff18;
    if (v8 == NULL) {
        v8 = (struct s_141e3b080_34 *)sub_144f97130(40);
        if (v8 != NULL) {
            v8->f0x20_64 = 0;
            *(v256_u *)v8 = v256(0, 0, 0, 0);
        }
        *(ptr_u *)&g_149e2ff18 = v8;
    }
    if (v8->f0x20_64 == 0) {
        v9 = sub_144f97130(16);
        if (v9 != 0) {
            *(uint128_u *)v9 = 0;
        }
        v8->f0x20_64 = v9;
    }
    v10 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000077;
    v11 = v10->f0x4_32 + 1;
    v12 = 0xffffffffffffff40;
    for (;;) {
        if (v11 == 1) {
            v13 = (void *)v10 + 96;
            break;
        }
        v14 = (void *)v10->f0x8_64;
        v15 = v12 + 192;
        if (*(uint32_u *)(v14 + v12 + 336) == 119) {
            v13 = v14 + v15;
            break;
        }
        v11 = v11 - 1;
        v12 = v15;
    }
    sub_1403c9020(local_68);
    if (v13->f0x94_32 != -1) {
        sub_145b268c0(v13, *(uint64_u *)(*(uint64_u *)&g_149e2ff18 + 32));
    }
    sub_143b6e650();
    v16 = *(ptr_u *)&g_149e2ff18;
    v17 = v16->f0x0_32;
    v18 = (void *)v16->f0x8_64;
    v19 = v17 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 4880 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v20 >> 4) * 4880 + (v20 & 0xf) * 304;
    if (v22 == (uint64_t)(v17 & 0xfffffff) * 4880) {
        return;
    }
    v23 = v18 + (v22 + 16);
    do {
        sub_143b6e820(v23 + 8, *(uint32_u *)v23);
        if (v20 == v19) {
            v24 = v19;
            goto continue_b36;
        }
        v24 = v20 + 1;
        for (;;) {
            if (v24 >= v19) {
                if (v24 == v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v24 >> 4) * 4880 + (v24 & 0xf)))) goto continue_b36;
            v24 = v24 + 1;
        }
        v24 = v19;
    continue_b36:
        v25 = *(ptr_u *)&g_149e2ff18;
        v26 = (uint64_t)(v24 & 0xf) * 304 + ((uint64_t)(v24 >> 4) * 4880 + (uint64_t)v18);
        v23 = (void *)(v26 + 16);
        v20 = v24;
    } while (v26 != (uint64_t)(v25->f0x0_32 & 0xfffffff) * 4880 + v25->f0x8_64);
    return;
}
