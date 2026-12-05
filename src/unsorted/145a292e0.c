#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a292e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1407485e0.h"
#include "unsorted/141cd3dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145a292e0(struct s_145a292e0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v15, *v19, *v20;
    uint32_t v2, v3, v12, v13, v17;
    uint64_t v4, v5, v6, v8, v11, v14, v18;
    uint128_t v16;
    struct s_145a292e0_32 *v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b15;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 24;
            v12 = *(uint32_u *)(v11 + 4);
            v13 = a1->f0x0_32 - 1;
            v14 = (v12 >> 7) & v13;
            for (;;) {
                v15 = v10 + v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v14 = ((uint32_t)v14 + 1) & v13;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)v12 & 0x7f;
            v19 = v15 + v18 * 24;
            *(uint64_u *)(v19 + 16) = *(uint64_u *)v11;
            v20 = (void *)(v11 + 16);
            v21 = *(ptr_u *)v20;
            *(uint128_u *)(v19 + 24) = *(uint128_u *)(v11 + 8);
            if (v21 != NULL) {
                v21->f0x8_32 = v21->f0x8_32 + 1;
            }
            *(uint8_t *)v9 = 128;
            sub_1407485e0(*(uint64_u *)v20);
        continue_b15:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
