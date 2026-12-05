#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b6e5f0.h"
#include "unsorted/140005570.h"
#include "unsorted/140c65620.h"
#include "unsorted/140c65750.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/144d9a260.h"

void sub_142b6e5f0(void)
{
    uint64_t v1, v2;

    sub_140005570(&g_147bdcfe0);
    v1 = *(uint64_u *)&g_147bdcfe8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdcfe8 = 0;
    sub_140c7bd70(&g_147bdcfd0);
    v2 = *(uint64_u *)&g_147bdcfd8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147bdcfd0 = 0;
    *(uint64_u *)&g_147bdcfd8 = 0;
    return;
}
