#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e1110.h"
#include "unsorted/140001000.h"
#include "unsorted/140670e00.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1429e1110(void)
{
    struct s_1429e1110_35 *v1;
    uint32_t v2;

    if (*(uint8_t *)&g_14ab7f998 != 1) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 696);
    }
    return v2;
}
