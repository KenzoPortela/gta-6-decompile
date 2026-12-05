#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14592ffb0.h"
#include "unsorted/143c87c70.h"
#include "unsorted/144d9a260.h"

void sub_14592ffb0(void)
{
    struct class_14653f4c8 *v1;

    v1 = (struct class_14653f4c8 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14653f4c8 *)(v1))->ctor();
    }
    return;
}

struct class_14653f4c8 *class_14653f4c8::ctor()
{
    this->vt = ((struct class_14653f4c8_vtbl *)((void *)&g_14653f4c8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
