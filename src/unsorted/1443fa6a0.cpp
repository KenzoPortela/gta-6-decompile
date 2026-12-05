#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fa6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1443fa630.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fbbe70.h"

int8_t class_146617e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fa6a0_32 *v1;
    struct s_1443fa6a0_33 *v2;
    struct s_1443fa6a0_34 *v3;

    v1 = (struct s_1443fa6a0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443fa6a0_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1443fa6a0_34 *)v2->f0x40_64;
            return v3->f0x18_64 != 0;
        }
    }
    return 0;
}
