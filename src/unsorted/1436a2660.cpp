#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a2660.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/141b8ae70.h"
#include "unsorted/14286ead0.h"
#include "unsorted/145072460.h"

void class_1464e22b0::vf71(struct s_1401af510_1 *a2, struct s_1436a2660_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_1436a2660_32 *v3;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 != 0) {
        if ((uint8_t)sub_14286ead0(((struct s_1400016d0_33 *)(a3->f0x0_64)), v6 + (uint32_t)v2 * v3->f0x8_32) == 0) {
            if (*(uint64_u *)(a3->f0x8_64 + 3840) == 0) {
                return;
            }
        }
        a2->f0x78_32 = 0xcd633fc6;
    }
    return;
}
