#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14509be00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14012c050.h"
#include "unsorted/1403dc2f0.h"

int32_t sub_14509be00(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_14509be00_33 *v2;
    struct s_14509be00_35 *v4;
    uint16_t v5;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return ((uint32_t)0 >> 30) & 1;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return ((uint32_t)0 >> 30) & 1;
    }
    v3 = v2->f0xf8_64;
    if ((uint16_t)(a1 >> 32) == 0xfffe) {
        return ((uint32_t)v3 >> 30) & 1;
    }
    v4 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v4->f0x10_8 != 6) {
        return ((uint32_t)v3 >> 30) & 1;
    }
    if (v4->f0x88_64 == 0) {
        return ((uint32_t)v3 >> 30) & 1;
    }
    v5 = (uint16_t)sub_1403dc2f0(v2, a1 >> 32);
    if (v5 != 0xffff) {
        return ((uint32_t)(v3 & *(uint64_u *)(v4->f0x88_64 + ((uint32_t)v5 << 4))) >> 30) & 1;
    }
    return ((uint32_t)0 >> 30) & 1;
}
