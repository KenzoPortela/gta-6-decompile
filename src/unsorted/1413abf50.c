#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413abf50.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1411d3e10.h"
#include "unsorted/1413ac040.h"
#include "unsorted/14461a390.h"
#include "unsorted/14461a3c0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1413abf50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14ab4344c = 0xffffffff;
    v1 = 0;
    do {
        sub_1413ac040((void *)&g_149eddf08 + v1);
        v1 = v1 + 144;
    } while (v1 != 0x36000);
    *(uint64_u *)&g_149e384c8 = 0;
    *(uint32_u *)&g_149e384d0 = 0;
    *(uint128_u *)&g_149e384d8 = 0;
    atexit(sub_14461a390);
    *(uint64_u *)&g_149e384f0 = 127;
    *(uint64_u *)&g_149e384e8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e384f8 = 0;
    *(uint32_u *)&g_149e38504 = 1000;
    *(uint64_u *)&g_149e38510 = 127;
    *(uint64_u *)&g_149e38508 = 0xffffffff00000000;
    *(uint32_u *)&g_149e38518 = 0;
    *(uint32_u *)&g_149e38524 = 1000;
    *(uint32_u *)&g_149e38b28 = 0;
    *(uint128_u *)&g_149e38b38 = 0;
    atexit(sub_14461a3c0);
    *(uint32_u *)&g_149e38b48 = 0;
    *(uint64_u *)&g_149e38b50 = 127;
    *(uint64_u *)&g_149e38b58 = 127;
    return 127;
}
