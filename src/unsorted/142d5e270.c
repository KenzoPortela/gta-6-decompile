#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5e270.h"
#include "unsorted/140005030.h"
#include "unsorted/140989c90.h"
#include "unsorted/141e49eb0.h"

int8_t sub_142d5e270(struct s_142d5e270_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v15, v16;
    uint128_t v2, v6;
    uint64_t v5, v11, v13, v14, v17;
    void *v12;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (uint8_t)a2 & 0x7f;
        v3 = a2 >> 7;
        for (;;) {
            v4 = v3 & (v1 - 1);
            v5 = (uint64_t)a1 + 16 + (uint64_t)v4 * 144;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + ((uint64_t)v9 << 3) + 16) != a2) goto continue_142d5e2d5;
                    if ((v9 | (v4 << 4)) == -1) goto break_b11;
                    sub_141e49eb0(a1, local_28, &local_2c);
                    v10 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)&local_28[16] == 0) {
                        v11 = v10 >> 4;
                        v12 = *(ptr_u *)local_28;
                        v13 = v10 & 0xf;
                    } else {
                        v12 = *(ptr_u *)local_28;
                        v13 = v10 & 0xf;
                        v11 = v10 >> 4;
                        *(uint32_u *)(v12 + v11 * 144 + (v13 << 3) + 16) = a2;
                    }
                    v14 = v11 * 144 + (uint64_t)v12 + (v13 << 3) + 20;
                    *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                    return 1;
                continue_142d5e2d5:
                    v15 = (v8 - 1) & v8;
                    v8 = v15;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
    }
break_b11:
    if (a1->f0x4_32 == v1 * 1392 / 100) {
        return 0;
    }
    ((struct s_141e49eb0_1 * (*)(FD_ANYARGS))sub_141e49eb0)(a1, local_28, &local_2c,   &v13);
    if (*(uint8_t *)&local_28[16] != 1) {
        return 1;
    }
    v16 = *(uint32_u *)&local_28[12];
    v13 = v16 & 0xf;
    v17 = (uint64_t)(v16 >> 4) * 144 + *(uint64_u *)local_28 + (v13 << 3);
    *(uint32_u *)(v17 + 16) = a2;
    *(uint32_u *)(v17 + 20) = 1;
    return 1;
}
