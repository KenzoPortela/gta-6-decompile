#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e89200.h"
#include "unsorted/14066f0d0.h"
#include "unsorted/140fa4230.h"
#include "unsorted/1415a7750.h"

void class_1466b2310::vf138()
{
    struct s_145e89200_33 *v1;
    uint32_t v2;

    v1 = (struct s_145e89200_33 *)sub_14066f0d0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v2 != 1) {
        if (v2 == 3) {
            v1->f0x1c0_8 = v1->f0x1c0_8 & 0xfb;
        }
    } else {
        v1->f0x1c0_8 = v1->f0x1c0_8 | 4;
    }
    return;
}
