#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db7ca0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140369730.h"
#include "unsorted/140b46a10.h"
#include "unsorted/142789f80.h"
#include "unsorted/145963400.h"

void sub_141db7ca0(struct s_140b47170_1 *a1)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v14, v16;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v13, v15;
    uint8_t local_18[8];

    sub_140b47170(local_18, a1);
    v1 = *(uint32_u *)&g_147895a20;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)local_18;
    v3 = *(uint32_u *)&local_18[4];
    v4 = *(ptr_u *)&g_147895a28;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                v13 = (uint64_t)v8 + 16 + (v12 << 4);
                if (*(uint32_u *)v13 != v2 || *(uint32_u *)(v13 + 4) != v3) goto continue_141db7d29;
                v14 = (v7 << 4) | v12;
                if (v14 == -1) {
                    return;
                }
                sub_14279f920(1, ((uint64_t)v2 & 0xffffffffffffff00) | 1);
                if ((*(uint8_t *)(*(uint64_u *)(v4 + (uint64_t)(v14 >> 4) * 272 + ((v12 & 0xf) << 4) + 24) + 57) & 1) == 0) {
                    sub_1459634c0(32);
                }
                v15 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_14279f920(1, v15);
                sub_1427a33b0(1);
                sub_14279f920(1, v15); return;
            continue_141db7d29:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
