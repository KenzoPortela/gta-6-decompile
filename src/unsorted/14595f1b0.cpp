#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14595f1b0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/141e6a030.h"
#include "unsorted/144dd3140.h"
#include "unsorted/14595f240.h"

void class_146626060::vf1()
{
    struct s_14595f1b0_32 *v1;
    uint32_t v2, v3;
    struct s_14595f1b0_33 *v4;
    struct s_14595f1b0_34 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14595f1b0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x10_32;
    sub_144dd3330(((void *)(v1->f0x18_32)), &local_1c);
    this->f0x20_64 = ((uint64_t)(sub_14595f240(local_1c, v2)));
    v3 = this->f0x10_32;
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 28))), &local_20);
    v4 = (struct s_14595f1b0_33 *)sub_14595f240(local_20, v3);
    this->f0x28_64 = (uint64_t)v4;
    v5 = (struct s_14595f1b0_34 *)this->f0x20_64;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5);
        *(ptr_u *)(this->f0x20_64 + 8) = this;
        v4 = (struct s_14595f1b0_33 *)this->f0x28_64;
    }
    if (v4 != NULL) {
        VCALL(v4, 1)(v4);
        *(ptr_u *)(this->f0x28_64 + 8) = this;
    }
    return;
}
