#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bbd0b0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14010e990.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/143ba2d10.h"

uint64_t sub_144bbd0b0(struct s_143ba3970_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_144bbd0b0_33 *v3;
    struct s_144bbd0b0_35 *v4;
    uint16_t v5;
    uint32_t v6;

    if (a1 != NULL) {
        v1 = sub_143ba3970(a1);
        if (v1 != -1) {
            return v1;
        }
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        return 0;
    }
    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v4->f0x10_8 != 6)) == 0) {
        v5 = (uint16_t)sub_1403dc2f0(v3, a2 >> 32);
        if (v5 == 0xffff || v5 >= v4->f0x9a_16) {
            return 0;
        }
        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v5 << 3));
        if (v4 == NULL) {
            return 0;
        }
    }
    v6 = a2 >> 48;
    return VCALL(v4, 9)(v4, v6 != 0xffff ? v6 : 0);
}
