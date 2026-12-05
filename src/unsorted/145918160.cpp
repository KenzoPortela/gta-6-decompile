#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145918160.h"
#include "unsorted/1442c9d90.h"
#include "unsorted/144d9a260.h"

void sub_145918160(void)
{
    struct class_1465cd690 *v1;

    v1 = (struct class_1465cd690 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465cd690 *)(v1))->ctor();
    }
    return;
}

struct class_1465cd690 *class_1465cd690::ctor()
{
    this->vt = ((struct class_1465cd690_vtbl *)((void *)&g_1465cd690));
    this->f0x8_8 = 0;
    return this;
}
