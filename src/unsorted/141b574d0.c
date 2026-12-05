#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b574d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1455db8cc.h"

void sub_141b574d0(uint64_t a1, struct s_141b574d0_1 *a2)
{
    if (a2 != NULL) {
        sub_141b574f0(a2);
        a2->f0x18_32 = 0;
    }
    return;
}

struct s_141b574f0_0 *sub_141b574f0(struct s_141b574f0_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0x10_64 = 0;
    return a1;
}
