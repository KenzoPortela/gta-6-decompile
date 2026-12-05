#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4f4f0.h"
#include "unsorted/1400e8a70.h"

void *sub_144e4f4f0(struct s_144e4f4f0_0 *a1, uint32_t a2)
{
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v3, v5, v8;
    bool v2;
    uint64_t v4, v7;
    void *v6;
    uint8_t v9;

    v1 = a2 & 0xfffffff;
    v2 = v1 == 0xfffffff;
    if (v2) {
        v3 = 189;
    } else {
        v3 = v1 - (uint32_t)(((uint64_t)v1 * 0x104949cd) >> 37) * 503;
    }
    v4 = ((uint64_t)a1->f0x14_32 << 4) + ((uint64_t)v3 * 160 + (uint64_t)a1);
    v5 = *(uint32_u *)(v4 + 36);
    if (v5 == 0) {
        return NULL;
    }
    v6 = *(ptr_u *)(v4 + 40);
    v7 = (uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5;
    do {
        v8 = *(uint32_u *)v6 & 0xfffffff;
        v9 = v1 == v8;
        if (v8 == 0xfffffff) {
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)v2;
            r11 = (r11 & 0xffffffffffffff00) | v9;
        } else {
            r11 = (r11 & 0xffffffffffffff00) | (v9 & (v1 != 0xfffffff));
            r10 = (uint32_t)r11;
        }
        if ((uint8_t)r10 != 0) {
            return v6;
        }
        v6 = v6 + 28;
        v7 = v7 - 28;
    } while (v7 != 0);
    return NULL;
}
