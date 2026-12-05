#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142149350.h"
#include "unsorted/140c92be0.h"
#include "unsorted/141903fa0.h"
#include "unsorted/14544ed30.h"

void class_1467019a0::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6;
    uint32_t v5;
    struct s_142149350_32 *v7;

    v1 = sub_14544ed30(8, 32);
    v2 = sub_14544ed30((uint32_t)v1, 1);
    v3 = sub_14544ed30((uint32_t)v2, 2);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v5 = this->f0x9c_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_142149350_32 *)(*(ptr_u *)(((char *)((void *)this)) + v6 + 160)));
            VCALL(v7, 5)(v7, a2);
            v6 = v6 + 8;
            v7->f0x28_64 = (uint64_t)this;
        } while ((uint64_t)v5 << 3 != v6);
    }
    return;
}
