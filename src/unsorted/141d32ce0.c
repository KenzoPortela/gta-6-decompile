#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d32ce0.h"
#include "unsorted/140bb2c30.h"

int8_t sub_141d32ce0(struct s_141d32ce0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    void *v2, *v5, *v9, *v11;
    uint64_t v3, v6, v7, v8;
    bool v4;
    int32_t v10;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            rax = 0;
            return rax;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v2 + v3) == (uint32_t)a2;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return rax;
            }
            if ((uint64_t)((uint32_t)v1 << 4) - 16 != v3) {
                v3 = v3 + 16;
            } else {
                break;
            }
        }
        return rax;
    }
    if (v1 == 0) {
        rax = 0;
        return rax;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = v1;
    v7 = (uint64_t)v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a2 ? v8 : ~v8 + v6;
        v7 = v10 < a2 ? (uint64_t)v9 + 16 : v7;
    } while ((int64_t)v6 > 0);
    v11 = v5 + ((uint32_t)v1 << 4);
    if (v7 != (uint64_t)v11) {
        if (*(uint32_u *)v7 == (uint32_t)a2) {
            rax = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}
