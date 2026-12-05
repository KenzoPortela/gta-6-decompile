#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dfdc0.h"
#include "unsorted/141bf7880.h"
#include "unsorted/1428d4d50.h"

int8_t sub_1458dfdc0(void)
{
    sub_1458dfdd0();
    return 1;
}

void sub_1458dfdd0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_147b94260;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141bf7880();
        v2 = *(uint32_u *)&g_147b94260;
    }
    *(uint32_u *)&g_147b94260 = v2 + 1;
    return;
}
