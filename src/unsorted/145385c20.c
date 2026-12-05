#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145385c20.h"
#include "unsorted/140005d90.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1406ecc50.h"
#include "unsorted/140a7e610.h"
#include "unsorted/144f924c0.h"

int32_t sub_145385c20(struct s_145385c20_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v8, v9, v12, v13, v14, v15, v17;
    struct s_145385c20_32 *v2;
    struct s_145385c20_33 *v3;
    void *v6, *v10, *v16;
    uint128_t v7, v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x14c_8 != 0) {
        return v1;
    }
    v2 = (struct s_145385c20_32 *)sub_1406ecc50(a1->f0x10_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_145385c20_33 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 105);
    if (v3 == NULL) {
        return v1;
    }
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        return v1;
    }
    v5 = a1->f0x10_32;
    v6 = (void *)v3->f0x10_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v4 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != v5) goto continue_145385cc8;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return v1;
                }
                v16 = *(ptr_u *)(v6 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    return v1;
                }
                if ((uint32_t)VCALL(v16, 7)(v16, (void *)a1 + 304, (void *)a1 + 308, a1, v2)   == 0) {
                    return v1;
                }
                return 0;
            continue_145385cc8:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return v1;
}
