#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372a2f0.h"
#include "unsorted/140272b90.h"
#include "unsorted/1404a5530.h"
#include "unsorted/14372a260.h"

int8_t class_1464f1950::vf4(struct s_14372a2f0_1 *a2)
{
    struct s_14372a2f0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint64_t v4;

    v1 = (struct s_14372a2f0_32 *)a2->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4c_16;
        v4 = sub_1404a56a0(this->f0x10_32);
        v2 = v3 == (uint16_t)v4;
    }
    return v2;
}
