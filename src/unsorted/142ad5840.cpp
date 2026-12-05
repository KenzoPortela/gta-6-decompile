#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad5840.h"
#include "unsorted/140007b80.h"
#include "unsorted/142ad56b0.h"

void class_14632df10::vf6(void *a2, struct s_140007b80_0 *a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v20;
    void *v3, *v7, *v15;
    uint128_t v4, v8;
    uint64_t v13, v16, v17, v18, v19;
    uint16_t v14;

    v1 = this->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) != v2) goto continue_142ad58b1;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = ((v11 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 528);
                v14 = *(uint16_u *)(v13 + 40);
                if (v14 == 0) {
                    return;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = 0;
                for (;;) {
                    v17 = *(uint64_u *)(((char *)(v15)) + v16);
                    if (v17 == 0) goto continue_b15;
                    v18 = a3->f0x0_64;
                    v19 = a3->f0x8_64;
                    if (v18 == 0) {
                        ((fn_t)v19)(v17);
                    } else {
                        ((fn_t)v19)(v18, v17);
                    }
                continue_b15:
                    v16 = v16 + 8;
                    if ((uint32_t)v14 << 3 == v16) {
                        return;
                    }
                }
            continue_142ad58b1:
                v20 = (v10 - 1) & v10;
                v10 = v20;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
