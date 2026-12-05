#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438fa390.h"
#include "unsorted/140118560.h"
#include "unsorted/142516c90.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1438fa390(struct s_1438fa390_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v8, v9, v10, v12;
    int16_t v3;
    uint32_t v4, v7;
    void *v6;
    struct s_1438fa390_33 *v11;

    if (a1->f0x1c4_32 != 0) {
        v1 = (uint32_t)(int16_t)a2;
        v2 = a1->f0x1c8_64 + v1 * 12 + 9;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
        return v1 * 3;
    }
    v3 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    if (v3 != 0) {
        if (a1->f0x1c0_32 >= (uint32_t)v3) {
            v4 = 0;
            v5 = (uint32_t)v3;
            v6 = (void *)a1->f0x1c8_64;
        } else {
            v5 = (uint32_t)v3;
            v6 = (void *)sub_144d9c140(4, (v5 << 2) + (v5 << 3));
            v7 = a1->f0x1c4_32;
            if (v7 != 0) {
                memcpy(v6, a1->f0x1c8_64, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
            }
            v8 = a1->f0x1c8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x1c8_64 = (uint64_t)v6;
            a1->f0x1c0_32 = v3;
            v4 = a1->f0x1c4_32;
            a2 = (uint32_t)a2;
        }
        if (v4 != (uint32_t)v3) {
            v9 = v4;
            v10 = (v9 << 2) + (v9 << 3);
            v11 = v6 + v10;
            v12 = (v5 << 2) + (v5 << 3) - v10;
            do {
                if (v11 != NULL) {
                    v11->f0x0_64 = 0xffffffff3f800000;
                    v11->f0x8_8 = 1;
                    v11->f0x9_8 = v11->f0x9_8 & 0xf0;
                }
                v11 = (void *)v11 + 12;
                v12 = v12 - 12;
            } while (v12 != 0);
        }
    }
    a1->f0x1c4_32 = v3;
    v1 = (uint32_t)(int16_t)a2;
    v2 = a1->f0x1c8_64 + v1 * 12 + 9;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
    return v1 * 3;
}
