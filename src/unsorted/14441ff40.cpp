#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441ff40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073f60.h"
#include "unsorted/14441fed0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466072b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441ff40_32 *v1;
    struct s_14441ff40_33 *v2;
    uint32_t v3;

    v1 = (struct s_14441ff40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14441ff40_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x1c8_32;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
