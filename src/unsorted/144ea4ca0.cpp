#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea4ca0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1400635a0.h"
#include "unsorted/14087ed50.h"

void class_146676370::vf2(struct s_144ea4ca0_1 *a2)
{
    uint32_t v1;
    struct s_144ea4ca0_32 *v2;

    v1 = a2->f0x8_32;
    if (v1 + 0xfffeffed < 2) {
        sub_140063300(((struct class_1466784a0 *)(this->f0x28_64)), *(uint32_u *)a2->f0x0_64); return;
    }
    if (v1 == 0x2b0015) {
        v2 = (struct s_144ea4ca0_32 *)a2->f0x0_64;
        sub_1400635a0(((void *)(v2->f0x0_64)), v2->f0x8_32, ((struct class_146676680 *)(v2->f0x10_64))); return;
    }
    return;
}
