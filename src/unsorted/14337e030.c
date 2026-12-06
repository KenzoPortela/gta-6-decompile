#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14337e030.h"
#include "unsorted/140001000.h"
#include "unsorted/14038d9a0.h"
#include "unsorted/1455db8cc.h"

struct s_14337e030_16 *sub_14337e030(void)
{
    struct s_14337e030_16 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v1->f0x12741_16 = 512;
    return v1;
}
