#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142013040.h"
#include "unsorted/1400fd510.h"
#include "unsorted/140a0ef30.h"

void class_1463f51f0::vf1(struct s_1400fd5e0_32 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0x78_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x70_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(v2 + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}
