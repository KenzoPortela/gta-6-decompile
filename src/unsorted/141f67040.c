#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f67040.h"
#include "unsorted/140004b40.h"
#include "unsorted/141ca7610.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/145268610.h"

void sub_141f67040(void)
{
    uint64_t v1, v2;
    uint32_t v3, v6;
    uint8_t v4, v5, v7, v8;

    if (*(uint8_t *)&g_14856c750 != 1) {
        return;
    }
    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return;
    }
    v2 = sub_144e4ba80();
    sub_140004b40(&g_14856c730);
    if (*(uint32_u *)&g_14856c708 != 0) {
        v3 = (uint32_t)v2 - *(uint32_u *)&g_14856c704;
        if (v3 < *(uint32_u *)&g_147134d48) {
            v4 = 1;
        } else {
            sub_141ca7610((uint32_t)v1, 0, *(uint32_u *)&g_14856c700, 1);
            v4 = *(uint32_u *)&g_14856c708 != 0;
        }
    } else {
        v4 = 0;
    }
    if (*(uint32_u *)&g_14856c714 != 0) {
        if ((uint32_t)v2 - *(uint32_u *)&g_14856c710 < *(uint32_u *)&g_147134d48) {
            v5 = 1;
        } else {
            sub_141ca7610((uint32_t)v1, 1, *(uint32_u *)&g_14856c70c, 1);
            v5 = *(uint32_u *)&g_14856c714 != 0;
        }
    } else {
        v5 = 0;
    }
    if (*(uint32_u *)&g_14856c720 != 0) {
        v6 = (uint32_t)v2 - *(uint32_u *)&g_14856c71c;
        if (v6 < *(uint32_u *)&g_147134d48) {
        } else {
            sub_141ca7610((uint32_t)v1, 2, *(uint32_u *)&g_14856c718, 1);
        }
    }
    if (((v4 | v5) & 1) != 0) {
        v7 = 1;
    } else {
        v7 = *(uint32_u *)&g_14856c720 != 0;
    }
    if (*(uint32_u *)&g_14856c72c != 0) {
        if ((uint32_t)v2 - *(uint32_u *)&g_14856c728 < *(uint32_u *)&g_147134d48) {
            v8 = 1;
        } else {
            sub_141ca7610((uint32_t)v1, 3, *(uint32_u *)&g_14856c724, 1);
            v8 = *(uint32_u *)&g_14856c72c != 0;
        }
    } else {
        v8 = 0;
    }
    *(uint8_t *)&g_14856c750 = (v7 | v8) & 1;
    sub_144d9dab0(&g_14856c730); return;
}
