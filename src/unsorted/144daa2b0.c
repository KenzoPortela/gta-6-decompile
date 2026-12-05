#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/14010a0c0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140238170.h"

void *sub_144daa2b0(void *a1)
{
    uint64_t local_10;

    sub_144daa2e0();
    QueryPerformanceCounter(&local_10);
    *(uint64_u *)a1 = local_10;
    return a1;
}

void sub_144daa2e0(void)
{
    int64_t v1;
    float v2;
    uint64_t local_10;

    if ((*(uint32_u *)&g_149e4f5c0 & 0x7fffffff) == 0) {
        QueryPerformanceFrequency(&local_10);
        v1 = local_10;
        v2 = 1.0f / (float)v1;
        *(float_u *)&g_14abc3ca4 = v2 * 1000.0f;
        *(float_u *)&g_149e4f5c4 = v2 * 1000000.0f;
        *(double_u *)&g_1471b6368 = 1000000000.0 / (double)v1;
        *(float_u *)&g_149e4f5c0 = v2;
    }
    return;
}
