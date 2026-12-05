#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142060b20.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140f698a0.h"
#include "unsorted/145289d30.h"

uint64_t sub_142060b20(int16_t a1, void *a2, void *a3, void *a4)
{
    struct s_142060b20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v22, v26;
    void *v7, *v11;
    uint128_t v8, v12;
    int32_t v17, v18, v19, v20, v21, v24;
    uint64_t v23, v25;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a1 < 0) {
        return 0;
    }
    v1 = (struct s_142060b20_32 *)sub_145289d30((uint16_t)a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_142060bdb;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return (uint64_t)v1;
                }
                v1 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                *(uint32_u *)a4 = *(uint32_u *)((void *)v1 + 704);
                v17 = *(uint32_u *)((void *)v1 + 96);
                v18 = *(uint32_u *)((void *)v1 + 100);
                *(uint32_u *)a2 = v17 < v18 ? v17 : v18;
                v19 = *(uint32_u *)((void *)v1 + 704);
                v20 = *(uint32_u *)((void *)v1 + 100);
                v21 = v20 < v19 ? v20 : v19;
                *(uint32_u *)a3 = v21;
                if (v21 <= 1) {
                    return (uint64_t)v1;
                }
                v22 = *(uint32_u *)((void *)v1 + 704);
                if (v22 != 0) {
                    v23 = 0;
                    v24 = 0;
                    for (;;) {
                        v25 = v23 + 96;
                        v24 = v24 + ((uint32_t)*(uint8_t *)((void *)v1 + v23 + 212) ^ 1);
                        if (((uint64_t)v22 << 5) + ((uint64_t)v22 << 6) == v25) {
                            *(uint32_u *)a3 = v21 < v24 ? v21 : v24;
                            return (uint64_t)v1;
                        }
                        v23 = v25;
                    }
                }
                v24 = 0;
                *(uint32_u *)a3 = v21 < v24 ? v21 : v24;
                return (uint64_t)v1;
            continue_142060bdb:
                v26 = (v14 - 1) & v14;
                v14 = v26;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return (uint64_t)v1;
}
