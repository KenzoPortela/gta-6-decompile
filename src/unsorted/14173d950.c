#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14173d950.h"
#include "unsorted/140004b40.h"
#include "unsorted/1407696f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14552e6d0.h"

void sub_14173d950(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if ((uint8_t)sub_14173d9d0(a1) != 0) {
        return;
    }
    sub_140004b40(&g_149df7948);
    v1 = *(uint32_u *)&g_149df796c;
    if (v1 == *(uint32_u *)&g_149df7968) {
        sub_14552e6d0(&g_149df7968, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_149df796c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_149df7970;
    *(uint32_u *)&g_149df796c = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a1;
    sub_144d9dab0(&g_149df7948); return;
}

int32_t sub_14173d9d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2;
    uint64_t v4;

    sub_140004b40(&g_149df7948);
    v1 = *(uint32_u *)&g_149df796c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df7970;
        v3 = a1 & 0x3fffff;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v2 + v4) & 0x3fffff;
            v6 = v5 != 0x3fffff ? (uint32_t)((v3 == v5) & (v3 != 0x3fffff)) : (uint32_t)(v3 == 0x3fffff);
            if ((uint8_t)v6 != 0) {
                v7 = v6;
                sub_144d9dab0(&g_149df7948);
                return v7;
            }
            if (((uint64_t)v1 << 2) - 4 == v4) {
                v7 = v6;
                sub_144d9dab0(&g_149df7948);
                return v7;
            }
            v4 = v4 + 4;
        }
    }
    v7 = 0;
    sub_144d9dab0(&g_149df7948);
    return v7;
}
