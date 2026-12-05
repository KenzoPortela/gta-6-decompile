#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214bf60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14062ec80.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f97b70.h"
#include "unsorted/145145d00.h"

void class_146720e30::vf17()
{
    struct s_14214bf60_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_19;

    v1 = (struct s_14214bf60_32 *)this->f0x620_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0x745_8 = local_19;
    if ((uint8_t)sub_1451461e0(v1) != 0) {
        v2 = 0;
    } else {
        if (this->f0x745_8 == 0) {
            return;
        }
        v3 = sub_145146220(((struct s_1400c9040_32 *)(this->f0x620_64)), 0);
        if ((uint8_t)v3 != 0) {
            return;
        }
        v2 = 255;
    }
    this->f0x745_8 = v2;
    return;
}
