#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5e100.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/143cec860.h"
#include "unsorted/1455db8cc.h"

void sub_143e5e100(void *a1, struct s_143e5e100_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a2->f0x20_32;
    v2 = *(uint64_u *)a1 + 1704;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5120;
        v5 = *(uint64_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v5 = *(uint64_u *)v4;
    }
    *(uint64_u *)v4 = v2;
    sub_143cec860(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v5;
    return;
}
