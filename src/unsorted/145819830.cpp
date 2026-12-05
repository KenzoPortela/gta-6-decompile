#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145819830.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141a1b170.h"
#include "unsorted/141a7a2e0.h"

void sub_145819830(struct s_145819830_0 *a1, uint64_t a2, struct s_145819830_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_1465449e0 *)((struct class_1465449e0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_1465449e0::vf1()
{
    this->sub_141a7a2e0(); return;
}
