#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e21f10.h"
#include "unsorted/141ed0060.h"

int32_t sub_143e21f10(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abce170 + 1;
    *(uint32_u *)&g_14abce170 = v1;
    *(uint32_u *)&g_1498d4b14 = v1;
    return v1;
}
