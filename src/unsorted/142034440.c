#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142034440.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140cba630.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144e51210.h"
#include "unsorted/1455db8cc.h"

void sub_142034440(void)
{
    uint16_t v1, v3, v4, v5, v6, v7, v8, v9;
    struct s_140004430_0 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14898026c;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 != 0) {
        sub_144d9dcb0(v2, v1, sub_144e51990(v2, v1, &g_148968230, (int64_t)*(int32_u *)&g_148980280 << 7, 128, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x6200) = 0;
    }
    v3 = *(uint16_u *)&g_148980270;
    if (v3 != 0) {
        sub_144d9dcb0(v2, v3, sub_144e51990(v2, v3, &g_1489812a0, (int64_t)*(int32_u *)&g_148980288 << 2, 4, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v3 >> 2) << 1) + 0x6200) = 0;
    }
    v4 = *(uint16_u *)&g_148980274;
    if (v4 != 0) {
        sub_144d9dcb0(v2, v4, sub_144e51990(v2, v4, &g_1489802a0, (int64_t)*(int32_u *)&g_148980290 << 2, 4, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v4 >> 2) << 1) + 0x6200) = 0;
    }
    v5 = *(uint16_u *)&g_14898026e;
    if (v5 != 0) {
        sub_144d9dcb0(v2, v5, sub_144e51990(v2, v5, &g_148974230, (int64_t)*(int32_u *)&g_148980284 << 7, 128, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v5 >> 2) << 1) + 0x6200) = 0;
    }
    v6 = *(uint16_u *)&g_148980272;
    if (v6 != 0) {
        sub_144d9dcb0(v2, v6, sub_144e51990(v2, v6, &g_1489818a0, (int64_t)*(int32_u *)&g_14898028c << 2, 4, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v6 >> 2) << 1) + 0x6200) = 0;
    }
    v7 = *(uint16_u *)&g_148980276;
    if (v7 != 0) {
        sub_144d9dcb0(v2, v7, sub_144e51990(v2, v7, &g_148980aa0, (int64_t)*(int32_u *)&g_148980294 << 2, 4, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x6200) = 0;
    }
    v8 = *(uint16_u *)&g_148980268;
    if (v8 != 0) {
        sub_144d9dcb0(v2, v8, sub_144e51990(v2, v8, &g_148980280, 8, 4, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v8 >> 2) << 1) + 0x6200) = 0;
    }
    v9 = *(uint16_u *)&g_14898026a;
    if (v9 != 0) {
        sub_144d9dcb0(v2, v9, sub_144e51990(v2, v9, &g_148980288, 8, 4, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v9 >> 2) << 1) + 0x6200) = 0;
    }
    return;
}
