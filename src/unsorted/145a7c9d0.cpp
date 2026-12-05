#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a7c9d0.h"
#include "unsorted/142bea6b0.h"
#include "unsorted/144d9a260.h"

void sub_145a7c9d0(void)
{
    struct class_14633f130 *v1;

    v1 = (struct class_14633f130 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633f130 *)(v1))->ctor();
    }
    return;
}

struct class_14633f130 *class_14633f130::ctor()
{
    this->vt = ((struct class_14633f130_vtbl *)((void *)&g_14633f130));
    this->f0x8_64 = 0x43b4000000000000;
    return this;
}
