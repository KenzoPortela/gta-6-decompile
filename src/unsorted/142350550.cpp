#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142350550.h"
#include "unsorted/140669c40.h"
#include "unsorted/14232c610.h"
#include "unsorted/142350310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_1461b35c0 *class_1461b35c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x212_16 != 0) {
        v1 = this->f0x208_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146310470 *)((struct class_146310470 *)((uint64_t)this + 64)))->dtor();
    sub_14232d3e0(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
