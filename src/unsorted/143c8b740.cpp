#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8b740.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400050a0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/141091cd0.h"
#include "unsorted/141241e20.h"
#include "unsorted/1437acd00.h"
#include "unsorted/143c87770.h"
#include "unsorted/144d9dab0.h"

void *sub_143c8b740(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    v1 = (uint64_t)*(uint32_u *)&g_1492dd00c - 1;
    for (;;) {
        if ((int32_t)v1 < 0) {
            v2 = NULL;
            break;
        }
        v3 = (uint64_t)((uint32_t)v1 & 0x7fffffff) << 5;
        if (*(uint32_u *)(g_1492dd014 + v3) == a1) {
            v2 = ((char *)((void *)&g_1492dd018)) + v3;
            break;
        }
        v1 = v1 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    return v2;
}

void sub_143c8b7a0(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    v1 = (uint64_t)*(uint32_u *)&g_1492dd00c - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        v2 = (uint64_t)((uint32_t)v1 & 0x7fffffff) << 5;
        if (*(uint32_u *)(g_1492dd014 + v2) == a1) {
            *(uint8_t *)(g_1492dd028 + v2) = 0;
            break;
        }
        v1 = v1 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
}

void sub_143c8b810(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5;
    struct s_1437bdaa0_0 *v4;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    v1 = *(uint32_u *)&g_1492dd00c;
    v2 = (uint64_t)v1 - 1;
    for (;;) {
        if ((int32_t)v2 < 0) {
            if (v1 == *(uint32_u *)&g_1492dd008) break;
            v3 = (uint64_t)v1 << 5;
            v4 = ((struct s_141241e30_32 *)(((char *)((void *)g_1492dd010)) + v3));
            *(uint32_u *)&g_1492dd00c = v1 + 1;
            *(uint64_u *)v4 = 0;
            ((struct class_14670d520 *)((struct class_14670d520 *)(v3 + (uint64_t)&g_1492dd018)))->ctor_2();
            *(uint8_t *)(g_1492dd028 + v3) = 0;
        } else {
            v5 = (uint64_t)((uint32_t)v2 & 0x7fffffff) << 5;
            v4 = ((struct s_141241e30_32 *)(((char *)((void *)g_1492dd010)) + v5));
            v6 = *(uint32_u *)(g_1492dd014 + v5);
            if (v6 != a1) goto continue_143c8b85e;
        }
        sub_1437bdaa0(v4, a1, a2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
    continue_143c8b85e:
        if (v6 == 0) {
            sub_1437bdaa0(v4, a1, a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
        }
        v2 = v2 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
}

void sub_143c8b8d0(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    v1 = (uint64_t)*(uint32_u *)&g_1492dd00c - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        v2 = (uint64_t)((uint32_t)v1 & 0x7fffffff) << 5;
        if (*(uint32_u *)(g_1492dd014 + v2) == a1) {
            v3 = ((char *)((void *)&g_1492dd010)) + v2;
            v4 = *(uint8_t *)(g_1492dd028 + v2);
            sub_1437bdca0(((struct s_141241e30_32 *)(v3)));
            sub_1437bdaa0(((struct s_141241e30_32 *)(v3)), a1, v4);
            break;
        }
        v1 = v1 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
}
