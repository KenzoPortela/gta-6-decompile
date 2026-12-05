#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b8520.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/145247960.h"

void sub_1456b8520(struct s_1456b85f0_0 *a1)
{
    sub_1456b85f0(a1); return;
}

int32_t sub_1456b8530(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                if (v12 == 0) break;
                v10 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}

void sub_1456b85f0(struct s_1456b85f0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_1456b85f0_32 *v5;

    a1->f0x20_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x8_32;
        if (v6 <= 3) {
            v7 = v4 | ((uint32_t)1 << (v6 & 0x1f));
            a1->f0x20_32 = v7;
            v4 = v7;
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}
