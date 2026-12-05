#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440c650.h"
#include "unsorted/14027f860.h"
#include "unsorted/14440c5c0.h"
#include "unsorted/144de8000.h"
#include "unsorted/14526ac60.h"

int32_t class_14660ff50::vf4()
{
    uint32_t v1, v2;
    uint8_t local_20[9];

    v1 = this->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_20 = 0;
        *(uint8_t *)&local_20[8] = 0;
        sub_14027f860(((struct s_140018d40_0 *)(local_20)), v1);
        v2 = (uint32_t)sub_14526ac60(((struct s_140018d40_0 *)(local_20)));
        sub_144de8220(((struct s_140018d40_0 *)(local_20)));
    }
    return v2;
}
