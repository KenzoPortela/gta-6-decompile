#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145140650.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/1400faaa0.h"
#include "unsorted/1452eccf0.h"
#include "unsorted/1454c3b30.h"
#include "unsorted/1456b1080.h"

uint64_t class_146514850::vf22(void *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    struct s_145140650_33 *v4;

    v1 = this->vt->vf12__purecall(this);
    if ((uint8_t)v1 == 0) {
        this->f0x5e_8 = this->f0x5e_8 & 0xdf;
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)this->vt->vf11__purecall;
        if (v3 != (uint64_t)sub_1454c3b30) {
            if (v3 == (uint64_t)sub_1456b1080) {
                v1 = 1;
            } else {
                v1 = ((fn_t)v3)(this);
            }
        } else {
            v1 = *(uint32_u *)(this->f0x70_64 + 4);
        }
        if (v2 >= (uint32_t)v1) break;
        v4 = (struct s_145140650_33 *)this->vt->vf17__purecall(this, v2);
        if (v4 != NULL) {
            sub_1452ed040(((char *)((void *)v4)) + 32, 3, ((struct class_1465f6d88 *)(v4->f0x10_64)), ((char *)(a2)) + 2848, 1, 0, 0);
        }
        v5 = this->vt->vf24__purecall(this, a2, v4);
        this->f0x5f_8 = (this->f0x5f_8 & 0xfd) | ((uint8_t)v5 << 1);
        v2 = v2 + 1;
    }
    this->f0x5e_8 = this->f0x5e_8 & 0xdf;
    return v1;
}
