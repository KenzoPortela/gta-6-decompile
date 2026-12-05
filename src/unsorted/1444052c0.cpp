#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444052c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14065fa70.h"
#include "unsorted/144405230.h"
#include "unsorted/144db7770.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146613610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444052c0_32 *v1;
    uint8_t v2, v4;
    struct s_1444052c0_33 *v3;
    uint32_t v5, v6, v8, v9, v12, v13, v14, v15, v16, v17;
    uint128_t v7, v11;
    void *v10;

    v1 = (struct s_1444052c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444052c0_33 *)sub_14065fa70(v1->f0x9c_32);
        v4 = 1;
        if (v3 == NULL) {
            return (v4 | (uint8_t)(uint64_t)v3) & 1;
        }
        v5 = v3->f0x10_32;
        if (v5 == 0) {
            return (v4 | (uint8_t)(uint64_t)v3) & 1;
        }
        v6 = this->f0x14_32;
        v3 = (struct s_1444052c0_33 *)v3->f0x18_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v5 - 1);
            v10 = ((char *)((void *)v3)) + (uint64_t)v9 * 1552;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + 16 + v14 * 96) != v6) goto continue_144405362;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        return (v4 | (uint8_t)(uint64_t)v3) & 1;
                    }
                    v16 = *(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(v15 >> 4) * 1552 + (v14 & 0xf) * 96 + 68);
                    if (v16 == 0) {
                        v3 = (struct s_1444052c0_33 *)(uint64_t)v16;
                        return (v4 | (uint8_t)(uint64_t)v3) & 1;
                    }
                    v3 = (struct s_1444052c0_33 *)(uint64_t)(uint32_t)sub_144db7770(v16);
                    v4 = 0;
                    return (v4 | (uint8_t)(uint64_t)v3) & 1;
                continue_144405362:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v2 = v4 | (uint8_t)(uint64_t)v3;
    }
    return v2 & 1;
}
