#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444269d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140e6db00.h"
#include "unsorted/144426960.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145238ab0.h"
#include "unsorted/14571bc60.h"

int32_t class_1466040d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444269d0_32 *v1;
    struct s_14571be90_0 *v2;
    uint32_t v3;

    v1 = (struct s_1444269d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14571be90_0 *)sub_145238d70(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = this->f0x14_32;
            return sub_14571be90(v2, v3 < 5 ? v3 : 3);
        }
    }
    return 0;
}
