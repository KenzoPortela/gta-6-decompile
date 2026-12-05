#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bde540.h"
#include "unsorted/141ce6690.h"

int32_t sub_143bde540(void)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_1492a7ffc;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)(g_1492a80a0 + v2);
            if (v3 != 0) {
                ((fn_t)v3)((v2 + (uint64_t)&g_1492a800f) & 0xfffffffffffffff0);
            }
            v2 = v2 + 168;
        } while ((uint64_t)v1 * 168 != v2);
    }
    v4 = *(uint32_u *)&g_1492a7ffc;
    *(uint32_u *)&g_1492a7ffc = 0;
    *(uint32_u *)&g_1492a7ff8 = 64;
    return v4;
}
