#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c30ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/14530f020.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_143c30ac0(struct s_143c30ac0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    struct s_14530f020_1 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14530f020_1 *)sub_1407ba630(local_20);
    if (v3 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14530f020(local_20, v3);
        v4 = (~*(uint64_u *)local_20 & a2) << 3;
        return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    }
    return 0;
}
