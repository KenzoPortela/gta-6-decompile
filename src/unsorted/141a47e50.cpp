#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a47e50.h"
#include "unsorted/140c757a0.h"
#include "unsorted/140c757e0.h"
#include "unsorted/144d9a260.h"

void sub_141a47e50(void)
{
    struct class_1463b0780 *v1;

    v1 = (struct class_1463b0780 *)sub_144d9c160(120);
    if (v1 != NULL) {
        ((struct class_1463b0780 *)(v1))->ctor();
    }
    return;
}

struct class_1463b0780 *class_1463b0780::ctor()
{
    ((struct class_1463b0720 *)((struct class_1463b0720 *)this))->ctor();
    this->f0x58_64 = 0;
    this->vt = ((struct class_1463b0780_vtbl *)((void *)&g_1463b0780));
    this->f0x60_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    this->f0x74_32 = 0;
    return this;
}
