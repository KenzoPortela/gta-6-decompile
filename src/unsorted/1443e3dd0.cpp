#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e3dd0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142c0ecb0.h"
#include "unsorted/1443e3d90.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465ffa50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142c102f0_0 *v1, *v2;

    v1 = (struct s_142c102f0_0 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_142c102f0_0 *)sub_142c102f0(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
