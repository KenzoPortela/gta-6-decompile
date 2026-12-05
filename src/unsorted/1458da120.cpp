#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458da120.h"
#include "unsorted/142ac3490.h"
#include "unsorted/144d9a260.h"

void sub_1458da120(void)
{
    struct class_146327c70 *v1;

    v1 = (struct class_146327c70 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146327c70 *)(v1))->ctor();
    }
    return;
}

struct class_146327c70 *class_146327c70::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327c70_vtbl *)((void *)&g_146327c70));
    this->f0x16_64 = 0;
    return this;
}
