#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff78e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14008e720.h"
#include "unsorted/14081e140.h"
#include "unsorted/1451b7e20.h"

void class_14670fb80::vf12()
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    uint64_t v2;
    struct s_141ff78e0_32 *v3;
    struct s_141ff78e0_33 *v7;
    struct s_141ff78e0_34 *v11;

    v1 = this->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        if (this->f0x137_8 == 1) {
            sub_14081e140(this, 1, 0);
            v6 = this->f0x18_32;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            v8 = v6 & 0x1ffff;
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            v11 = (struct s_141ff78e0_34 *)sub_1451b7e20(*(uint32_u *)(((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8 * v7->f0x8_32 + v7->f0x0_64 : 0) + 156));
            if (v11 != NULL) {
                v11->f0x89_8 = v11->f0x89_8 | 1;
            }
        }
    }
    return;
}
