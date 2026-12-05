#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432be7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

struct s_1432be7d0_0 *sub_1432be7d0(struct s_1432be7d0_0 *a1, struct s_1432be7d0_1 *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        memset(a1, 0, 512);
    }
    a1->f0x200_64 = 0x7f7fffff;
    a1->f0x208_8 = a1->f0x208_8 & 0xfe;
    a1->f0x210_32 = 0;
    memcpy(a1, a2, 512);
    a1->f0x200_64 = a2->f0x200_64;
    a1->f0x208_8 = a2->f0x208_8;
    a1->f0x20c_32 = a2->f0x20c_32;
    a1->f0x210_32 = a2->f0x210_32;
    return a1;
}
