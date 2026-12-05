#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141488280.h"
#include "unsorted/1414857b0.h"

float sub_141488280(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v17;
    void *v2, *v5, *v10;
    uint64_t v3, v4, v16;
    uint128_t v7, v11;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aac10;
        v3 = *(uint32_u *)&g_1499aac08;
        v4 = v3;
        v5 = a2;
        v1 = 0;
        do {
            if ((uint32_t)v4 == 0) {
                v4 = 0;
            } else {
                v6 = *(uint32_u *)v5;
                v7 = (uint8_t)v6 & 0x7f;
                v8 = v6 >> 7;
                for (;;) {
                    v9 = v8 & (uint32_t)(v4 - 1);
                    v10 = v2 + (uint64_t)v9 * 848;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 52) != v6) goto continue_141488310;
                            v15 = (v9 << 4) | v14;
                            if (v15 == -1) goto break_b9;
                            v16 = (uint64_t)(v14 & 0xf) * 52 + ((uint64_t)(v15 >> 4) * 848 + (uint64_t)v2);
                            if ((uint8_t)sub_1414879a0(a3, v16 + 20) != 0) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v16 + 48));
                            }
                            v4 = v3;
                            goto break_b9;
                        continue_141488310:
                            v17 = (v13 - 1) & v13;
                            v13 = v17;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
        break_b9:
            v5 = v5 + 4;
        } while ((uint64_t)v5 != (uint64_t)a2 + ((uint64_t)a1 << 2));
    }
    return as_f32(v1);
}
