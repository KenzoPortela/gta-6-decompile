#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfefe0.h"
#include "unsorted/141187270.h"

void *class_146351ac8::sub_142cfefe0(uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v21, v22, v23, v25;
    void *v3, *v8, *v19;
    uint128_t v5, v9, v16, v20;
    bool v24;

    v1 = this->f0xe8_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)this->f0xf0_64;
    } else {
        v3 = (void *)this->f0xf0_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 40) != a2) goto continue_142cff042;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_142cff0a5;
                    return (void *)((v13 != -1 ? (uint64_t)(v13 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v12 & 0xf) * 40 + 16 : 0) + 8);
                continue_142cff042:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    break_142cff0a5:
        v15 = this->f0xf8_32;
        v16 = (uint8_t)v15 & 0x7f;
        v17 = v15 >> 7;
        for (;;) {
            v18 = v17 & v4;
            v19 = ((char *)(v3)) + (uint64_t)v18 * 656;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(((char *)(v19)) + 16 + (uint64_t)v23 * 40) == v15) {
                        v2 = v23 | (v18 << 4);
                        v24 = v2 == -1;
                        return (void *)(v24 ? 0 : (v24 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8);
                    }
                    v25 = (v22 - 1) & v22;
                    v22 = v25;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v17 = v18 + 1;
        }
    }
    v24 = v2 == -1;
    return (void *)(v24 ? 0 : (v24 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8);
}
