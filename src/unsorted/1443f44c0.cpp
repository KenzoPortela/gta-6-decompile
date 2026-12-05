#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f44c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1437acd00.h"
#include "unsorted/1443f4470.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14661aad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f44c0_32 *v1, *v3;
    bool v2;

    v1 = (struct s_1443f44c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = this->f0x14_32 == 0;
    } else {
        v3 = (struct s_1443f44c0_32 *)sub_1437b6130(v1->f0x9c_32);
        v2 = (uint32_t)(uint64_t)v3 == this->f0x14_32;
    }
    return v2;
}
