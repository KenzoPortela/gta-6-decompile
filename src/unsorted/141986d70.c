#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141986d70.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140b99630.h"

void *sub_141986d70(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = *(uint32_u *)&g_147661188;
    local_38 = a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147661190;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint32_t)a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 8464;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (uint64_t)v10 * 528) != a1) goto continue_141986de3;
                if ((v10 | (v5 << 4)) == -1) {
                    return NULL;
                }
                sub_140b99630(local_30, &local_38);
                v11 = *(uint32_u *)&local_30[12];
                return (void *)(((uint64_t)a2 << 7) + ((uint64_t)(v11 >> 4) * 8464 + *(uint64_u *)local_30 + (uint64_t)(v11 & 0xf) * 528) + 24);
            continue_141986de3:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
