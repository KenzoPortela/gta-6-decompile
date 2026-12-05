#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141701e60.h"
#include "unsorted/14037ffb0.h"

int32_t sub_141701e60(struct s_141701e60_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v8, *v15;
    uint32_t v2, v3, v4, v7, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21;
    struct s_141701e60_32 *v5;
    struct s_141701e60_33 *v6;
    uint128_t v12, v16;
    uint32_t local_24;
    uint64_t local_20;

    v1 = (void *)a1->f0x20_64;
    local_20 = *(uint64_u *)a3;
    VCALL(v1, 8)(v1, &local_24, &local_20);
    v2 = local_24;
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = a1->f0x128_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = *(ptr_u *)(a1->f0x120_64 + ((uint64_t)(a2 % v4) << 3));
    for (;;) {
        if (v5 == NULL) break;
        if (v5->f0x0_32 != a2) goto continue_141701f8e;
        v6 = (struct s_141701e60_33 *)v5->f0x8_64;
        v7 = v6->f0x88_32;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v6->f0x90_64;
        v9 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & (v7 - 1);
            v15 = v8 + (uint64_t)v14 * 1040;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + 16 + (v19 << 6)) == v2) {
                        v20 = v14 << 4;
                        return ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)((v19 | v20) != -1);
                    }
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
        return 0;
    continue_141701f8e:
        v5 = (struct s_141701e60_32 *)v5->f0x10_64;
    }
    return v3;
}
