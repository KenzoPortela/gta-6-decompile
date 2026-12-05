#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301feb0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141527580.h"

void sub_14301feb0(struct s_14301feb0_0 *a1)
{
    struct s_14301feb0_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v15;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v14;

    v1 = (struct s_14301feb0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_32;
    v4 = (void *)v1->f0x8_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = v4 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != v3) goto continue_14301ff1e;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                sub_141527580(*(uint32_u *)(v14 + 28), *(uint64_u *)(v14 + 32), a1->f0x10_64, a1->f0x18_32, a1->f0x1c_32);
                return;
            continue_14301ff1e:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
