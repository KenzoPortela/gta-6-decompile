#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14208ece0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006fe50.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144fe37f0.h"

float sub_14208ece0(struct class_146545240 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14208ece0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    struct s_14208ece0_33 *v4;
    void *v9, *v13;
    uint128_t v10, v14, v20;

    if (a1->f0x3e8_32 != a2) {
        v1 = a1->f0x8_64;
        v2 = (struct s_14208ece0_32 *)sub_144fe37f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            v4 = NULL;
        } else {
            v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v2->f0x38_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v3 - 1);
                v13 = v9 + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14208eda2;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            v4 = NULL;
                            goto break_b11;
                        }
                        v4 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                        goto break_b11;
                    continue_14208eda2:
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v4 = NULL;
                    break;
                }
                v11 = v12 + 1;
            }
        }
    break_b11:
        if ((a1->f0x223_8 & 0x20) != 0) {
            return as_f32(v4->f0x1c_32);
        }
        if (sub_144db7a10(a2) == 0 && (v4->f0xa0_8 & 2) != 0) {
            return as_f32(v4->f0x1c_32);
        }
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v1,   &v20);
        if (!(17000.0f > as_f32((uint32_t)v20))) {
            return 1.0f;
        }
        if (a3 != 0) {
            return as_f32(v4->f0x14_32);
        }
        return as_f32(v4->f0x18_32);
    }
    return as_f32(a1->f0x3ec_32);
}
