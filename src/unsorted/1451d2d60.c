#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d2d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140087040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1451d2d60(struct s_1451d2d60_0 *a1, void *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(a1->f0x8_64 + 34) & 1) != 0) {
        ((fn_t)*(uint64_u *)&g_146ca8430)(a2, a2); return;
    }
    if (a2 != NULL) {
        sub_144d9c130(a2); return;
    }
    return;
}
