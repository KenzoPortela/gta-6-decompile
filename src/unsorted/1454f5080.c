#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f5080.h"
#include "unsorted/14011f640.h"
#include "unsorted/1410d6220.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454f50f0.h"

int32_t sub_1454f5080(void)
{
    uint32_t v1;
    bool v2;
    uint64_t local_10;

    if ((uint8_t)sub_1454f50f0(&g_1471bfec0) == 0) {
        v1 = 0;
    } else {
        QueryPerformanceCounter(&local_10);
        v2 = (float)(int64_t)(local_10 - *(uint64_u *)&g_1471bfee8) * *(float_u *)&g_14abc3ca4 >= (float)*(int32_u *)&g_146844a18;
        if (v2) {
            sub_1410d6410();
        }
        sub_144d9dab0(&g_1471bfec0);
        v1 = ((uint64_t)&local_10 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    return v1;
}
