#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aa800.h"
#include "unsorted/140437210.h"
#include "unsorted/141d67860.h"
#include "unsorted/141f67be0.h"

int32_t sub_1455aa800(struct s_1455aa800_0 *a1)
{
    uint32_t v1, v13, v15, v16, v19, v21, v22, v23, v24;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v12, *v17;
    uint128_t v14, v18, v20;

    v1 = *(uint32_u *)&g_147445e40;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = ror64((((v2 * 0x87c37b91114253d5) >> 33) | (v2 * 0x88a129ea80000000)) * 0x4cf5ad432745937f, 37) * 5;
    v5 = ((ror64((((v3 * 0x4cf5ad432745937f) >> 31) | (v3 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5, 33) + v4 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
    v6 = ((v4 + 0x52dce729) ^ 0x10) + v5;
    v7 = v5 + v6;
    v8 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v10 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v11 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v12 = *(ptr_u *)&g_147445e48;
    v13 = ((v11 >> 33) ^ v11) + ((v10 >> 33) ^ v10);
    v14 = (uint8_t)v13 & 0x7f;
    v15 = v13 >> 7;
    for (;;) {
        v16 = v15 & (v1 - 1);
        v17 = v12 + (uint64_t)v16 * 400;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = *(uint128_u *)a1;
            v21 = (uint16_t)v19;
            do {
                v22 = ctz32(v21);
                if (v20 == *(uint128_u *)(v17 + 16 + (uint64_t)v22 * 24)) {
                    return v22 | (v16 << 4);
                }
                v23 = (v21 - 1) & v21;
                v21 = v23;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
            v24 = 0xffffffff;
            break;
        }
        v15 = v16 + 1;
    }
    return v24;
}
