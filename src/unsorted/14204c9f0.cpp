#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204c9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465ee6c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204c9f0_32 *v1;
    struct s_14204c9f0_33 *v2;

    v1 = (struct s_14204c9f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14204c9f0_33 *)sub_144e23bb0(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x10_8 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}
