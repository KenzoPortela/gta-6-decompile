#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c252d0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f2190.h"
#include "unsorted/142146a70.h"
#include "unsorted/1450f85a0.h"

void sub_144c252d0(struct s_144c252d0_0 *a1, struct s_142146a70_2 *a2, uint32_t a3)
{
    struct s_144c252d0_33 *v1;
    struct s_145100c00_0 *v2;
    void *v3, *v6, *v10;
    struct s_144c252d0_34 *v4;
    uint32_t v5, v8, v9, v12, v13, v14, v15, v17;
    uint128_t v7, v11;
    float v16;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    if (a2 == NULL) {
        return;
    }
    sub_142146a70(a1, &local_30, a2);
    v1 = (struct s_144c252d0_33 *)local_30;
    if (v1 == NULL) {
        v2 = (struct s_145100c00_0 *)a1->f0x48_64;
        sub_145100c00(v2, &local_40);
        if (local_40 != 0) {
            sub_145100c00(v2, &local_38);
            v3 = (void *)local_38;
            if ((uint32_t)VCALL(v3, 6)(v3, &local_38)   == 80) {
                sub_145100c00(a1->f0x48_64, &local_40);
                sub_145100b00(local_40);
            }
        }
    } else {
        v4 = (struct s_144c252d0_34 *)v1->f0x8_64;
        v5 = v4->f0x48_32;
        if (v5 == 0) {
            return;
        }
        v6 = (void *)v4->f0x50_64;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = a3 >> 7;
        for (;;) {
            v9 = v8 & (v5 - 1);
            v10 = v6 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a3) goto continue_144c2536c;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        return;
                    }
                    v16 = *(float_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                    if (a1->f0xb3_8 != 1) {
                        return;
                    }
                    return;
                continue_144c2536c:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
    return;
}
