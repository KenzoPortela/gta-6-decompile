#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143865fb0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140178600.h"
#include "unsorted/140233970.h"
#include "unsorted/14026bca0.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f9f790.h"
#include "unsorted/145289d30.h"

int8_t sub_143865fb0(struct s_143865fb0_0 *a1)
{
    struct s_143865fb0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    struct s_143865fb0_33 *v5;
    uint32_t v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21;
    void *v11, *v15;
    uint128_t v12, v16;

    v1 = (struct s_143865fb0_32 *)sub_140233a50(a1->f0x60_64);
    if (v1 != NULL) {
        v2 = 1;
        if (v1->f0x1bc_32 != 0) {
            return v2;
        }
        v1 = (struct s_143865fb0_32 *)(uint64_t)v2;
    }
    v3 = a1->f0x99_8 & 7;
    if (v3 != 5) {
        return 0;
    }
    if ((a1->f0x419_8 & 8) != 0) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | v3;
        return 1;
    }
    v5 = (struct s_143865fb0_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x20_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v5->f0x28_64;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & (v6 - 1);
        v15 = v11 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_143866093;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    return 0;
                }
                v4 = v5->f0x18_64;
                if (*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3)) == 0) {
                    return 0;
                }
                return 1;
            continue_143866093:
                v21 = (v18 - 1) & v18;
                v18 = v21;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            return 0;
        }
        v13 = v14 + 1;
    }
}

int8_t sub_1438660f0(struct s_143865fb0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1438660f0_32 *v2;

    if ((uint8_t)sub_144f9f790(a2) == 0) {
        if (a1 != NULL) {
            return sub_143865fb0(a1);
        }
        v1 = 0;
    } else {
        v2 = (struct s_1438660f0_32 *)sub_144dc3fe0(a2);
        v1 = v2->f0x1d9_8;
    }
    return v1;
}
