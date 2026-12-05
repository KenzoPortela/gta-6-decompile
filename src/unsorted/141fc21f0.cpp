#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc21f0.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/14019b9f0.h"
#include "unsorted/141fc21b0.h"

int32_t class_14632efa0::vf6(struct s_1400f0f10_33 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v8, v10, v11, v14, v15, v16, v17;
    uint64_t v4, v6, v7;
    void *v5, *v12;
    uint128_t v9, v13;

    v1 = (uint8_t)sub_14019b9f0(this->f0x14_32);
    if (v1 == 1) {
        v2 = 1;
    } else {
        if ((a2->f0x29_8 & 0x10) != 0) {
            return 0;
        }
        v3 = *(uint32_u *)&g_14a922eb8;
        if (v3 == 0) {
            return (uint32_t)(v1 == 0);
        }
        v4 = this->f0x10_32;
        v5 = *(ptr_u *)&g_14a922ec0;
        v6 = (v4 ^ 0x916888f548b4447a) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = ((char *)(v5)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v4 + 0x916888f500000000) {
                        if ((v16 | (v11 << 4)) != -1) {
                            return 0;
                        }
                        return (uint32_t)(v1 == 0);
                    }
                    v17 = (v15 - 1) & v15;
                    if (v17 == 0) break;
                    v15 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v2 = v1 == 0;
    }
    return v2;
}
