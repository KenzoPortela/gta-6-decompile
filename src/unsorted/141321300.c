#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141321300.h"
#include "unsorted/140008a30.h"

float sub_141321300(uint128_t a1, uint32_t a2)
{
    struct s_141321300_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_141321300_32 *)sub_141321350(a2);
    if (v1 == NULL) {
        v2 = 0x3f000000;
    } else {
        v3 = v1->f0x0_f32;
        v2 = as_u32(f32_fma(v1->f0x4_f32 - v3, as_f32((uint32_t)a1), v3));
    }
    return as_f32(v2);
}

void *sub_141321350(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16;
    void *v2, *v11;
    bool v4;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_148fdfb98;
    v2 = *(ptr_u *)&g_148fdfba0;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
    }
    v5 = a1 * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v2 + (uint64_t)v10 * 208;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 12) == a1) {
                    v3 = v15 | (v10 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v9 = v10 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
}
