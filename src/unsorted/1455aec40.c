#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aec40.h"
#include "unsorted/14256b890.h"

void sub_1455aec40(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = a1 & 0xfffffff;
    v2 = v1 != 0xfffffff ? v1 : 0xffffffff;
    v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    if (a2 == 0) {
        v4 = *(uint64_u *)&g_14abcc5b0 + ((uint64_t)(v2 >> 5) << 2);
        *(uint32_u *)v4 = *(uint32_u *)v4 & ~v3;
        return;
    }
    v5 = *(uint64_u *)&g_14abcc5b0 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v5 = *(uint32_u *)v5 | v3;
    return;
}
