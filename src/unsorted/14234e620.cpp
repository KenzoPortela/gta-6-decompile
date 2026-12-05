#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234e620.h"
#include "unsorted/14087d240.h"
#include "unsorted/141d12a40.h"
#include "unsorted/14234e260.h"
#include "unsorted/14234e2b0.h"
#include "unsorted/144d9a260.h"

struct class_1461b3ea0 *class_1461b3ea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 400)));
    v1 = this->f0x198_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x198_64 = 0;
    ((struct class_1461bcce0 *)((struct class_1461bcce0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
