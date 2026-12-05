#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144df2140.h"
#include "unsorted/140001000.h"
#include "unsorted/144df21b0.h"
#include "unsorted/1455db8cc.h"

void sub_144df2140(void *a1, uint8_t a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a1 = 0;
    }
    sub_144df21b0(a1, 3);
    sub_144df21b0(a1, a2); return;
}
