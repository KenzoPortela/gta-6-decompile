#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144609bd0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144609b40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f820f0.h"
#include "unsorted/14520b510.h"

int32_t class_14664df50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14520d610();
    v2 = sub_144e6ea00(a2, 0);
    if (((v2 != v1) | (v2 == 0)) != 0) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)(sub_144f820f0() + 826) >> 7;
    }
    return v3;
}
