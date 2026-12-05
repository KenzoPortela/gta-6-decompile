#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b89d10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1407a03d0.h"

int32_t sub_141b89d10(void *a1, uint32_t a2)
{
    struct s_141b89d10_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v18;
    void *v3, *v8;
    uint128_t v5, v9;
    uint64_t v17;

    v1 = *(ptr_u *)&g_148d47520;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x18_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v3 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a2) goto continue_141b89d73;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v4 = v2 << 4;
                        goto L_b10;
                    }
                    v14 = v2 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        goto L_b10;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto L_b10;
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v4 = v14;
                            goto L_b10;
                        }
                        v4 = v15;
                    }
                continue_141b89d73:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v4 = v2 << 4;
    }
L_b10:
    v17 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v17 == (uint64_t)(v2 << 4) * 9) {
        v18 = 0;
    } else {
        v18 = *(uint32_u *)(v3 + (v17 + 16) + 4);
    }
    *(uint32_u *)a1 = v18;
    return v18;
}
