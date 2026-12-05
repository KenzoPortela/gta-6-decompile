#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145869340.h"
#include "unsorted/140001000.h"
#include "unsorted/140a7c620.h"
#include "unsorted/144d9a260.h"

void class_146682f50::vf4()
{
    void *v1;
    uint32_t v2, v4, v7, v8;
    uint64_t v3, v5, v9;
    struct s_145869340_32 *v6;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)(v1)) + v3);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_b8;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b8;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b8;
            v9 = v6->f0x0_64;
            if (v9 != 0) {
                this->vt->vf15(this, v9 + (uint32_t)v5 * v6->f0x8_32);
            }
        continue_b8:
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    return;
}
