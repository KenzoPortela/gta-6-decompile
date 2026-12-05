#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144425750.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140386b20.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/142b808e0.h"
#include "unsorted/1444256e0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466048b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1403871b0_0 *v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = (struct s_1403871b0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v3);
        if (this->f0x14_8 != 1) {
            v4 = sub_1403871b0(v1);
        } else {
            v4 = sub_142b83d20(v1);
        }
        v2 = as_f32((uint32_t)v4) > as_f32((uint32_t)v3);
    }
    return v2;
}
