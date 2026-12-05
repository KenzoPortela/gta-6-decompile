#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143715b40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/143715ab0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464fa0d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143715b40_32 *v1;
    struct s_143715b40_33 *v2;

    v1 = (struct s_143715b40_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_143715b40_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0xb09_8 & 0xf) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
