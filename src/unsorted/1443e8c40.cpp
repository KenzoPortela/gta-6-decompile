#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e8c40.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1443e8bd0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1450e0d10.h"

int32_t class_14661f810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e8c40_32 *v1;
    struct s_1443e8c40_33 *v2;

    v1 = (struct s_1443e8c40_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_1443e8c40_33 *)sub_144eaa5a0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1450e1330(((void *)(v2->f0x28_64)), 1);
        }
    }
    return 0;
}
