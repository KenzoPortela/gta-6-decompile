#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bdf820.h"

uint64_t class_1461abc90::vf12(uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v17;
    void *v4, *v11;
    uint128_t v8, v12;
    bool v16;

    if (this->f0x2ec_32 == a2) {
        v1 = (uint64_t)this + 616;
    } else {
        v2 = this->f0x20_32;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = (void *)this->f0x28_64;
        } else {
            v4 = (void *)this->f0x28_64;
            v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v2 - 1);
                v11 = ((char *)(v4)) + (uint64_t)v10 * 1424;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 88) == a2) {
                            v3 = v15 | (v10 << 4);
                            v16 = v3 == -1;
                            return v16 ? 0 : (v16 ? 0 : (uint64_t)(v3 & 0xf) * 88 + ((uint64_t)(v3 >> 4) * 1424 + (uint64_t)v4) + 16) + 8;
                        }
                        v17 = (v14 - 1) & v14;
                        if (v17 == 0) break;
                        v14 = v17;
                    }
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v9 = v10 + 1;
            }
        }
        v16 = v3 == -1;
        v1 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v3 & 0xf) * 88 + ((uint64_t)(v3 >> 4) * 1424 + (uint64_t)v4) + 16) + 8;
    }
    return v1;
}
