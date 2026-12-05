#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c7e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140552280.h"
#include "unsorted/1455db8cc.h"

void sub_1420c7e80(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    sub_140553550(a2 + 16); return;
}
