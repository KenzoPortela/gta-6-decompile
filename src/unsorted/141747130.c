#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141747130.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_141747160_0 *sub_141747130(void)
{
    struct s_141747160_0 *v1;

    v1 = (struct s_141747160_0 *)sub_144d9c160(44, 4);
    if (v1 != NULL) {
        sub_141747160(v1);
    }
    return v1;
}

struct s_141747160_0 *sub_141747160(struct s_141747160_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 0xffff;
    a1->f0xe_8 = 255;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x13_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x28_32 = 0;
    }
    return a1;
}
