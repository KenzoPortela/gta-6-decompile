#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256e220.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_14256e220_16 *sub_14256e220(void)
{
    struct s_14256e220_16 *v1;

    v1 = (struct s_14256e220_16 *)sub_144d9c160(64, 16);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_32 = 0xffffffff;
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x38_32 = 0;
    }
    return v1;
}
