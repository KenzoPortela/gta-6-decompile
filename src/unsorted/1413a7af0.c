#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a7af0.h"
#include "unsorted/1402253c0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1413a7c20.h"

void sub_1413a7af0(struct s_1413a7af0_0 *a1, struct s_1413a7af0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v12, v14;
    void *v3, *v6, *v13;
    uint128_t v7;
    uint64_t v15;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x2d0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x2d8_64;
        v4 = 0x1fc660a;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v3 + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, u128(0x5959595959595959, 0x5959595959595959)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != 0xfe330559) goto continue_1413a7b61;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) {
                        v2 = v1;
                        goto break_b8;
                    }
                    a1->f0x18_32 = *(uint32_u *)(v3 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
                    v2 = a2->f0x2d0_32;
                    goto break_b8;
                continue_1413a7b61:
                    v12 = (v9 - 1) & v9;
                    v9 = v12;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v2 = v1;
                break;
            }
            v4 = v5 + 1;
        }
    }
break_b8:
    v13 = (void *)a2->f0x2d8_64;
    sub_1402253c0(v2, v13, &local_24, 0x7b0e292d);
    v14 = local_24;
    if (v14 == 0) {
        sub_1402253c0(v2, v13, &local_28, 0x38a6a44c);
        v15 = local_28;
    } else {
        v15 = v14;
    }
    sub_1413a7c20(&local_2c, 0x23ffee16, v15);
    a1->f0x1c_32 = local_2c;
    return;
}
