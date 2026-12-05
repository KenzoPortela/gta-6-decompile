#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba9270.h"
#include "unsorted/14089b770.h"
#include "unsorted/140ad5100.h"
#include "unsorted/141db25b0.h"

uint64_t sub_145ba9270(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6, *v7, *v9;
    uint64_t v8;

    sub_141db25b0(((uint64_t)(uint16_t)a1 << 2) + 3);
    v1 = a1 << 1;
    *(uint16_u *)&g_14908f02c = a1;
    *(uint16_u *)&g_14908f02e = v1;
    v2 = *(uint32_u *)&g_14908f01c;
    v3 = v2 - 2;
    v4 = v2 - 1;
    *(uint16_u *)&g_14908f030 = v3;
    *(uint16_u *)&g_14908f032 = v4;
    *(uint32_u *)&g_14908f028 = a2;
    v5 = *(ptr_u *)&g_14908f020;
    v6 = v5 + (uint64_t)(v3 & 0xffff) * 20;
    *(uint16_u *)(v6 + 4) = v1;
    *(uint16_u *)v6 = v1;
    v7 = v5 + (uint64_t)(v4 & 0xffff) * 20;
    *(uint16_u *)(v7 + 6) = v1;
    *(uint16_u *)(v7 + 2) = v1;
    v8 = v1 & 0xffff;
    v9 = v5 + v8 * 20;
    *(uint16_u *)(v9 + 4) = v4;
    *(uint16_u *)v9 = v4;
    *(uint16_u *)(v9 + 6) = v3;
    *(uint16_u *)(v9 + 2) = v3;
    *(uint32_u *)(v9 + 12) = a2;
    *(uint32_u *)(v9 + 8) = 0;
    return v8 * 5;
}
