#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbd3a0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140591190.h"
#include "unsorted/140591240.h"
#include "unsorted/142a2c580.h"
#include "unsorted/142a35080.h"

void class_146317ad0::vf16(struct s_140591190_1 *a2)
{
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_140591190(((struct s_14050c330_0 *)(this)), a2);
    VCALL(a2, 1)(a2, local_38);
    sub_140591240(&local_44);
    if (*(uint32_u *)local_38 == local_44) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_142a38470;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_40 = (uint64_t)this;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_142a2d420(this, ((uint64_t)(local_38)));
        this->f0x1f0_32 = 0xffffffff;
    }
    return;
}
