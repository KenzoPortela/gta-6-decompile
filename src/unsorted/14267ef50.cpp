#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14267ef50.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"

int32_t class_146186388::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_14267ef50_32 *v4, *v5;

    this->vt = ((struct class_146186388_vtbl *)((void *)&g_146186388));
    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14267ef50_32 *)(*(ptr_u *)(this->f0x8_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14267ef50_32 *)v4->f0x8_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x10_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_32 = 0;
    this->f0x10_32 = 0;
    this->f0x8_64 = 0;
    return 0;
}
