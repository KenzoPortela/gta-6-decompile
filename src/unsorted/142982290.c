#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142982290.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140e52910.h"
#include "unsorted/140f480d0.h"

void sub_142982290(struct s_140f480d0_1 *a1, struct s_140f480d0_2 *a2)
{
    uint32_t v1, v2, v4;
    int32_t v3;

    if (*(int32_u *)&g_147bba4d8 < 0) {
        v1 = *(uint32_u *)&g_147bba4d4;
        v2 = *(uint32_u *)&g_147bba4d8;
        *(uint32_u *)&g_147bba4d8 = v2 + 1;
        v3 = (v2 & 0x7fffffff) + v1;
    } else {
        v4 = *(uint32_u *)&g_147bba4d4;
        *(uint32_u *)&g_147bba4d4 = v4 + 1;
        v3 = v4;
    }
    if (v3 > 127) {
        return;
    }
    sub_140f480d0((void *)&g_147bba4dc + ((int64_t)v3 << 3), a1, a2); return;
}
