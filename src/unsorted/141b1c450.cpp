#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1c450.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1404610e0.h"
#include "unsorted/14159c010.h"
#include "unsorted/144089bd0.h"

void class_1465e8570::vf1(struct s_1400525e0_35 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint32_t local_1c;

    ((struct class_1465eaa20 *)(this))->sub_14159c010(a2);
    sub_1404610e0(&local_1c, this->f0x48_32);
    sub_14159c120(a2, local_1c);
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, a2);
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, a2);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, a2);
    }
    v4 = (void *)this->f0x68_64;
    if (v4 != NULL) {
        VCALL(v4, 1)(v4, a2); return;
    }
    return;
}
