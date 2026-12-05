#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459181b0.h"
#include "unsorted/1442cbdb0.h"
#include "unsorted/144d9a260.h"

void sub_1459181b0(void)
{
    struct class_1465cd330 *v1;

    v1 = (struct class_1465cd330 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465cd330 *)(v1))->ctor();
    }
    return;
}

struct class_1465cd330 *class_1465cd330::ctor()
{
    this->vt = ((struct class_1465cd330_vtbl *)((void *)&g_1465cd330));
    this->f0x8_8 = 0;
    return this;
}
