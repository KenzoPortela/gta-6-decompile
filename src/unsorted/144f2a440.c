#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f2a440.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140193ff0.h"
#include "unsorted/1401940d0.h"
#include "unsorted/140194110.h"
#include "unsorted/1428c8700.h"
#include "unsorted/1428cb9b0.h"

int8_t sub_144f2a440(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_144f2a440_33 *v4;

    if ((uint32_t)sub_144f2a4d0() <= a1) {
        return 0;
    }
    v1 = *(uint64_u *)&g_149c3e078;
    v2 = *(uint8_t *)&g_149c3e0be;
    if (v2 != 255) {
        v3 = *(uint64_u *)(*(uint64_u *)&g_149c3e070 + ((uint64_t)v2 << 3));
    } else {
        v3 = 0;
    }
    if (*(uint64_u *)&g_1478f6970 + (v3 + v1) <= 0x20000000) {
        *(uint32_u *)&g_1478f6968 = *(uint32_u *)&g_1478f6968 + a1;
        *(uint64_u *)&g_1478f6970 = *(uint64_u *)&g_1478f6970 + a2;
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4->f0x820_32 = a1;
        v4->f0x828_64 = a2;
        return 1;
    }
    return 0;
}

int32_t sub_144f2a4d0(void)
{
    uint32_t v1, v2, v3, v4;
    int32_t v5;

    v1 = *(uint32_u *)&g_149c3e0b8;
    if (*(uint64_u *)&g_149c3e090 != 0) {
        v2 = *(uint32_u *)&g_149c3e0b4;
        v3 = *(uint32_u *)&g_149c3e0b0;
        v4 = v1 - (v2 > v3 ? v2 : v3);
    } else {
        v4 = 0;
    }
    v5 = v1 * *(uint8_t *)&g_149c3e0c1 + v4 - *(uint32_u *)&g_1478f6968;
    return (v5 > 16 ? v5 : 16) - 16;
}
