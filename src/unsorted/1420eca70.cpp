#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eca70.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140113b30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fc0620.h"

int8_t class_146602bd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eca70_32 *v1;
    struct s_1420eca70_33 *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_1420eca70_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420eca70_33 *)sub_144fc0920(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x18_8 == 1) {
        v3 = ((uint64_t)(sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)))));
        return v3 != 0;
    }
    v4 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v4 != 0) {
        v5 = ((uint64_t)(sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)))));
        return v5 == v4;
    }
    return 0;
}
