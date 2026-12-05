#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b25440.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407a0c80.h"
#include "unsorted/1451e7c90.h"
#include "unsorted/145963400.h"

struct s_143b25440_0 *sub_143b25440(struct s_143b25440_0 *a1, uint32_t a2)
{
    uint32_t local_20;
    uint32_t local_1c;
    uint128_t local_18;

    local_20 = a2;
    a1->f0x0_16 = 0;
    if ((~a2 & 0x3fffff) != 0) {
        local_18 = 0;
        local_1c = 0;
        sub_1407a0f90(a1, &local_20, &g_14aaeb6ec, &local_1c, 9, 1, 0, &local_18);
        if ((uint8_t)sub_1451e7ff0(a1) == 0) {
            sub_1459634c0(33);
        }
    }
    return a1;
}
