#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142015340.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/141553620.h"
#include "unsorted/144d9a260.h"

void sub_142015340(uint32_t a1)
{
    void *v1, *v3, *v4, *v5, *v10, *v11;
    uint32_t v2;
    v256_t v6, v7, v8, v12;
    uint64_t v9;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 * 0x28c0);
    v2 = *(uint32_u *)&g_14909ead4;
    v3 = *(ptr_u *)&g_14909ead8;
    if (v2 != 0) {
        v4 = v1;
        v5 = v3;
        do {
            if (v4 == NULL) goto continue_b6;
            v6 = *(v256_u *)v5;
            v7 = *(v256_u *)(v5 + 32);
            *(v256_u *)(v4 + 48) = *(v256_u *)(v5 + 48);
            *(v256_u *)(v4 + 32) = v7;
            *(v256_u *)v4 = v6;
            *(uint128_t *)(v4 + 80) = *(uint128_t *)(v5 + 80);
            *(uint128_t *)(v4 + 96) = *(uint128_t *)(v5 + 96);
            v8 = *(v256_u *)(v5 + 128);
            *(v256_u *)(v4 + 112) = *(v256_u *)(v5 + 112);
            *(v256_u *)(v4 + 128) = v8;
            *(uint128_t *)(v4 + 160) = *(uint128_t *)(v5 + 160);
            v9 = 288;
            do {
                v10 = v5 + v9;
                v11 = v4 + v9;
                *(v256_u *)(v11 - 112) = *(v256_u *)(v10 - 112);
                *(uint128_t *)(v11 - 80) = *(uint128_t *)(v10 - 80);
                *(uint128_t *)(v11 - 64) = *(uint128_t *)(v10 - 64);
                v12 = *(v256_u *)(v10 - 48);
                *(v256_u *)(v11 - 32) = *(v256_u *)(v10 - 32);
                *(v256_u *)(v11 - 48) = v12;
                *(v256_u *)v11 = *(v256_u *)v10;
                *(uint8_t *)(v11 + 32) = *(uint8_t *)(v10 + 32);
                v9 = v9 + 160;
            } while (v9 != 0x2920);
            *(uint64_u *)(v4 + 0x28b0) = *(uint64_u *)(v5 + 0x28b0);
        continue_b6:
            v5 = v5 + 0x28c0;
            v4 = v4 + 0x28c0;
        } while ((uint64_t)v5 != (uint64_t)v2 * 0x28c0 + (uint64_t)v3);
        v3 = *(ptr_u *)&g_14909ead8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14909ead8 = v1;
    *(uint32_u *)&g_14909ead0 = a1;
    return;
}
