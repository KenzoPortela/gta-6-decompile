#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14389dfc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14013b010.h"
#include "unsorted/140418250.h"
#include "unsorted/142b869c0.h"
#include "unsorted/143394be0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14525a2b0.h"
#include "unsorted/1455db8cc.h"

void sub_14389dfc0(struct s_140418250_1 *a1, void *a2)
{
    void *v1;

    if (*(uint8_t *)(a2 + 112) != 1) {
        v1 = a2 + 113;
        if (*(uint8_t *)v1 == 0) {
            sub_143394be0(a1, sub_14525a3b0(a1));
            *(uint8_t *)v1 = 1;
        }
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    sub_142b869c0(a1, 0); return;
}
