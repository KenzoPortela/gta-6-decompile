#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145171180.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1455db8cc.h"

void *sub_145171180(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return *(ptr_u *)(g_14ab551a8 + ((int64_t)*(int32_u *)(g_14a210cb8 + 88) << 3));
        }
    }
    return *(ptr_u *)(g_14ab551a8 + ((int64_t)*(int32_u *)(g_14a210cb8 + 92) << 3));
}
