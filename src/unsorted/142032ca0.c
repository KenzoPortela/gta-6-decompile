#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142032ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140ccb860.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144e51210.h"
#include "unsorted/1455db8cc.h"

void sub_142032ca0(void)
{
    uint16_t v1, v4;
    uint64_t v2;
    struct s_140004430_0 *v3, *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487a0170;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        sub_144d9dcb0(v3, v1, sub_144e51990(v3, v1, &g_14877e010, 1024, 64, 0));
        *(uint16_u *)((void *)v3 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_1487a0170;
    if (v4 != 0) {
        v5 = *(ptr_u *)v2;
        sub_144d9dcb0(v5, v4, sub_144e51990(v5, v4, &g_14877e010, 1024, 64, 0));
        *(uint16_u *)((void *)v5 + ((uint64_t)((uint32_t)v4 >> 2) << 1) + 0x6200) = 0;
    }
    return;
}
