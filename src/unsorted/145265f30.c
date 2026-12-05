#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145265f30.h"
#include "unsorted/140001000.h"
#include "unsorted/1404da610.h"
#include "unsorted/145265fd0.h"
#include "unsorted/1455db8cc.h"

struct s_145265f30_0 *sub_145265f30(struct s_145265f30_0 *a1)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_32 = 0;
    }
    sub_145265fd0((void *)a1 + 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x7_8 = 0;
    }
    a1->f0x8_8 = 3;
    return a1;
}
