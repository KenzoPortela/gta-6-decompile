#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550d900.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14067b880.h"
#include "unsorted/140f36b30.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1458da880.h"

void sub_14550d900(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20;
    void *v2, *v3, *v4, *v9, *v13;
    uint128_t v10, v14;
    struct s_14550d900_32 *v19;

    *(uint32_u *)(a1 + ((int64_t)(int32_t)a2 << 2) + 296) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    v1 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    v2 = a1 + ((uint64_t)(a2 >> 5) << 2);
    v3 = v2 + 264;
    *(uint32_u *)v3 = *(uint32_u *)v3 & v1;
    v4 = v2 + 280;
    *(uint32_u *)v4 = *(uint32_u *)v4 & v1;
    if (a3 == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_147f035b8;
    if (v5 == 0) {
        return;
    }
    v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = *(ptr_u *)&g_147f035c0;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v5 - 1);
        v13 = v9 + (uint64_t)v12 * 1360;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 84) != a2) goto continue_14550d9f4;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                if ((*(uint8_t *)(v9 + (uint64_t)(v18 >> 4) * 1360 + (uint64_t)(v17 & 0xf) * 84 + 64) & 8) == 0) {
                    return;
                }
                v19 = (struct s_14550d900_32 *)sub_140f371e0(*(uint32_u *)(a1 + 136));
                if (v19 == NULL || v19->f0x2b58_32 != 1) {
                    return;
                }
                sub_1458da880(v19, a2); return;
            continue_14550d9f4:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
