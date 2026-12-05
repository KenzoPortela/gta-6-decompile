#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145247830.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14440a640.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146610cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145247830_32 *v1;
    struct s_145247830_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_1c;

    v1 = (struct s_145247830_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145247830_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(uint32_u *)&g_14abbef40;
            local_1c = 0;
            v4 = sub_1452478a0(v2->f0x67b8_32, ((void *)(v2->f0x67c0_64)), this->f0x14_32, &local_1c);
            return (local_1c == v3) & (uint8_t)v4;
        }
    }
    return 0;
}

int8_t sub_1452478a0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v11, v12;
    void *v4;
    struct s_1452478a0_32 *v10;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 272;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + 16 + (v8 << 4)) != a3) goto continue_1452478f7;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0;
                }
                v10 = ((struct s_1452478a0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 272 + ((v8 & 0xf) << 4) + 24)));
                if (v10 == NULL || (v10->f0x1a_8 == 0 && v10->f0x18_16 == 0)) {
                    return 0;
                }
                v11 = v10->f0x14_32;
                *(uint32_u *)a4 = v11;
                return 1;
            continue_1452478f7:
                v12 = (v7 - 1) & v7;
                v7 = v12;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}
