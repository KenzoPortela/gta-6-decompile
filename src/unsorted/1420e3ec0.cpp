#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e3ec0.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14017eb10.h"

int8_t class_146613370::vf4()
{
    uint32_t v1;
    uint8_t v2;
    struct s_1420e3ec0_32 *v3;
    uint32_t local_14;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_1400df830_33 *)(*(ptr_u *)&g_14aae3b70));
        sub_140019da0(v3->f0x40_32, &local_14);
        v2 = local_14 == v1;
    }
    return v2;
}
