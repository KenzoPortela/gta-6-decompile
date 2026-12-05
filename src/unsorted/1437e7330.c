#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e7330.h"
#include "unsorted/140004b40.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1411e1d70.h"
#include "unsorted/14150e0f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1437e7330(struct s_1437e7330_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v26;
    void *v2, *v6, *v15, *v17, *v23;
    uint128_t v3, v7;
    struct s_1437e7330_32 *v12;
    uint16_t v13, v19;
    uint64_t v14, v16, v18, v20, v21, v22, v24, v25;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (uint32_t)a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (v10 << 4)) != a2) goto continue_1437e73a3;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                v13 = v12->f0x8_16;
                v12->f0x8_16 = v13 - 1;
                if (v13 != 1) {
                    return;
                }
                v12->f0xc_8 = (v12->f0xc_8 & 0xf0) | 4;
                v14 = (int64_t)(int32_t)a1->f0x0_32 * 584;
                v15 = (void *)(v14 + 0x148fe6d28);
                sub_140004b40(v15);
                v16 = v14 + (uint64_t)g_148fe6bf0;
                v17 = *(ptr_u *)v16;
                v18 = v14 + (uint64_t)g_148fe6bf8;
                v19 = *(uint16_u *)v18;
                if (v19 != 0) {
                    v20 = 0;
                    do {
                        if (*(uint64_u *)(v17 + v20) == (uint64_t)a1) {
                            sub_144d9dab0(v15); return;
                        }
                        v20 = v20 + 8;
                    } while ((uint64_t)v19 << 3 != v20);
                }
                v21 = v14 + (uint64_t)g_148fe6bfa;
                if (v19 != *(uint16_u *)v21) {
                    v22 = v19;
                    v23 = v17;
                    v24 = v19;
                } else {
                    v25 = (uint64_t)v19 << 3;
                    v23 = (void *)sub_144d9c140(8, v25 + 128);
                    memcpy(v23, v17, v25);
                    if (v17 != NULL) {
                        sub_144d9c130(v17);
                    }
                    *(uint16_u *)v21 = v19 + 16;
                    *(ptr_u *)v16 = v23;
                    v22 = *(uint16_u *)v18;
                    v24 = v22;
                }
                *(uint16_u *)v18 = (uint32_t)v22 + 1;
                *(ptr_u *)(v23 + (v24 << 3)) = a1;
                a1->f0xe0_8 = 1;
                sub_144d9dab0(v15); return;
            continue_1437e73a3:
                v26 = (v9 - 1) & v9;
                v9 = v26;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
