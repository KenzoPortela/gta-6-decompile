#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7ed30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/140a8c420.h"
#include "unsorted/144d9a260.h"

void sub_142b7ed30(struct s_142b7ed30_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14, v17, v19, v20, v22;
    void *v2, *v6, *v13, *v15;
    uint128_t v3, v7;
    struct s_142b7ed30_32 *v12;
    uint64_t v16, v18, v21;

    v1 = *(uint32_u *)&g_14a9b1a88;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9b1a90;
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
                if (*(uint32_u *)(v6 + 16 + (v10 << 4)) != (uint32_t)a2) goto continue_142b7eda6;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                if (v12 == NULL || (v12->f0x64_8 & 0x10) == 0) {
                    return;
                }
                v13 = (void *)a1->f0x18_64;
                v14 = a1->f0x14_32;
                if (v14 != 0) {
                    v15 = v13;
                    v16 = (uint64_t)v14 << 3;
                    do {
                        if (*(uint32_u *)v15 == (uint32_t)a2) {
                            v17 = *(uint32_u *)&g_14a943768;
                            *(uint32_u *)(v15 + 4) = v17;
                            return;
                        }
                        v15 = v15 + 8;
                        v16 = v16 - 8;
                    } while (v16 != 0);
                }
                v17 = *(uint32_u *)&g_14a943768;
                if (v14 != a1->f0x10_32) {
                    v18 = v14;
                } else {
                    v19 = (v14 > 1 ? v14 >> 1 : 1) + v14;
                    v13 = (void *)sub_144d9c140(4, (uint64_t)v19 << 3);
                    v20 = a1->f0x14_32;
                    if (v20 != 0) {
                        memcpy(v13, a1->f0x18_64, (uint64_t)v20 << 3);
                    }
                    v21 = a1->f0x18_64;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    a1->f0x18_64 = (uint64_t)v13;
                    a1->f0x10_32 = v19;
                    v18 = a1->f0x14_32;
                    a2 = (uint32_t)a2;
                }
                a1->f0x14_32 = v18 + 1;
                if (v13 == NULL) {
                    return;
                }
                v15 = v13 + ((uint64_t)(uint32_t)v18 << 3);
                *(uint32_u *)v15 = a2;
                *(uint32_u *)(v15 + 4) = v17;
                return;
            continue_142b7eda6:
                v22 = (v9 - 1) & v9;
                v9 = v22;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
