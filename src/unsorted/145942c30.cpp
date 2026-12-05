#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145942c30.h"
#include "unsorted/143605520.h"
#include "unsorted/144d9a260.h"

void sub_145942c30(void)
{
    struct class_1464782c0 *v1;

    v1 = (struct class_1464782c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1464782c0 *)(v1))->ctor();
    }
    return;
}

struct class_1464782c0 *class_1464782c0::ctor()
{
    this->vt = ((struct class_1464782c0_vtbl *)((void *)&g_1464782c0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}
