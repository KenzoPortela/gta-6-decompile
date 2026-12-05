#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c7eb0.h"
#include "unsorted/140423a80.h"
#include "unsorted/141943da0.h"

int32_t sub_1425c7eb0(struct s_1425c7eb0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13;
    uint64_t v2;
    void *v3, *v8;
    uint128_t v5, v9;
    uint8_t v14, v15;

    if (a1->f0x6c_8 == 1 && a1->f0x72_16 == 0xffff) {
        v1 = *(uint32_u *)&g_1476611b8;
        if (v1 == 0) {
            return v1;
        }
        v2 = a1->f0x0_64;
        v3 = *(ptr_u *)&g_1476611c0;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 24) == v2) {
                        if ((v12 | (v7 << 4)) != -1) {
                            rax = v4;
                            goto break_b11;
                        }
                        return v4;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                return v4;
            }
            v6 = v7 + 1;
        }
    }
break_b11:
    v14 = a1->f0x6d_8;
    if ((v14 & 5) == 1) {
        return (rax & 0xffffffffffffff00) | v14;
    }
    v15 = v14 & 0xfb;
    a1->f0x6d_8 = (~v14 & 1) | v15;
    return (rax & 0xffffffffffffff00) | v15;
}
