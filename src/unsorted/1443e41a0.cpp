#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e41a0.h"
#include "unsorted/140938190.h"
#include "unsorted/1409381e0.h"
#include "unsorted/1443e4110.h"

int8_t class_1466221d0::vf4()
{
    struct s_1443e41a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1443e41a0_32 *)sub_1409381e0(this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x134_32 == v1->f0x130_32;
    }
    return v2;
}
