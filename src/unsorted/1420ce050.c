#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ce050.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/140835770.h"
#include "unsorted/1455db8cc.h"

void sub_1420ce050(struct s_140842570_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t local_30;

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a2 = (uint32_t)a2;
    }
    local_30 = (uint32_t)a4;
    sub_140842570(a1, a2, a3, &local_30, v1);
    return;
}
