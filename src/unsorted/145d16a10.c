#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d16a10.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140a0f4a0.h"
#include "unsorted/1419483a0.h"
#include "unsorted/144f97130.h"

void sub_145d16a10(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_149e40c60 = v1;
    *(uint64_u *)&g_149e40c58 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_149e40c58 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_149e40c6f = 1;
    return;
}
