#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448919b0.h"
#include "unsorted/1410872a0.h"

void sub_1448919b0(struct s_1448919b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v16, v17;
    void *v2, *v6, *v13;
    uint128_t v3, v7;
    uint64_t v12, v14, v15;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2;
    if (a3 == -1) {
        return;
    }
    v1 = a1->f0x550_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x558_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a2) goto continue_144891a34;
                    if ((v10 | (v5 << 4)) == -1) goto break_b12;
                    sub_1410872a0((void *)a1 + 1360, local_30, &local_34);
                    v11 = *(uint32_u *)&local_30[12];
                    if (*(uint8_t *)&local_30[16] == 0) {
                        v12 = v11 >> 4;
                        v13 = *(ptr_u *)local_30;
                        v14 = v11 & 0xf;
                    } else {
                        v13 = *(ptr_u *)local_30;
                        v14 = v11 & 0xf;
                        v12 = v11 >> 4;
                        *(uint32_u *)(v13 + v12 * 144 + (v14 << 3) + 16) = a2;
                    }
                    v15 = v12 * 144 + (uint64_t)v13;
                    *(uint32_u *)(v15 + (v14 << 3) + 20) = a3;
                    return;
                continue_144891a34:
                    v16 = (v9 - 1) & v9;
                    v9 = v16;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b12:
    sub_1410872a0((void *)a1 + 1360, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v17 = *(uint32_u *)&local_30[12];
        v14 = v17 & 0xf;
        v15 = (uint64_t)(v17 >> 4) * 144 + *(uint64_u *)local_30;
        *(uint32_u *)(v15 + (v14 << 3) + 16) = a2;
        *(uint32_u *)(v15 + (v14 << 3) + 20) = a3;
    }
    return;
}
