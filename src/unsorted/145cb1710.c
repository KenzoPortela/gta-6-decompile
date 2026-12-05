#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb1710.h"
#include "unsorted/140078fe0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144e52400.h"

int32_t sub_145cb1710(void)
{
    uint64_t v1;
    uint8_t local_8[8];

    v1 = sub_144e4ba80();
    sub_144e52400(&g_14ab7ef38, (uint32_t)v1);
    return QueryPerformanceCounter(local_8);
}
