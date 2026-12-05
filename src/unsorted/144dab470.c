#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dab470.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007340.h"
#include "unsorted/140007380.h"
#include "unsorted/1400076c0.h"

void *sub_144dab470(struct s_144dab470_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v3, *v7, *v17, *v19;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15, v16;
    uint128_t v4, v8;
    bool v13;
    uint64_t v14, v18;
    struct s_144dab470_32 *v20;
    struct s_144dab470_33 *v21;

    v1 = (void *)a1 + (int64_t)a3 * 24;
    v2 = *(uint32_u *)(v1 + 40);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 48);
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 1296;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + v11 * 80) != a2) goto continue_144dab4f7;
                    v12 = (v6 << 4) | v11;
                    v13 = v12 == -1;
                    if (v13) {
                        v14 = 0;
                    } else {
                        v14 = (v11 & 0xf) * 80 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 1296) + 16;
                    }
                    if (v13) goto break_b7;
                    return (void *)(v14 + 16);
                continue_144dab4f7:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    v16 = a1->f0x9c_32;
    if (v16 == 0) {
        return NULL;
    }
    v17 = (void *)a1->f0xa0_64;
    v18 = 0;
    do {
        v19 = v17 + v18;
        v20 = (struct s_144dab470_32 *)sub_140007340(*(uint64_u *)v19, *(uint32_u *)(v19 + 12));
        if (v20 == NULL) goto continue_b11;
        v21 = (struct s_144dab470_33 *)sub_140007380(v1 + 32, a2, v20->f0x8_32, v20->f0x10_64);
        if (v21 == NULL) goto continue_b11;
        if ((v21->f0x3d_8 & 2) != 0) {
            return (void *)v21;
        }
        v21->f0x38_32 = (uint32_t)sub_1400076c0(a1, a2, 1);
        v21->f0x3d_8 = v21->f0x3d_8 | 2;
        return (void *)v21;
    continue_b11:
        v18 = v18 + 40;
    } while (((uint64_t)v16 << 3) + ((uint64_t)v16 << 5) != v18);
    return NULL;
}
