#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cbf950.h"
#include "unsorted/14041e7b0.h"

uint64_t sub_141cbf950(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    *(uint64_u *)&g_14745e8e0 = 127;
    *(uint32_u *)&g_14745e8e8 = 0;
    *(uint32_u *)&g_14745e8f4 = 1000;
    *(uint64_u *)&g_14745e8f8 = 0;
    v1 = 0;
    do {
        v2 = v1 + (uint64_t)g_14745e900;
        *(uint64_u *)(g_14745e908 + v1) = v2;
        *(uint64_u *)v2 = v2;
        v1 = v1 + 496;
    } while (v1 != 0x7c000);
    *(ptr_u *)&g_1474da900 = (void *)&g_1474da900;
    *(ptr_u *)&g_1474da918 = (void *)&g_1474da910;
    *(ptr_u *)&g_1474da910 = (void *)&g_1474da910;
    *(uint64_u *)&g_1474da920 = 0;
    v3 = 0;
    v4 = (uint64_t)&g_1474da900;
    do {
        v5 = v3 + (uint64_t)g_14745e900;
        *(ptr_u *)v5 = (void *)&g_1474da900;
        v6 = v3 + (uint64_t)g_14745e908;
        *(uint64_u *)v6 = v4;
        *(uint64_u *)&g_1474da908 = v5;
        *(uint64_u *)*(uint64_u *)v6 = v5;
        v3 = v3 + 496;
        v4 = v5;
    } while (v3 != 0x7c000);
    *(uint8_t *)&g_1474da928 = 0;
    return (uint64_t)&g_147455f40;
}
