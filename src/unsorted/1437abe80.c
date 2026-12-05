#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437abe80.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1437abe10.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1437abe80(struct s_1437abe80_0 *a1, void *a2)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ~*(uint32_u *)a2 & a1->f0x4_32 & 0x1f;
    a1->f0x4_32 = v1;
    return v1;
}
