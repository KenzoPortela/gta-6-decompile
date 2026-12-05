#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff46a0.h"
#include "unsorted/140a53260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"

int32_t class_1463c30a0::sub_141ff46a0()
{
    uint32_t v1;
    uint64_t v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if (this->f0x290_64 == 0) {
        v1 = 1;
    } else {
        v2 = sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156)) + 4076;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}
