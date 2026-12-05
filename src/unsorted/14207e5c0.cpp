#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207e5c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e71090.h"
#include "unsorted/144eb1320.h"

int32_t class_146533f90::vf4(struct s_14207e5c0_1 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return sub_144eb1320(*(uint32_u *)(a2->f0x18_64 + 156));
    }
    if (v1 == 1) {
        return sub_144e71090(*(uint32_u *)(a2->f0x18_64 + 156));
    }
    if (v1 != 2) {
        return 0;
    }
    return sub_144e23920(*(uint32_u *)(a2->f0x18_64 + 156));
}
