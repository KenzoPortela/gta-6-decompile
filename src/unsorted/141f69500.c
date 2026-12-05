#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f69500.h"
#include "unsorted/141d65f10.h"
#include "unsorted/144db65a0.h"

int8_t sub_141f69500(void)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147455b30;
    if (v1 < 0) {
        v2 = 0;
    } else {
        v3 = sub_144db65a0();
        v2 = (uint32_t)(((int32_t)((v1 - (uint32_t)v3) << 1) >> 1) - 1) < 3;
    }
    return v2;
}
