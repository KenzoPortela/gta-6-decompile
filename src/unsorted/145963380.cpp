#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145963380.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140a0b770.h"
#include "unsorted/141c82a90.h"
#include "unsorted/14243f520.h"
#include "unsorted/144d9a260.h"

void sub_145963380(void)
{
    struct class_1461d71b0 *v1;

    v1 = (struct class_1461d71b0 *)sub_144d9c160(8);
    if (v1 == NULL) {
        *(uint64_u *)&g_1475a47e0 = 0;
        return;
    }
    ((struct class_1461d71b0 *)(v1))->ctor();
    v1->vt = ((struct class_1461d71b0_vtbl *)((void *)&g_1461d71b0));
    *(ptr_u *)&g_1475a47e0 = v1;
    sub_141c82a90(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1); return;
}

struct class_1461d71b0 *class_1461d71b0::ctor()
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->vt = ((struct class_1461d71b0_vtbl *)((void *)&g_1461d71b0));
    return this;
}
