#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a32a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1448dd6e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/145097740.h"
#include "unsorted/1455db8cc.h"

void sub_1455a32a0(struct s_1455a32a0_0 *a1, struct s_145097b00_0 *a2, struct s_1455a32a0_2 *a3)
{
    uint64_t v1;
    struct s_1455a32a0_34 *v2;

    v1 = a1->f0x8_64;
    if (!((v1 >> 34) & 1)) {
        sub_145097b00(a2, a1);
        v1 = a1->f0x8_64 | 0x400000000;
        a1->f0x8_64 = v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = a1->f0x8_64;
        v2 = (struct s_1455a32a0_34 *)a3->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = (struct s_1455a32a0_34 *)a3->f0x18_64;
    }
    sub_145097ae0(v2->f0x20_64, a3->f0x44_32, a3->f0x40_32, v1 & 0xfffffffbffffffff); return;
}
