#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b31f0.h"
#include "unsorted/1429233b0.h"

void sub_1455b31f0(struct s_1455b31f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v10, v11, v15, v19;
    int32_t v4, v6;
    uint8_t v5, v9, v18;
    void *v7, *v16, *v17;
    uint32_t v8;
    int16_t v12, v13;
    uint128_t v14;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = a1->f0x0_64 + v2;
            v4 = *(int16_u *)(v3 + 4) - (int32_t)*(int16_u *)v3;
            if (v4 > 149) {
                v5 = 4;
            } else {
                v6 = *(int16_u *)(v3 + 6) - (int32_t)*(int16_u *)(v3 + 2);
                v5 = (v6 > 149) << 2;
            }
            v7 = (void *)(v3 + 41);
            *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xfb) | v5;
            v2 = v2 + 44;
        } while ((uint64_t)v1 * 44 != v2);
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        if (v8 >= v1) {
            if ((v9 & 1) == 0) {
                return;
            }
            v8 = 0;
            v9 = 0;
        } else {
            v10 = (uint64_t)v8 * 44;
            v11 = a1->f0x0_64 + v10;
            if ((*(uint8_t *)(v11 + 41) & 4) == 0) {
                v12 = *(uint16_u *)v11;
                v13 = *(uint16_u *)(v11 + 2);
                v14 = *(uint32_u *)(v11 + 4);
                v15 = 0;
                do {
                    if (v10 == v15) goto continue_b11;
                    v16 = (void *)a1->f0x0_64;
                    v17 = v16 + v15;
                    if ((*(uint8_t *)(v17 + 41) & 4) == 0) goto continue_b11;
                    v18 = movemask64x2(v_sext16to64x2((uint32_t)v_sgt16x8((uint128_t)*(uint32_u *)v17, v14)));
                    if ((v18 & 1) == 0 && v12 <= *(int16_u *)(v17 + 4) && v18 >> 1 == 0 && v13 <= *(int16_u *)(v17 + 6)) {
                        v19 = (uint64_t)v16 + v10 + 41;
                        *(uint8_t *)v19 = *(uint8_t *)v19 | 4;
                        v9 = 1;
                    }
                continue_b11:
                    v15 = v15 + 44;
                } while ((uint64_t)v1 * 44 != v15);
            }
            v8 = v8 + 1;
        }
    }
}
