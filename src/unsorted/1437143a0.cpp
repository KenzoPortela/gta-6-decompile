#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437143a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c0460.h"
#include "unsorted/143714330.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e587b0.h"

int32_t class_1464fac70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437143a0_32 *v1;
    struct s_1437143a0_33 *v2;

    v1 = (struct s_1437143a0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1437143a0_33 *)sub_144dd1230(v1->f0x9c_32);
        if (v2 != NULL) {
            return (uint32_t)(this->f0x18_f32 == v2->f0x44_f32);
        }
    }
    return 0;
}
