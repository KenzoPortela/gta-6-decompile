#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450ddf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141e03e70.h"
#include "unsorted/142b36d20.h"
#include "unsorted/14450d4e0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14450ddf0(uint64_t a1, void *a2)
{
    struct s_14450ddf0_34 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v24;
    void *v3, *v7, *v14;
    uint128_t v4, v8;
    uint64_t v13, v16;
    uint8_t v15, v17, v18, v19, v20, v21, v22, v23;

    if (*(int32_u *)&g_149e24f10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e24f10);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_149e24f10 == -1) {
            *(uint8_t *)&g_149e24f08 = 0;
            *(v256_u *)&g_149e24e78 = v256(0, 0, 0, 0);
            *(uint32_u *)&g_149e24f00 = 0;
            *(uint32_u *)&g_149e24f03 = 0;
            atexit(sub_142b36d20);
            sub_1455db934(&g_149e24f10);
        }
    }
    v1 = *(ptr_u *)&g_149e24e78;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x8_64;
            v4 = (uint8_t)a1 & 0x7f;
            v5 = (uint32_t)a1 >> 7;
            for (;;) {
                v6 = v5 & (v2 - 1);
                v7 = v3 + (uint64_t)v6 * 912;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 56) != (uint32_t)a1) goto continue_14450de8f;
                        v12 = (v6 << 4) | v11;
                        if (v12 == -1) goto break_b12;
                        v13 = (uint64_t)(v12 >> 4) * 912;
                        v14 = v3 + v13;
                        v15 = *(uint8_t *)a2;
                        v16 = (uint64_t)(v11 & 0xf) * 56 + (uint64_t)v14 + 25;
                        v17 = (v15 & 0xfe) | (*(uint8_t *)v16 & 1);
                        *(uint8_t *)a2 = v17;
                        v18 = ((*(uint8_t *)v16 ^ v15) & 2) ^ v17;
                        *(uint8_t *)a2 = v18;
                        v19 = ((*(uint8_t *)v16 ^ v15) & 4) ^ v18;
                        *(uint8_t *)a2 = v19;
                        v20 = ((*(uint8_t *)v16 ^ v15) & 8) ^ v19;
                        *(uint8_t *)a2 = v20;
                        v21 = ((*(uint8_t *)v16 ^ v15) & 0x10) ^ v20;
                        *(uint8_t *)a2 = v21;
                        v22 = ((v15 ^ *(uint8_t *)v16) & 0x20) ^ v21;
                        v23 = 1;
                        *(uint8_t *)a2 = v22;
                        return v23;
                    continue_14450de8f:
                        v24 = (v10 - 1) & v10;
                        v10 = v24;
                    } while (v10 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    }
break_b12:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v22 = 0;
        v23 = 0;
        *(uint8_t *)a2 = v22;
        return v23;
    }
    sub_1455db994();
    v22 = 0;
    v23 = 0;
    *(uint8_t *)a2 = v22;
    return v23;
}
