#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1e8f0.h"
#include "unsorted/142bea660.h"
#include "unsorted/144d9a260.h"

void sub_145b1e8f0(void)
{
    struct class_14633f1c0 *v1;

    v1 = (struct class_14633f1c0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14633f1c0 *)(v1))->ctor();
    }
    return;
}

struct class_14633f1c0 *class_14633f1c0::ctor()
{
    this->vt = ((struct class_14633f1c0_vtbl *)((void *)&g_14633f1c0));
    this->f0x8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f800000;
    this->f0x1c_32 = 0;
    this->f0x20_64 = 0x461c4000461c4000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xffffffff461c4000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xffffffffffffffff;
    this->f0x38_8 = 0;
    return this;
}
