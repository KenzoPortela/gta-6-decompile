#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffe4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1450f85a0.h"

int8_t class_14671a6d0::vf2(struct s_140241ae0_1 *a2)
{
    struct s_141ffe4c0_32 *v1;
    struct s_141ffe4c0_33 *v2;
    struct s_141ffe4c0_34 *v3;
    uint32_t v4;
    uint64_t local_20;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_20, this->f0x10_32, 1, 0);
    v1 = (struct s_141ffe4c0_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v1, 6)(v1)   != 2) {
        return 0;
    }
    v2 = (struct s_141ffe4c0_33 *)sub_1450fb340(v1->f0x110_32);
    if (v2 == NULL) {
        a2->f0x33_8 = 1;
    } else {
        v3 = (struct s_141ffe4c0_34 *)sub_144e59150(v2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = this->f0x18_32;
        if (v4 == 0) {
            return (v3->f0x2b_8 & 8) >> 3;
        }
        if (v4 == 1) {
            return (v3->f0x2b_8 & 8) == 0;
        }
    }
    return 0;
}
