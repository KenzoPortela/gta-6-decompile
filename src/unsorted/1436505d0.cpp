#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436505d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145301db0.h"

uint64_t class_14647bd90::vf2(struct s_1400704c0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = sub_145302110(this->f0x10_64, this->f0x18_64, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x18_64;
    return VCALL(v2, 2)(v2, a2, a3);
}
