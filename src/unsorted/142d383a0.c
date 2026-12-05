#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d383a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140321750.h"
#include "unsorted/1405c6480.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int32_t sub_142d383a0(uint64_t a1, struct s_142d383a0_1 *a2)
{
    struct s_142d383a0_32 *v1;
    struct s_1405c74a0_0 *v2;

    v1 = (struct s_142d383a0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1405c74a0_0 *)sub_144f3ea40(v1->f0x650_64, 114);
        if (v2 != NULL) {
            return sub_1405c74a0(v2, 0);
        }
    }
    return 0;
}
