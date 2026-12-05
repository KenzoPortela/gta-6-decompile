#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab57e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14390b4a0.h"
#include "unsorted/144f97130.h"

void sub_145ab57e0(void)
{
    struct class_14651cab8 *v1;

    v1 = (struct class_14651cab8 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14651cab8 *)(v1))->ctor();
    }
    *(ptr_u *)&g_149251cf8 = v1;
    return;
}

struct class_14651cab8 *class_14651cab8::ctor()
{
    this->vt = ((struct class_14651cab8_vtbl *)((void *)&g_14651cab8));
    this->f0x8_32 = 0;
    this->f0x10_64 = 127;
    this->f0x18_64 = 127;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return this;
}
