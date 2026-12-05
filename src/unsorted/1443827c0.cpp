#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443827c0.h"
#include "unsorted/14001cc30.h"

void class_1465e6290::vf14(uint64_t a2)
{
    void *v1, *v2;
    struct class_1465e96e0 *v3;

    if (this->f0x49_8 == 0) {
        v1 = (void *)this->f0x30_64;
        VCALL(v1, 14)(v1);
    }
    v2 = (void *)this->f0x38_64;
    VCALL(v2, 14)(v2);
    if (this->f0x48_8 != 2) {
        return;
    }
    v3 = (struct class_1465e96e0 *)this->f0x40_64;
    v3->vt->vf5(v3, a2, ((char *)((void *)this)) + 76); return;
}
