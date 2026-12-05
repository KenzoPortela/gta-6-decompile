#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214c100.h"
#include "unsorted/1400c8190.h"
#include "unsorted/141333ba0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f97b70.h"
#include "unsorted/145145d00.h"

void class_1467212b0::vf17()
{
    struct s_14214c100_32 *v1;
    uint8_t v2;
    uint8_t local_19;

    v1 = (struct s_14214c100_32 *)this->f0x1b0_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0x1d1_8 = local_19;
    if ((uint8_t)sub_1451461e0(v1) != 0) {
        v2 = 0;
    } else {
        if (this->f0x1d1_8 == 0) {
            return;
        }
        if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(this->f0x1b0_64)), 0) != 0) {
            return;
        }
        v2 = 255;
    }
    this->f0x1d1_8 = v2;
    return;
}
