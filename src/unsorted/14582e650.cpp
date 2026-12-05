#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582e650.h"
#include "unsorted/142bea6e0.h"
#include "unsorted/144d9a260.h"

void sub_14582e650(void)
{
    struct class_14633f0d0 *v1;

    v1 = (struct class_14633f0d0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633f0d0 *)(v1))->ctor();
    }
    return;
}

struct class_14633f0d0 *class_14633f0d0::ctor()
{
    this->vt = ((struct class_14633f0d0_vtbl *)((void *)&g_14633f0d0));
    this->f0x8_8 = 0;
    return this;
}
