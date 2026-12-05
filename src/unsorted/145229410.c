#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145229410.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401881b0.h"
#include "unsorted/14037ffb0.h"

void *sub_145229410(struct s_145229410_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v15;
    struct s_145229410_32 *v2;
    void *v4, *v8, *v14;
    uint128_t v5, v9;
    uint32_t local_1c;

    if (a1->f0x10_8 == 0) {
        return sub_140385050(a1->f0x8_32, a1->f0xc_32, __noarg, a4);
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != v1) goto continue_145229498;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                local_1c = a1->f0xc_32;
                v14 = (void *)sub_1403854c0(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 20, &local_1c);
                return v14;
            continue_145229498:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}
