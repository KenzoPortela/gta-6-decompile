#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f4c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/143041730.h"
#include "unsorted/14506d5a0.h"

void sub_1444f4c80(struct s_1444f4c80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1444f4c80_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t stack_arg_0[8];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    local_28 = a2;
    local_2c = 0;
    local_30 = 0;
    if (((a4 != 0) & (a3 != 0)) == 1) {
        v1 = *(ptr_u *)&g_14ab73ae8;
        v2 = v1->f0x20_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x28_64;
        v4 = (uint8_t)a3 & 0x7f;
        v5 = a3 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a3) goto continue_1444f4d39;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return;
                    }
                    local_24 = a4;
                    if (sub_1403854c0(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 20, &local_24) == 0) {
                        return;
                    }
                    local_2c = a3;
                    local_30 = a4;
                    goto break_b14;
                continue_1444f4d39:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                return;
            }
            v5 = v6 + 1;
        }
    }
break_b14:
    sub_1430455d0(a1, &local_28, &local_2c, &local_30, stack_arg_0);
    return;
}
