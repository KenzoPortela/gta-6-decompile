#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ef730.h"
#include "unsorted/140005030.h"
#include "unsorted/140005d90.h"
#include "unsorted/14066fab0.h"
#include "unsorted/14120e120.h"

void sub_1432ef730(struct s_1432ef730_0 *a1, struct s_1432ef730_1 *a2)
{
    uint64_t r9;
    uint32_t v1, v4, v5, v6, v7, v9, v10;
    uint64_t v2, v3, v8, v11;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_64;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)((void *)a2 + 8 + ((v3 << 8) + (v3 << 3)) + 24);
        if (v5 == 0) goto continue_b10;
        v6 = a1->f0x8_32;
        if (v6 == 0) goto continue_b10;
        v7 = v6 - 1;
        v8 = v7 & v5;
        v9 = *(uint32_u *)(v2 + (v8 << 2));
        r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
        if (((v9 == v5) | (v9 == 0)) == 0) {
            do {
                v8 = (uint32_t)((v2 + 4 + (v8 << 2) - v2) >> 2) & v7;
                v10 = *(uint32_u *)(v2 + (v8 << 2));
                r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            } while (v10 != 0 && v10 != v5);
        }
        if ((uint8_t)r9 != 0) {
            v11 = sub_141211b00(a2, (uint32_t)v3) + 240;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
            v4 = a2->f0x4_32;
            r9 = __clobbered_r9;
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
