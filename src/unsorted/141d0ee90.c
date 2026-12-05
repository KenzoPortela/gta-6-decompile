#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0ee90.h"
#include "unsorted/140bb2c30.h"

int8_t sub_141d0ee90(struct s_141d0ee90_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    void *v2, *v5, *v9, *v11;
    uint64_t v3, v6, v7, v8;
    bool v4;
    uint32_t v10;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v2 + (v3 << 3)) == a2;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return rax;
            }
            if ((uint64_t)v1 - 1 != v3) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    } else {
        if (v1 == 0) {
            return 0;
        }
        v5 = (void *)a1->f0x8_64;
        v6 = v1;
        v7 = (uint64_t)v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 3));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = v10 < a2 ? (uint64_t)v9 + 8 : v7;
        } while ((int64_t)v6 > 0);
        v11 = v5 + ((uint64_t)v1 << 3);
        if (v7 == (uint64_t)v11) {
            return 0;
        }
        if (*(uint32_u *)v7 != a2) {
            return 0;
        }
        rax = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    return rax;
}
