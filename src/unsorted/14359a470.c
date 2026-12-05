#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14359a470.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1455db8cc.h"

void sub_14359a470(uint8_t a1)
{
    struct s_1452159b0_3 *v1;
    uint64_t v2;
    uint128_t v3;
    struct s_14359a470_35 *v4;
    uint128_t local_28;

    v1 = (struct s_1452159b0_3 *)sub_1452159a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    ((void (*)(FD_ANYARGS))sub_1452159b0)(*(uint64_u *)v2, 1, &g_14876f228, v1, 0, 0,   &v3);
    if (a1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
        }
        v4 = *(ptr_u *)v2;
        local_28 = v_eq32x4(v3, v3);
        v4->f0x121a4_8 = 1;
        sub_14011f830(v4, 255, &local_28, 0, 0, 0, 0);
    }
    return;
}
