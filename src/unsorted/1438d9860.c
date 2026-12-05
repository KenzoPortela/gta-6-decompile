#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d9860.h"
#include "unsorted/140001000.h"
#include "unsorted/140046740.h"
#include "unsorted/1400936b0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1438d9860(void)
{
    struct s_1438d9860_34 *v1;

    if (*(int32_u *)&g_149095b08 > 0) {
        return 0;
    }
    if (*(uint8_t *)&g_1493f3660 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        return v1->f0x12d8_8 & 1;
    }
    return 0;
}
