#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373caf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int32_t class_146357c40__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373caf0_32 *v1;
    struct s_14373caf0_33 *v2;
    struct s_14373caf0_34 *v3;

    v1 = (struct s_14373caf0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373caf0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14373caf0_34 *)sub_144f3ea40(v2->f0x650_64, 365);
        if (v3 != NULL && v3->f0x110_32 != 0) {
            return (uint32_t)((v3->f0x10d_8 & 8) >> 3);
        }
    }
    return 0;
}
