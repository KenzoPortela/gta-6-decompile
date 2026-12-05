#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c15f40.h"
#include "unsorted/140686500.h"
#include "unsorted/141e278a0.h"

uint64_t sub_142c15f40(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1469cc697;
    if (*(uint32_u *)&g_147c22934 <= v1) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_147c22938 + ((uint64_t)v1 << 3));
}
