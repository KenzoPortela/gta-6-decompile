#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c63e00.h"
#include "unsorted/14185e930.h"

int32_t sub_143c63e00(void *a1)
{
    int32_t v1, v4, v6;
    uint32_t v2, v5;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1492db1d8;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1492db1d4;
    v3 = 1;
    for (;;) {
        v4 = v2 + (uint32_t)v3;
        if (*(uint64_u *)(g_1492db150 + ((int64_t)(int32_t)(v4 - ((v4 > -1 ? (uint32_t)v4 : (uint32_t)(v2 + v3 + 15)) & 0xfffffff0)) << 3)) == (uint64_t)a1) break;
        if ((uint32_t)((uint32_t)-v1 + v3 + 1) == 1) {
            return 0;
        }
        v3 = (uint32_t)v3 + 1;
    }
    v5 = *(uint32_u *)&g_1492db224;
    v6 = (uint32_t)v3 + v5;
    return *(uint32_u *)(g_1492db1e0 + ((int64_t)(int32_t)(v6 - ((v6 > -1 ? (uint32_t)v6 : (uint32_t)(v3 + v5 + 15)) & 0xfffffff0)) << 2));
}
