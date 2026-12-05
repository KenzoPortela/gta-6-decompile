#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142094c00.h"
#include "unsorted/140004220.h"
#include "unsorted/140049600.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/144fe37f0.h"

void sub_142094c00(uint64_t a1, uint8_t a2, struct s_142094c00_2 *a3)
{
    uint64_t v1;
    struct s_142094c00_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_142094c00_34 *v18;
    float v19;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0 || a2 != 12) {
        return;
    }
    v2 = (struct s_142094c00_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_142094cb9;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return;
                }
                v19 = v18->f0x10_f32;
                if (v19 != 0.0f) {
                    a3->f0x20_f32 = v19;
                }
                return;
            continue_142094cb9:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
