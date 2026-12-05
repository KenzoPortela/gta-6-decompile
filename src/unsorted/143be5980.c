#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be5980.h"
#include "unsorted/143bde540.h"

int32_t sub_143be5980(void)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1492a7ffc;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_1492a7ffc;
        *(uint32_u *)&g_1492a7ffc = 0;
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(g_1492a80a0 + v3);
        if (v4 != 0) {
            ((fn_t)v4)((v3 + (uint64_t)&g_1492a800f) & 0xfffffffffffffff0);
        }
        v3 = v3 + 168;
        if ((uint64_t)v1 * 168 == v3) break;
    }
    v2 = *(uint32_u *)&g_1492a7ffc;
    *(uint32_u *)&g_1492a7ffc = 0;
    return v2;
}
