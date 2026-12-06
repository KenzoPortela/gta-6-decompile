#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d2b790.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14023cba0.h"
#include "unsorted/141abd610.h"
#include "unsorted/141d2c210.h"
#include "unsorted/1430ccdd0.h"

void class_1466e1730::vf3(void *a2, uint64_t x1)
{
    uint32_t v1, v4;
    struct s_145d2b790_32 *v2;
    void *v3;
    uint8_t local_28[12];

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab73ae8;
        v3 = (void *)v2->f0x28_64;
        v4 = (uint32_t)sub_141abd610(v2->f0x20_32, v3, v1);
        if (v4 != -1) {
            *(uint32_u *)&local_28[8] = v1;
            *(ptr_u *)local_28 = a2;
            sub_14024c4a0(v3 + (uint64_t)(v4 >> 4) * 272 + ((v4 & 0xf) << 4) + 20, sub_1430d3430, local_28, 0, 0, 0);
        }
    }
    return;
}
