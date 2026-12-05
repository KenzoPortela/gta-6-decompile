#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdef00.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1455db8cc.h"

void sub_145cdef00(struct s_145cdef00_0 *a1, struct s_145cdef00_1 *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14059b680(a2, "pressed", (a1->f0x24_8 & a2->f0x1c_8) != 0, 1); return;
}
