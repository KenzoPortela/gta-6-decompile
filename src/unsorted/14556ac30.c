#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556ac30.h"
#include "unsorted/140c192b0.h"
#include "unsorted/14134f990.h"

int32_t sub_14556ac30(struct s_14556ac30_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v16, v17;
    uint64_t v2, v4, v15;
    void *v3, *v9;
    uint128_t v6, v10;
    uint64_t local_20;

    v1 = a1->f0x490_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = (void *)a1->f0x498_64;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v3 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (v13 << 4)) == a2) {
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        return 0;
                    }
                    v15 = (v14 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 272) + 16 : 0) + 8;
                    if ((uint8_t)sub_140c1a900(a1, *(uint32_u *)v15, &local_20) != 0 || local_20 == 0) {
                        return 0;
                    }
                    return *(uint32_u *)v15;
                }
                v16 = (v12 - 1) & v12;
                if (v16 == 0) break;
                v12 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v17 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    return v17;
}
