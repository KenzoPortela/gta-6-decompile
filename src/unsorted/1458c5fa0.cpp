#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c5fa0.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

void sub_1458c5fa0(void)
{
    struct class_1463255e0 *v1;

    v1 = (struct class_1463255e0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1463255e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463255e0 *class_1463255e0::ctor()
{
    this->vt = ((struct class_1463255e0_vtbl *)((void *)&g_1463255e0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 45) = v256(0, 0, 0, 0);
    return this;
}
