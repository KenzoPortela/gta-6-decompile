#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591ba90.h"
#include "unsorted/14025e270.h"
#include "unsorted/140adf130.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141483390.h"
#include "unsorted/141483430.h"
#include "unsorted/1418a5250.h"
#include "unsorted/14534a100.h"

void sub_14591ba90(uint64_t a1, struct s_14591ba90_1 *a2, struct s_14591ba90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14591ba90_32 *v1;

    v1 = (struct s_14591ba90_32 *)a6;
    if (a2->f0xb8_8 != 0) {
        return;
    }
    sub_14591bac0(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64); return;
}

uint64_t sub_14591bac0(struct s_14591bac0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_140eaacf0_0 *v1;
    uint128_t v2, v3;

    v1 = (struct s_140eaacf0_0 *)a1->f0x40_64;
    v2 = sub_14534a100(a3);
    v3 = sub_14534a100(a2);
    sub_140eaacf0(v1, insert128(v3, as_u32((float)as_f64((uint64_t)v3)), 0, 32), insert128(v2, as_u32((float)as_f64((uint64_t)v2)), 0, 32));
    return ((uint64_t (*)(FD_ANYARGS))sub_141483430)(a1->f0x48_64);
}
