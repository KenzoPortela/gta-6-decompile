#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f822c0.h"
#include "unsorted/141f82290.h"
#include "unsorted/144e98dd0.h"

void sub_141f822c0(uint16_t a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    v1 = (uint8_t)a1 & 0x1f;
    v2 = (uint32_t)a1 >> 5 << 2;
    v3 = *(uint64_u *)&g_1493f35f8 + v2;
    *(uint32_u *)v3 = *(uint32_u *)v3 | shl32(1, v1);
    sub_144e98dd0(&g_1493f35e8, a1, 2);
    v4 = *(uint64_u *)&g_1493f35f8 + v2;
    *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, v1);
    return;
}
