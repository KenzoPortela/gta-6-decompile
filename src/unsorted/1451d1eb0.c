#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d1eb0.h"
#include "unsorted/140008b80.h"
#include "unsorted/140f7c7b0.h"

int32_t sub_1451d1eb0(struct s_1451d1eb0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    a1->f0x340_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0xffffffff;
        a1->f0x354_32 = v1;
        return v1;
    }
    v2 = a1->f0x84_32;
    if (v2 - 1 > 1 && v2 != 32 && v2 != 4) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_1451d1f00(a2);
    }
    a1->f0x354_32 = v1;
    return v1;
}

int32_t sub_1451d1f00(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1451d1f20(a1);
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)v1;
    }
    return v2;
}

void *sub_1451d1f20(uint64_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v13, v14, v15, v16;
    void *v2, *v11;
    bool v4;
    uint64_t v5, v6;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_1484ce090;
    v2 = *(ptr_u *)&g_1484ce098;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 272) + 16) + 8);
    }
    v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v2 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (v15 << 4)) == a1) {
                    v3 = v15 | (v10 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 272) + 16) + 8);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v9 = v10 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 272) + 16) + 8);
}
