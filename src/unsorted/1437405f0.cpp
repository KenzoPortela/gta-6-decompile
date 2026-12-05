#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437405f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/142d9d030.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fbf8e0.h"

int32_t class_1465ee2a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437405f0_32 *v1;
    struct s_1437405f0_33 *v2;

    v1 = (struct s_1437405f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1437405f0_33 *)sub_144fbf8e0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_142d9d030(v2->f0x1c_32, ((void *)(v2->f0x20_64)), this->f0x14_32);
        }
    }
    return 0;
}
