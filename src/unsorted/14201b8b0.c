#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201b8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_14201b8b0_16 *sub_14201b8b0(void)
{
    struct s_14201b8b0_16 *v1;

    v1 = (struct s_14201b8b0_16 *)sub_144d9c160(32, 8);
    if (v1 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x4_32 = 0;
    }
    v1->f0x8_32 = 0;
    v1->f0xc_8 = 0;
    *(uint128_u *)((void *)v1 + 16) = 0;
    return v1;
}
