#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c88df0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406e1b50.h"
#include "unsorted/141ff0af0.h"
#include "unsorted/144c88d30.h"
#include "unsorted/145227760.h"
#include "unsorted/14530f020.h"
#include "unsorted/1455db8cc.h"

void class_1467003b0::vf40()
{
    struct s_144c88df0_33 *v1, *v3;
    struct s_141ff0af0_0 *v2;
    uint64_t v4;
    uint64_t local_20;

    v1 = (struct s_144c88df0_33 *)this->f0x8_64;
    if (v1->f0x38_64 == 0 && v1->f0x40_64 == 0) {
        return;
    }
    v2 = (struct s_141ff0af0_0 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v2 != NULL) {
        sub_14530f020(&local_20, v2);
        v3 = (struct s_144c88df0_33 *)this->f0x8_64;
        v4 = local_20 | v3->f0x38_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_141ff0af0(v2, ~v3->f0x40_64 & v4 & 0x1fffffffffffffff);
    }
    return;
}
