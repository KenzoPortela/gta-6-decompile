#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f72b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404b80a0.h"
#include "unsorted/140844220.h"
#include "unsorted/142277b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb5500.h"

int32_t sub_1453f72b0(struct s_1453f72b0_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v11, *v16, *v20, *v26;
    uint32_t v2, v3, v6, v7, v8, v13, v14, v15, v18, v19, v22, v23, v24, v25, v27;
    uint64_t v5, v9, v10;
    struct s_1453f72b0_32 *v12;
    uint128_t v17, v21;

    v1 = (void *)a1->f0xd8_64;
    v2 = a1->f0xd4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v1;
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v6 = *(uint32_u *)v4 & 0x3fffff;
            if ((uint8_t)(v6 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v6) & (v3 != 0x3fffff))) == 0) goto continue_1453f7321;
            if ((uint32_t)(((uint64_t)v4 - (uint64_t)v1) >> 2) * 0xaaaaaaab == -1) break;
            return v2;
        continue_1453f7321:
            v4 = v4 + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    if (v2 == a1->f0xd0_32) {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
        v8 = a1->f0xd4_32;
        if (v8 != 0) {
            memcpy(v1, a1->f0xd8_64, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        }
        v9 = a1->f0xd8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0xd8_64 = (uint64_t)v1;
        a1->f0xd0_32 = v7;
        v10 = a1->f0xd4_32;
        a2 = (uint32_t)a2;
    } else {
        v10 = v2;
    }
    a1->f0xd4_32 = (uint32_t)v10 + 1;
    v11 = v1 + v10 * 12;
    *(uint32_u *)v11 = a2;
    *(uint32_u *)(v11 + 4) = (uint32_t)sub_1408476d0((uint32_t)a2);
    v12 = (struct s_1453f72b0_32 *)sub_144fb5500(&g_14a955178, (uint32_t)a2);
    v13 = *(uint32_u *)&g_147bdf620;
    if (v13 == 0) {
        v14 = 0;
        *(uint8_t *)(v11 + 8) = v14;
        return v14;
    }
    v15 = v12->f0x8_32;
    v16 = *(ptr_u *)&g_147bdf628;
    v17 = (uint8_t)v15 & 0x7f;
    v18 = v15 >> 7;
    for (;;) {
        v19 = v18 & (v13 - 1);
        v20 = v16 + (uint64_t)v19 * 144;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v15) goto continue_1453f73c6;
                v25 = (v19 << 4) | v24;
                if (v25 == -1) {
                    v14 = 0;
                    *(uint8_t *)(v11 + 8) = v14;
                    return v14;
                }
                v26 = v16 + (uint64_t)(v25 >> 4) * 144;
                v14 = ((uint64_t)v26 & 0xffffffffffffff00) | *(uint8_t *)(v26 + ((uint64_t)(v24 & 0xf) << 3) + 21);
                *(uint8_t *)(v11 + 8) = v14;
                return v14;
            continue_1453f73c6:
                v27 = (v23 - 1) & v23;
                v23 = v27;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
        v18 = v19 + 1;
    }
    v14 = 0;
    *(uint8_t *)(v11 + 8) = v14;
    return v14;
}
