#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d14260.h"
#include "unsorted/140001000.h"
#include "unsorted/144d14190.h"
#include "unsorted/145f3b8d0.h"

void *class_14674ad80::vf4(struct s_140001830_35 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2->f0x10_64;
    sub_145f3b8d0((void *)this + 24, this->f0x30_64, this->f0x20_64 + 1);
    v2 = (void *)this->f0x18_64;
    *(uint64_u *)(v2 + (this->f0x20_64 << 3) - 8) = v1;
    return v2;
}
