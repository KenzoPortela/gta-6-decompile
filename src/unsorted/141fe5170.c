#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe5170.h"
#include "unsorted/140001000.h"
#include "unsorted/140072420.h"
#include "unsorted/140609a20.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ececb0.h"

int8_t sub_141fe5170(struct s_1408f7330_0 *a1, struct s_141fe5170_1 *a2)
{
    uint8_t v1;
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_14 = 0;
    sub_1408f7330(a1, a2, &local_14);
    if (a2->f0x4_32 != 0) {
        sub_145ececb0(a2);
        v1 = a2->f0x4_32 == 0;
    } else {
        v1 = 1;
    }
    return v1;
}
