#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433066b0.h"
#include "unsorted/140001000.h"
#include "unsorted/141b505a0.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/1432f00f0.h"
#include "unsorted/1432fb330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct class_1463f2838 *class_1463f2838::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f2838_vtbl *)((void *)&g_1463f2838));
    if (*(int32_u *)&g_14856c6f8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14856c6f8);
        if (*(uint32_u *)&g_14856c6f8 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14856c6d0)));
            atexit(sub_1432fb390);
            sub_1455db934(&g_14856c6f8);
        }
    }
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_14856c6d0)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
