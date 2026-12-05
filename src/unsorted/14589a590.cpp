#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589a590.h"
#include "unsorted/1413956b0.h"
#include "unsorted/144d9a260.h"

void sub_14589a590(void)
{
    struct class_14651e230 *v1;

    v1 = (struct class_14651e230 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14651e230 *)(v1))->ctor();
    }
    return;
}

struct class_14651e230 *class_14651e230::ctor()
{
    this->vt = ((struct class_14651e230_vtbl *)((void *)&g_14651e230));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
