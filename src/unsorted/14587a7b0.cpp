#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587a7b0.h"
#include "unsorted/141fe7660.h"
#include "unsorted/142ef5d40.h"
#include "unsorted/144d9a260.h"

void sub_14587a7b0(void)
{
    struct class_1463a3790 *v1;

    v1 = (struct class_1463a3790 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1463a3790 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3790 *class_1463a3790::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3790_vtbl *)((void *)&g_1463a3790));
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0xbf800000;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return this;
}
