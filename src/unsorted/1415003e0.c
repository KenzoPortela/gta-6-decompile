#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415003e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1406132b0.h"

int8_t sub_1415003e0(struct s_1415003e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1, v3, v8;
    uint32_t v2, v4, v7, v10;
    uint64_t v5, v6, v9;

    if (a2 == 0) {
        v1 = 0;
    } else {
        if (a1->f0x4_32 != 0) {
            v2 = a1->f0x0_32;
            if (v2 == 0) {
                v3 = 0;
                return v3 | a3;
            }
            v4 = v2 - 1;
            v5 = a1->f0x8_64;
            v6 = v4 & a2;
            v7 = *(uint32_u *)(v5 + (v6 << 4));
            if (((v7 == a2) | (v7 == 0)) != 0) {
                v8 = v7 != 0;
            } else {
                do {
                    v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                    v9 = v6 << 4;
                    v10 = *(uint32_u *)(v5 + v9);
                    v8 = v10 != 0;
                } while (v10 != 0 && v10 != a2);
            }
            if (v8 != 0) {
                v3 = 1;
                return v3 | a3;
            }
            v3 = 0;
            return v3 | a3;
        }
        v1 = 1;
    }
    return v1;
}
