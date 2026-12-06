#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea4fa0.h"
#include "unsorted/141ed0060.h"
#include "unsorted/1423981d0.h"

int32_t sub_145ea4fa0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abce170 + 1;
    *(uint32_u *)&g_14abce170 = v1;
    *(uint32_u *)&g_14abcd7b0 = v1;
    return v1;
}
