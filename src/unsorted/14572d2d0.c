#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572d2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14076aa10.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452d99a0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14572d2d0(uint32_t a1, uint8_t a2)
{
    struct s_1452d99a0_0 *v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = (struct s_1452d99a0_0 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14076ab30(a1) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 10;
    v2 = sub_1452d99a0(v1, a2 | 2, &local_1c);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}
