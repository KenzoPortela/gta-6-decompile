#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144853b30.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407aebe0.h"
#include "unsorted/142420250.h"
#include "unsorted/144853910.h"
#include "unsorted/1453ce670.h"

void class_1461de590::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    uint128_t v1;

    ((void (*)(FD_ANYARGS))class_146682670__vf10)((struct class_146682670 *)this, rdx, xmm2);
    if ((*(uint32_u *)(this->f0x100_64 + 1) & 0x30) != 16) {
        return;
    }
    v1 = sub_1407aebe0(((struct s_1407aebe0_0 *)(this)));
    sub_144853910(this, v1); return;
}
