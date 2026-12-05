#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4d5d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005feb0.h"
#include "unsorted/141147dc0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145e4d590.h"

int32_t class_14660b390::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4d5d0_32 *v1;
    struct s_145e4d5d0_33 *v2;

    v1 = (struct s_145e4d5d0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (struct s_145e4d5d0_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    return sub_141147dc0(v1->f0xa0_32, v1->f0xa4_32, v2->f0xa0_32, v2->f0xa4_32);
}
