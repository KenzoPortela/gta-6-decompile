#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fa750.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/143c03ab0.h"
#include "unsorted/1443fa710.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145002480.h"

int8_t class_1465fd6f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fa750_32 *v1;
    uint32_t v2;
    struct s_1443fa750_33 *v3;
    uint64_t v4;

    v1 = (struct s_1443fa750_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (this->f0x14_8 == 1) {
        return sub_145002480(v2);
    }
    v3 = (struct s_1443fa750_33 *)sub_142dd7440(v2);
    if (v3 != NULL && this->f0x15_8 == 1) {
        v4 = sub_143c03ab0(v3->f0x14_32, ((void *)(v3->f0x18_64)));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}
