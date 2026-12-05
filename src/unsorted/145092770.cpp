#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145092770.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1404b8350.h"

void class_146675a20::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    struct s_145092770_33 *v2, *v3;
    uint8_t local_20[12];

    v1 = a2->f0x8_32;
    if (v1 == 0x10009) {
        *(uint64_u *)local_20 = 0;
        *(uint32_u *)&local_20[8] = 0x260015;
        v2 = ((struct s_145092770_33 *)(*(ptr_u *)(this->f0x20_64 + 48)));
        while (v2 != NULL) {
            v3 = (struct s_145092770_33 *)v2->f0x10_64;
            VCALL(v2, 2)(v2, local_20);
            v2 = v3;
        }
    } else if (v1 == 0x1000b) {
        *(uint8_t *)a2->f0x0_64 = 1;
    }
    return;
}
