#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141705400.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1455db8cc.h"

struct s_141705400_0 *sub_141705400(struct s_141705400_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x4_32 = 0;
    }
    return a1;
}
