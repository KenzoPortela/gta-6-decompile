#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450403a0.h"
#include "unsorted/140004430.h"
#include "unsorted/140007270.h"
#include "unsorted/140188430.h"

uint64_t sub_1450403a0(struct s_1450403a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7;
    uint8_t v2;
    void *v3;
    uint64_t v4, v6, v8;

    v1 = a1->f0x8_32;
    v2 = (v1 == -1) | (v1 == a2);
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)a1 + 0x12780;
    sub_140007270(v3);
    v4 = a1->f0x12810_64;
    v5 = a1->f0x12818_32;
    v6 = a1->f0x12790_64;
    v7 = (uint32_t)v4 & 0x7f;
    v8 = v7 < v5 ? (uint64_t)v7 : (uint64_t)v5;
    a1->f0x12810_64 = v4 - v8;
    a1->f0x12818_32 = v5 - (uint32_t)v8;
    if (v6 != a1->f0x12808_64) {
        a1->f0x12788_64 = 0;
    }
    return sub_140188430(v3);
}
