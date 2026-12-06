#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eab960.h"
#include "unsorted/141ed0060.h"
#include "unsorted/14239abd0.h"

int32_t sub_145eab960(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abce170 + 1;
    *(uint32_u *)&g_14abce170 = v1;
    *(uint32_u *)&g_1498d4b08 = v1;
    return v1;
}
