#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ea5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1443ea530.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14661f1b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ea5a0_32 *v1;
    struct s_1443ea5a0_33 *v2;
    struct s_1443ea5a0_34 *v3;

    v1 = (struct s_1443ea5a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443ea5a0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1443ea5a0_34 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                return v3->f0x2b_8;
            }
        }
    }
    return 0;
}
