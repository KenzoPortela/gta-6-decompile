#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144487200.h"
#include "unsorted/140001000.h"
#include "unsorted/140052c00.h"
#include "unsorted/141490fd0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_144487200(uint32_t a1, uint32_t a2)
{
    struct s_144487200_34 *v1;
    uint32_t v2;
    uint64_t local_18;

    if (a2 > 24) {
        return 0;
    }
    local_18 = 0;
    if ((uint8_t)sub_141490fd0(a1, &local_18) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_144487200_34 *)local_18;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v1 = (struct s_144487200_34 *)local_18;
    }
    v2 = v1->f0x30_32;
    return (v2 >> (a2 & 0x1f)) & 1;
}
