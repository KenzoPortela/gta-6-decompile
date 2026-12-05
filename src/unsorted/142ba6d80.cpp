#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba6d80.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14010a790.h"

void class_14633c140::vf19(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    struct s_142ba6d80_32 *v3;
    struct class_1463d1380 *v8;

    v1 = this->f0x28_32;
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
    if ((v4 & v5) == v5) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            v7 = (uint32_t)v2 * v3->f0x8_32;
            if (this->vt->vf8(this)   != 0) {
                v8 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                v8->vt->vf32(v8, a2, v6 + v7, a3); return;
            }
        }
    }
    return;
}
