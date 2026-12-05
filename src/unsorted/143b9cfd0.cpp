#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9cfd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/143b9cf90.h"
#include "unsorted/144db7b80.h"
#include "unsorted/1458a8660.h"

int8_t class_1465342e0::vf4()
{
    struct s_143b9cfd0_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_143b9cfd0_32 *)this->vt->vf8(this);
    if (v1 != NULL) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v2);
        if (sub_144db7b80(v1->f0x9c_32) != 0) {
            v3 = sub_1458a8660(v1);
            return as_f32((uint32_t)v3) + this->f0x10_f32 >= as_f32((uint32_t)v2);
        }
    }
    return 0;
}
