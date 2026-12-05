#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443138b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144313760.h"
#include "unsorted/144313880.h"
#include "unsorted/144e6d7e0.h"

void class_1465c5f90::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1443138b0_32 *v1;
    float v2;
    uint32_t v3, v4;

    v1 = (struct s_1443138b0_32 *)sub_144313760(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, 0))));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x10_f32;
    if (v2 >= 0.0f) {
        v1->f0x28_f32 = v2;
    }
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v1->f0x0_32 = v1->f0x0_32 | v3;
    }
    v4 = this->f0x18_32;
    if (v4 != 0) {
        v1->f0x0_32 = v1->f0x0_32 & ~v4;
    }
    return;
}
