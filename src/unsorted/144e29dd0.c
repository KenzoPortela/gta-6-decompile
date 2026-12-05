#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e29dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002dea0.h"
#include "unsorted/140068c00.h"

int8_t sub_144e29dd0(struct s_144e29dd0_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_144e29dd0_32 *v4;
    uint64_t v5, v7;
    struct s_144e29dd0_33 *v6;

    v1 = a1->f0xa0_32;
    if (((v1 > 0xfffbffff) | ((v1 & 0x10000) == 0)) != 0) {
        return 0;
    }
    v2 = a1->f0xa4_32;
    if ((~v2 & 0x7ffe) == 0) {
        return 0;
    }
    v3 = (v2 >> 1) & 0x3fff;
    if (((uint8_t)v2 & 1) != 0) {
        v4 = *(ptr_u *)&g_1498e6408;
    } else {
        v4 = *(ptr_u *)&g_1498e6400;
    }
    if ((((uint32_t)1 << ((uint8_t)(v2 >> 1) & 7)) & *(uint8_t *)(v4->f0x28_64 + (v3 >> 3))) == 0) {
        return 0;
    }
    v5 = v3 * v4->f0x8_32 + v4->f0x0_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)(v5 + 32);
        if (v6 != NULL && v6->f0x30_8 == 1) {
            v7 = sub_14002dea0(v6->f0xa4_32, v6->f0xa8_64, v2);
            return (uint8_t)v7 & 1;
        }
    }
    return 0;
}
