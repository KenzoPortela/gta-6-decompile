#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0a110.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/142589b30.h"
#include "unsorted/144d9a260.h"

void sub_141e0a110(struct s_141e0a110_0 *a1)
{
    uint16_t v1, v10, v13;
    uint128_t v2, v8, v11, v16;
    uint32_t v3;
    uint64_t v4, v7, v9, v12, v15, v17;
    void *v5, *v6, *v14;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_142589b30)(*(uint16_u *)&g_14a9e8c8a + (uint32_t)v1, *(uint16_u *)&g_14a9e8c88,   &v2);
        v3 = *(uint16_u *)&g_14a9e8c88;
        v4 = 0;
        v5 = *(ptr_u *)&g_14a9e8c80;
        do {
            v6 = (void *)a1->f0x0_64;
            v7 = (uint16_t)v3;
            if ((uint16_t)v3 != 0) {
                v8 = *(uint64_u *)(v6 + (v4 << 3));
                v9 = 0;
                do {
                    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v5 + v9), v8)) & v_eq32x4(v2, v2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto continue_b17;
                    v9 = v9 + 8;
                } while (v7 << 3 != v9);
            }
            *(uint16_u *)&g_14a9e8c88 = v3 + 1;
            *(uint64_u *)(v5 + (v7 << 3)) = *(uint64_u *)(v6 + (v4 << 3));
            v3 = *(uint16_u *)&g_14a9e8c88;
            v5 = *(ptr_u *)&g_14a9e8c80;
        continue_b17:
            v4 = v4 + 1;
        } while (v4 != v1);
    }
    v10 = a1->f0x18_16;
    if (v10 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141e0a290)(*(uint16_u *)&g_14a9e8c9a + (uint32_t)v10, *(uint16_u *)&g_14a9e8c98,   &v11);
    v12 = 0;
    v13 = *(uint16_u *)&g_14a9e8c98;
    v14 = *(ptr_u *)&g_14a9e8c90;
    do {
        v15 = (v12 << 4) + a1->f0x10_64;
        if (v13 != 0) {
            v16 = *(uint64_u *)v15;
            v17 = 0;
            do {
                if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v14 + v17), v16)) & v_eq32x4(v11, v11) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto continue_b9;
                v17 = v17 + 16;
            } while ((uint32_t)v13 << 4 != v17);
        }
        *(uint16_u *)&g_14a9e8c98 = v13 + 1;
        *(uint128_u *)(v14 + ((uint32_t)v13 << 4)) = *(uint128_u *)v15;
        v13 = *(uint16_u *)&g_14a9e8c98;
        v14 = *(ptr_u *)&g_14a9e8c90;
    continue_b9:
        v12 = v12 + 1;
    } while (v12 != v10);
    return;
}

void sub_141e0a290(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = *(ptr_u *)&g_14a9e8c90;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v5 = v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14a9e8c9a = a1;
    *(ptr_u *)&g_14a9e8c90 = v3;
    return;
}
