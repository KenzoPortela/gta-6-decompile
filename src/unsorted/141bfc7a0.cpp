#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfc7a0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141bfc800.h"
#include "unsorted/144dd7160.h"

uint64_t class_1465a60d0::vf31()
{
    uint64_t v1;
    bool v2;
    void *v3;

    v1 = sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = v1 == 0;
    if (!v2) {
        *(uint8_t *)(v1 + 1877) = 0;
    }
    if ((uint8_t)sub_141bfc800(this) == 0) {
        if (!v2 && (this->f0x2d0_8 & 1) != 0) {
            v3 = (void *)(v1 + 1359);
            *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
        }
    } else {
        this->f0x2d0_8 = 0;
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}
