#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f2a80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140076200.h"
#include "unsorted/141362d70.h"
#include "unsorted/144d9dab0.h"

void class_1466228f0::sub_1420f2a80(struct s_141363310_32 *a2)
{
    void *v1;
    uint16_t v2;

    v1 = ((char *)((void *)this)) + 280;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2->f0x13e_16 == 0xffff) {
        v2 = this->f0x110_16;
        this->f0x110_16 = v2 + 1;
        *(ptr_u *)(this->f0x108_64 + ((uint64_t)v2 << 3)) = a2;
        a2->f0x13e_16 = v2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
