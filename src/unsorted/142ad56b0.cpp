#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad56b0.h"

int8_t class_14632df10::vf4(void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13;
    void *v3, *v8;
    uint128_t v5, v9;

    v1 = this->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 5)) == v2) {
                    return (v12 | (v7 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
