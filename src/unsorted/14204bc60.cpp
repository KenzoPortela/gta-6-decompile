#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204bc60.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"

int8_t class_146358420::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204bc60_32 *v1;
    struct s_14204bc60_33 *v2;
    struct s_14204bc60_34 *v3;

    v1 = (struct s_14204bc60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14204bc60_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14204bc60_34 *)sub_144eb3780(v2->f0x9c_32);
            if (v3 != NULL) {
                return (v3->f0x15_8 & 0x10) >> 4;
            }
        }
    }
    return 0;
}
