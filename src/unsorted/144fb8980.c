#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb8980.h"
#include "unsorted/140ddcff0.h"

void *sub_144fb8980(struct s_144fb8980_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v5, *v6;
    uint64_t v4, v7;

    if (a2 != -1) {
        v1 = a2;
    } else {
        v1 = a1->f0x4_32;
    }
    v2 = a1->f0x10_16;
    v3 = (void *)a1->f0x8_64;
    if (v2 == 0) {
        return v3;
    }
    if ((uint8_t)sub_144fb8a10(*(uint32_u *)v3, *(uint32_u *)(v3 + 4), v1, a3) != 0) {
        return v3;
    }
    v4 = 0;
    v5 = v3;
    do {
        if ((uint64_t)v2 - 1 == v4) {
            return v3;
        }
        v6 = v5 + 56;
        v7 = sub_144fb8a10(*(uint32_u *)v6, *(uint32_u *)(v5 + 60), v1, a3);
        v4 = v4 + 1;
        v5 = v6;
    } while ((uint8_t)v7 == 0);
    return v4 < v2 ? v6 : v3;
}

int8_t sub_144fb8a10(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (((a1 != 2) & (a1 != a3)) != 0) {
        return 0;
    }
    return (a2 == a4) | (a2 == 3);
}
