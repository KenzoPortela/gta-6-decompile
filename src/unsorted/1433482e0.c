#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433482e0.h"
#include "unsorted/140040480.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/143347050.h"
#include "unsorted/145ec0b10.h"

int8_t sub_1433482e0(struct s_1433482e0_0 *a1)
{
    uint64_t v1;
    void *v2, *v9, *v13;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20;
    uint128_t v10, v14;
    struct s_1433482e0_32 *v19;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return 0;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)a1->f0x8_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 1552;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + v17 * 96) != v5) goto continue_1433483a1;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = *(ptr_u *)(v9 + (uint64_t)(v18 >> 4) * 1552 + (v17 & 0xf) * 96 + 72);
                if (v19 == NULL) {
                    return 0;
                }
                return v19->f0x24_32 != 0;
            continue_1433483a1:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0;
}
