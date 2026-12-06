#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14336b390.h"
#include "unsorted/140001000.h"
#include "unsorted/14171fdf0.h"
#include "unsorted/1455db8cc.h"

struct s_14336b390_16 *sub_14336b390(void)
{
    struct s_14336b390_16 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1290_8 = v1->f0x1290_8 & 0xbf;
    return v1;
}
