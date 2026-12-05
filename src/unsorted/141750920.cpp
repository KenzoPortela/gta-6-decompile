#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141750920.h"
#include "unsorted/141750980.h"
#include "unsorted/144d9a260.h"

void sub_141750920(void)
{
    struct class_1463479c0 *v1;

    v1 = (struct class_1463479c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463479c0 *)(v1))->ctor();
    }
    return;
}

struct class_1463479c0 *class_1463479c0::ctor()
{
    ((struct class_146347980 *)((struct class_146347980 *)this))->ctor();
    this->vt = ((struct class_1463479c0_vtbl *)((void *)&g_1463479c0));
    this->f0x10_32 = 0;
    return this;
}
