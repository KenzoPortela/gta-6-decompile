#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142626730.h"
#include "unsorted/140adf130.h"

uint64_t sub_142626730(struct s_142626730_0 *a1)
{
    void *v1, *v4, *v6;
    uint16_t v2;
    uint64_t v3, v5;
    uint32_t v7;
    uint8_t v8;

    v1 = (void *)a1 + ((uint32_t)a1->f0xb8_8 << 4);
    v2 = *(uint16_u *)(v1 + 144);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1 + 136);
        v5 = 0;
        v3 = 0;
        do {
            v6 = v4 + v5;
            v7 = ~*(uint32_u *)v6;
            if ((v7 & 0x3fffff) != 0) {
                v8 = (*(uint8_t *)(v6 + 55) & 0x40) >> 6;
            } else {
                v8 = 0;
            }
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v8);
            v5 = v5 + 64;
        } while ((uint32_t)v2 << 6 != v5);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
