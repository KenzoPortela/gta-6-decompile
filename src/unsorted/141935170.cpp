#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141935170.h"
#include "unsorted/144d9a260.h"

void sub_141935170(void)
{
    struct class_14653f4a8 *v1;

    v1 = (struct class_14653f4a8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14653f4a8 *)(v1))->ctor();
    }
    return;
}

struct class_14653f4a8 *class_14653f4a8::ctor()
{
    this->vt = ((struct class_14653f4a8_vtbl *)((void *)&g_14653f4a8));
    this->f0x8_64 = 0;
    return this;
}
