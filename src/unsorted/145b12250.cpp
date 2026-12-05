#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b12250.h"
#include "unsorted/141fe8af0.h"
#include "unsorted/144d9a260.h"

void sub_145b12250(void)
{
    struct class_1463ac2e0 *v1;

    v1 = (struct class_1463ac2e0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1463ac2e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463ac2e0 *class_1463ac2e0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 61) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463ac2e0_vtbl *)((void *)&g_1463ac2e0));
    return this;
}
