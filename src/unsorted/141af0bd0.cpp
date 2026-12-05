#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af0bd0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/144234940.h"
#include "unsorted/1454a7930.h"

void class_1466c7160::sub_141af0bd0(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14;
    uint64_t v2;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v15;
    struct s_140c71100_0 *v16;
    uint8_t local_68[17];
    uint8_t local_50[24];

    if (((a3 != 0) & (a2 != 0)) != 1) {
        return;
    }
    *(uint32_u *)local_50 = a3;
    *(uint128_u *)&local_50[8] = 0;
    sub_144234940(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)), ((struct s_1400155c0_1 *)(local_68)), local_50);
    if (*(uint8_t *)&local_68[16] == 1) {
        v1 = *(uint32_u *)&local_68[12];
        v2 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v1 & 0xf) * 24;
        *(uint32_u *)(v2 + 16) = a3;
        *(uint128_u *)(v2 + 24) = 0;
    }
    v3 = this->f0x20_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)this->f0x28_64;
    } else {
        v5 = (void *)this->f0x28_64;
        v6 = (uint8_t)a3 & 0x7f;
        v7 = a3 >> 7;
        for (;;) {
            v8 = v7 & (v3 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) == a3) {
                        v4 = v13 | (v8 << 4);
                        goto break_b13;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b13:
    v15 = v4 == -1;
    v16 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v16, ((struct s_14030c430_0 *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8)), a2, ((void *)(this->f0x38_64)), 5);
    return;
}
