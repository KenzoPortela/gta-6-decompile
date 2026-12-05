#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcb3b0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1402a8610.h"
#include "unsorted/145431e00.h"

int8_t sub_141fcb3b0(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145431e00(&g_14875b5a8);
    v2 = *(uint32_u *)&g_14875b630;
    *(uint32_u *)&g_14875b630 = (uint8_t)v1 == 0 ? (v2 == 0 ? 0 : v2 - 1) : 2;
    *(uint8_t *)&g_14875b634 = *(uint8_t *)&g_14875b634 ^ 1;
    return v1;
}
