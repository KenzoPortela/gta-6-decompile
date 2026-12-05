#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc42f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140263e80.h"

int32_t sub_141fc42f0(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    struct s_141fc42f0_32 *v1;
    uint64_t v2, v22, v25, v28, v31;
    uint32_t v3, v4, v6, v7, v9, v10, v11, v12, v13, v15, v18, v19, v20, v21, v23, v24, v26, v27, v29,
        v33, v34;
    void *v5, *v8, *v16, *v30;
    uint128_t v14, v17;
    bool v32;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = ((uint64_t)a4 - v2) / v3;
    if (a1 == 0) {
        return 0;
    }
    v5 = (void *)v1->f0x28_64;
    v6 = a1 - 1;
    v7 = v4 & 0x1ffff;
    local_48 = v7;
    v8 = v5 + ((uint64_t)v7 << 2);
    v9 = *(uint32_u *)v8 & 0xfffe0000;
    local_50 = (uint64_t)v5;
    local_54 = v9;
    v10 = v9 | v7;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (uint8_t)v13 & 0x7f;
    v15 = (v13 >> 7) & v6;
    for (;;) {
        v16 = a2 + (uint64_t)v15 * 656;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                local_58 = v19;
                v21 = *(uint32_u *)(v16 + 16 + (uint64_t)v20 * 40 + 16);
                if (v21 == 0x1ffff) {
                    v22 = 0;
                } else {
                    v23 = v21 & 0x1ffff;
                    v24 = *(uint32_u *)(v5 + ((uint64_t)v23 << 2));
                    if ((~v24 & v1->f0x30_32) != 0) {
                        v22 = 0;
                    } else if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                        v22 = 0;
                    } else {
                        v22 = v23 * v3 + v2;
                    }
                }
                if (v10 == 0x1ffff) {
                    v25 = 0;
                } else {
                    v26 = *(uint32_u *)v8;
                    if ((~v26 & v1->f0x30_32) != 0) {
                        v25 = 0;
                    } else if ((v26 & 0x7fe0000) != v9) {
                        v25 = 0;
                    } else {
                        v25 = v3 * v7 + v2;
                    }
                }
                if (v22 != v25) goto continue_141fc44e3;
                v27 = (v15 << 4) | v20;
                if (v27 == -1) {
                    return 0;
                }
                v28 = (uint64_t)a2 + (uint64_t)(v27 >> 4) * 656 + (uint64_t)(v20 & 0xf) * 40;
                v29 = *(uint32_u *)(v28 + 44);
                if (v29 == 0) {
                    return 0;
                }
                v30 = *(ptr_u *)(v28 + 48);
                v31 = 0;
                do {
                    v32 = sub_140263e80(*(uint64_u *)(v30 + v31)) == a3;
                    v33 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)v32;
                    if (v32) {
                        return v33;
                    }
                    v31 = v31 + 32;
                } while ((uint64_t)v29 << 5 != v31);
                return v33;
            continue_141fc44e3:
                v34 = (v19 - 1) & v19;
                v19 = v34;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v15 = (v15 + 1) & v6;
    }
    return 0;
}
