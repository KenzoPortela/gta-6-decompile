#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14337df50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/14005a470.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1455db8cc.h"

void sub_14337df50(void *a1)
{
    struct s_14337df50_34 *v1;
    struct s_14337df50_35 *v2;
    struct s_14337df50_36 *v3;
    struct s_14337df50_37 *v4;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = (struct s_14337df50_35 *)v1->f0x8_64;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint16_u *)&local_10[4] = v1->f0x1c_16;
        v4 = (struct s_14337df50_37 *)v3->f0x12a8_64;
        *(uint32_u *)local_10 = v1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v2, local_10, 259);
    }
    return;
}
