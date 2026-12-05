#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bae560.h"
#include "unsorted/140bb2c30.h"

int8_t sub_141bae560(struct s_141bae560_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6, *v10, *v12;
    uint64_t v3, v7, v8, v9;
    uint8_t v4;
    bool v5;
    uint32_t v11;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        v4 = (uint64_t)v1 * 3;
        for (;;) {
            v5 = *(uint32_u *)(v2 + v3) == a2;
            v4 = v5;
            if (v5) {
                return v4;
            }
            if ((uint64_t)v1 * 12 - 12 != v3) {
                v3 = v3 + 12;
            } else {
                break;
            }
        }
        return v4;
    }
    if (v1 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = v1;
    v8 = (uint64_t)v6;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + ((v9 + (v7 & 0xfffffffffffffffe)) << 2));
        v11 = *(uint32_u *)v10;
        v7 = v11 >= a2 ? v9 : ~v9 + v7;
        v8 = v11 < a2 ? (uint64_t)v10 + 12 : v8;
    } while ((int64_t)v7 > 0);
    v12 = v6 + (uint64_t)v1 * 12;
    if (v8 != (uint64_t)v12) {
        if (*(uint32_u *)v8 == a2) {
            return 1;
        }
    }
    return 0;
}
