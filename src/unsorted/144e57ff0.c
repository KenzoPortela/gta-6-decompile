#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e57ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/14337d7a0.h"
#include "unsorted/144e58060.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144e57ff0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_144e57ff0_35 *v2;

    v1 = sub_144e58060(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2->f0x12360_64 != v1) {
        v2->f0x12360_64 = v1;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    return v1;
}
