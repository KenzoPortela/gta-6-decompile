#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417fb8f0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14037ffb0.h"

void *sub_1417fb8f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1417fb8f0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v15;
    void *v3, *v8, *v14;
    uint128_t v5, v9;
    uint32_t local_14;

    if ((uint32_t)a1 == 0) {
        return sub_140385050(a1, a2, __noarg, a4);
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        a4 = v2;
        return sub_140385050(a1, a2, __noarg, a4);
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != (uint32_t)a1) goto continue_1417fb96a;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    a4 = v4;
                    return sub_140385050(a1, a2, __noarg, a4);
                }
                local_14 = a2;
                v14 = (void *)sub_1403854c0(v3 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 20, &local_14);
                if (v14 == NULL) {
                    a1 = (uint32_t)a1;
                    a2 = (uint32_t)a2;
                    a4 = __clobbered_r9;
                    return sub_140385050(a1, a2, __noarg, a4);
                }
                return v14;
            continue_1417fb96a:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            a4 = v4;
            break;
        }
        v6 = v7 + 1;
    }
    return sub_140385050(a1, a2, __noarg, a4);
}
