#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437257d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/143725740.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

int8_t class_1464f3290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437257d0_32 *v1;
    struct s_1437257d0_33 *v2;

    v1 = (struct s_1437257d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1437257d0_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x214_8 & 2) >> 1;
        }
    }
    return 0;
}
