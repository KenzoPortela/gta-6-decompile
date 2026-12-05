#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc49d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1413fca50.h"

void sub_141dc49d0(struct class_1465a8b10 *a1)
{
    uint16_t v1, v3, v6, v9;
    uint64_t v2, v4, v7, v8;
    void *v5;
    uint32_t v10;

    a1->f0x54_32 = 0;
    sub_141dc4a70((void *)a1 + 80, a1->f0xf50_32 + 1);
    v1 = a1->f0x48_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x40_64 + v2 * 72;
        v5 = (void *)(v4 + 24);
        v6 = *(uint16_u *)v5;
        if (v6 == 0) goto continue_b8;
        v7 = 304;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint32_u *)(*(uint64_u *)(v4 + 16) + v7);
            if (v10 != 0x1ffff) {
                *(uint32_u *)(a1->f0x58_64 + ((uint64_t)v10 << 2)) = ((uint32_t)(uint8_t)v2 << 16) + v8;
                v9 = *(uint16_u *)v5;
            }
            v8 = v8 + 1;
            v7 = v7 + 336;
        } while (v8 < v9);
        v3 = a1->f0x48_16;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_141dc4a70(struct s_141dc4a70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_141dc4a70_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1413fd710(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 2;
    v4 = (struct s_141dc4a70_32 *)(a1->f0x8_64 + v3);
    v5 = ((uint64_t)a2 << 2) - v3;
    do {
        if (v4 != NULL) {
            v4->f0x0_16 = 0xffff;
            v4->f0x2_8 = 255;
        }
        v4 = (void *)v4 + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}
