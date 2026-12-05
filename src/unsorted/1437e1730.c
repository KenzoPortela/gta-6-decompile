#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e1730.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1410872a0.h"
#include "unsorted/143c3d8a0.h"

int32_t sub_1437e1730(struct s_1437e1730_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v5, *v9;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16;
    uint128_t v6, v10;
    uint64_t v17;
    struct s_1437e1730_32 *v18;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)&g_148fe3d68 + 1;
        *(uint32_u *)&g_148fe3d68 = v3;
        v4 = a1->f0x108_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x110_64;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & (v4 - 1);
                v9 = v5 + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1437e17c1;
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) goto break_b12;
                        *(uint32_u *)(v5 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20) = v3;
                        return v3;
                    continue_1437e17c1:
                        v15 = (v12 - 1) & v12;
                        v12 = v15;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_b12:
        sub_1410872a0((void *)a1 + 264, local_40, &local_44);
        if (*(uint8_t *)&local_40[16] == 1) {
            v16 = *(uint32_u *)&local_40[12];
            v17 = (uint64_t)(v16 >> 4) * 144 + *(uint64_u *)local_40 + ((uint64_t)(v16 & 0xf) << 3);
            *(uint32_u *)(v17 + 16) = a2;
            *(uint32_u *)(v17 + 20) = v3;
        }
        v18 = *(ptr_u *)&g_149fd6828;
        sub_143c3de30(v18->f0x0_32, v18->f0x8_64, a2, v1, a3);
        v2 = v3;
    }
    return v2;
}
