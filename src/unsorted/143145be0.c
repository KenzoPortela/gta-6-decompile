#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143145be0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1407e1060.h"

int32_t sub_143145be0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    bool v4;

    v1 = *(uint32_u *)&g_148002ed8;
    *(uint32_u *)&g_148002ed8 = v1 == 0 ? a1 : v1;
    v2 = *(uint64_u *)&g_14ab5cdb8 + 3600;
    v3 = *(uint8_t *)v2;
    v4 = v3 == 0;
    *(uint8_t *)v2 = v4 ? 1 : v3;
    return v4 ? 0 : (uint64_t)v3;
}
