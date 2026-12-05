#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200cb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/14005a470.h"
#include "unsorted/141eed8f0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1455db8cc.h"

void sub_14200cb00(void)
{
    struct s_14200cb00_35 *v1;
    struct s_14200cb00_36 *v2;
    struct s_14200cb00_37 *v3;
    struct s_14200cb00_38 *v4;
    struct s_14200cb00_39 *v5;
    uint8_t local_18[6];
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_14849ba10;
    if (v2 != NULL) {
        v3 = (struct s_14200cb00_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v2->f0x1c_16;
            *(uint32_u *)local_18 = v2->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, local_18, 259);
        }
    }
    v4 = *(ptr_u *)&g_14849ba28;
    if (v4 != NULL) {
        v5 = (struct s_14200cb00_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v4->f0x1c_16;
            *(uint32_u *)local_10 = v4->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v5, local_10, 259);
        }
    }
    return;
}
