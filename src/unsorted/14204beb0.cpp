#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204beb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140437550.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"

int8_t class_146358c60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204beb0_32 *v1;
    struct s_14204beb0_33 *v2;

    v1 = (struct s_14204beb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14204beb0_33 *)sub_144f01400(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x2fc_32 != 0;
        }
    }
    return 0;
}
