#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e56c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ea900.h"
#include "unsorted/141c1b400.h"
#include "unsorted/1443e5630.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71260.h"

int8_t class_1466217f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e56c0_32 *v1;
    struct s_1443e56c0_33 *v2;
    struct s_1443e56c0_34 *v3;

    v1 = (struct s_1443e56c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443e56c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1443e56c0_34 *)sub_144e71260(v2->f0x1ea8_32, v2->f0x1eb0_64);
            if (v3 != NULL) {
                return v3->f0x484_8 == this->f0x14_8;
            }
        }
    }
    return 0;
}
