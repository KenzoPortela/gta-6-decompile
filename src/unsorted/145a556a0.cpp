#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a556a0.h"
#include "unsorted/142bea8f0.h"
#include "unsorted/144d9a260.h"

void sub_145a556a0(void)
{
    struct class_14633eef0 *v1;

    v1 = (struct class_14633eef0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633eef0 *)(v1))->ctor();
    }
    return;
}

struct class_14633eef0 *class_14633eef0::ctor()
{
    this->vt = ((struct class_14633eef0_vtbl *)((void *)&g_14633eef0));
    this->f0x8_32 = 0;
    return this;
}
