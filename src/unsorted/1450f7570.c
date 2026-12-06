#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450f7570.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1455db8cc.h"

struct s_1450f7570_16 *sub_1450f7570(uint64_t a1)
{
    struct s_1450f7570_16 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1448_64 = a1;
    return v1;
}
