#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0f290.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140c371e0.h"
#include "unsorted/14205b870.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/1437ebc10.h"
#include "unsorted/145b2da40.h"

uint64_t sub_141e0f290(void)
{
    struct s_141e0f290_32 *v1;
    uint32_t v2, v9, v15, v20, v21;
    uint64_t v3, v6, v7, v10, v11, v16, v18, v23, v25, v27;
    struct s_141e0f290_33 *v4;
    void *v5, *v19, *v22, *v24, *v26;
    struct s_141e0f290_34 *v8;
    struct s_141e0f290_35 *v12;
    uint16_t v13, v28;
    struct s_141e0f290_36 *v14, *v17;
    int32_t v29, v31;
    bool v30;
    uint8_t v32;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff000001f6;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 502) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_88,   &v7);
    if (v4->f0x94_32 == -1) {
        return v7;
    }
    v7 = sub_145b2da40(v4);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    if (*(uint16_u *)&g_148fe3fc0 == 0) {
        return v7;
    }
    v8 = (struct s_141e0f290_34 *)&g_148fe3fb0;
    v9 = 0;
    do {
        v10 = (uint64_t)v9 << 4;
        v11 = v8->f0x8_64 + v10;
        v12 = *(ptr_u *)(v11 + 8);
        if (v12 == NULL) goto continue_b22;
        v12->f0x8_32 = *(uint32_u *)v11;
        v13 = *(uint16_u *)&g_148fe3fa8;
        if (v13 == 0) goto continue_b22;
        v14 = *(ptr_u *)&g_148fe3fa0;
        v15 = v12->f0x20_32;
        v16 = v13;
        v17 = v14;
        do {
            v18 = v16 >> 1;
            v19 = (void *)v17 + ((v18 + (v16 & 0xfffffffffffffffe)) << 3);
            v20 = *(uint32_u *)v19;
            v16 = v20 >= v15 ? v18 : ~v18 + v16;
            v17 = (struct s_141e0f290_36 *)(v20 < v15 ? (uint64_t)v19 + 24 : (uint64_t)v17);
        } while ((int64_t)v16 > 0);
        if ((uint64_t)v17 == (uint64_t)v14 + (uint64_t)v13 * 24 || v17->f0x0_32 != v15) goto continue_b22;
        sub_14205b870(v12, (void *)v17 + 8);
        v21 = v17->f0xc_32;
        if (v21 == 0) goto continue_b22;
        v22 = (void *)v17->f0x10_64;
        v23 = (uint64_t)v21 << 2;
        do {
            v24 = (void *)v8->f0x8_64;
            v25 = sub_1437d03a0(v22);
            *(uint32_u *)v25 = *(uint32_u *)(v24 + v10);
            v22 = v22 + 4;
            v23 = v23 - 4;
        } while (v23 != 0);
        if (v17->f0xc_32 == 0) goto continue_b22;
        sub_1437ebc10(local_108, *(uint32_u *)v17->f0x10_64);
        if (*(uint32_u *)local_108 != 0) {
            v26 = (void *)v8->f0x8_64;
            v27 = sub_1437d03a0(local_108);
            *(uint32_u *)v27 = *(uint32_u *)(v26 + v10);
        }
    continue_b22:
        v28 = v8->f0x10_16;
        v29 = v9 + 1;
        v30 = v29 >= v28;
        v31 = v30 ? 0 : v29;
        v8 = v30 ? NULL : v8;
        v32 = v31 != 0;
        v9 = v31;
    } while (((v8 != NULL) | v32) != 0);
    return ((uint64_t)v28 & 0xffffffffffffff00) | v32;
}
