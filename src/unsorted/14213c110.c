#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213c110.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/145258940.h"

int8_t sub_14213c110(void *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v16, v20;
    uint64_t v2, v18;
    void *v3, *v7, *v13, *v17;
    uint128_t v4, v8;
    struct s_14213c110_32 *v14;
    uint8_t v15;
    bool v19;
    uint64_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_145258940(&local_18, &local_20);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_20;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != v2) goto continue_14213c1f2;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = v3 + (uint64_t)(v12 >> 4) * 272;
                v14 = *(ptr_u *)(v13 + ((v11 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    return 0;
                }
                v15 = 1;
                if (v14->f0x64_32 != 0) {
                    return v15;
                }
                v16 = v14->f0x74_32;
                if (v16 == 0) {
                    return 0;
                }
                v17 = (void *)v14->f0x78_64;
                v18 = 0;
                do {
                    v19 = *(uint8_t *)(v17 + v18 + 4) != 0;
                    v15 = v19;
                    if (v19) {
                        return v15;
                    }
                    v18 = v18 + 8;
                } while ((uint64_t)v16 << 3 != v18);
                return v15;
            continue_14213c1f2:
                v20 = (v10 - 1) & v10;
                v10 = v20;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
