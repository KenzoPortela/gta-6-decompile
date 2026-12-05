#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145925ca0.h"
#include "unsorted/143605620.h"
#include "unsorted/144d9a260.h"

void sub_145925ca0(void)
{
    struct class_146478270 *v1;

    v1 = (struct class_146478270 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146478270 *)(v1))->ctor();
    }
    return;
}

struct class_146478270 *class_146478270::ctor()
{
    this->vt = ((struct class_146478270_vtbl *)((void *)&g_146478270));
    this->f0x8_32 = 0;
    return this;
}
