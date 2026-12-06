#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d5400.h"
#include "unsorted/140001000.h"
#include "unsorted/140494690.h"
#include "unsorted/1455db8cc.h"

struct s_1453d5400_16 *sub_1453d5400(void)
{
    struct s_1453d5400_16 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1400_64 = 0;
    return v1;
}
