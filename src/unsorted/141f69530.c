#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f69530.h"
#include "unsorted/141d65f10.h"
#include "unsorted/144db65a0.h"

int32_t sub_141f69530(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144db65a0();
    v2 = *(uint32_u *)&g_147455b30;
    *(uint32_u *)&g_147455b30 = (uint32_t)v1 + 3;
    return v2;
}
