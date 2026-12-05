#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a465b0.h"
#include "unsorted/142ae65e0.h"
#include "unsorted/144d9a260.h"

void sub_145a465b0(void)
{
    struct class_146323b60 *v1;

    v1 = (struct class_146323b60 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146323b60 *)(v1))->ctor();
    }
    return;
}

struct class_146323b60 *class_146323b60::ctor()
{
    this->vt = ((struct class_146323b60_vtbl *)((void *)&g_146323b60));
    this->f0x8_8 = 0;
    return this;
}
