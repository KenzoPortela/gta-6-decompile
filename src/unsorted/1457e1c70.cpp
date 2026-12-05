#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e1c70.h"
#include "unsorted/140e4ef80.h"
#include "unsorted/14194c170.h"
#include "unsorted/144d9a260.h"

void sub_1457e1c70(void)
{
    struct class_1465fec70 *v1;

    v1 = (struct class_1465fec70 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465fec70 *)(v1))->ctor();
    }
    return;
}

struct class_1465fec70 *class_1465fec70::ctor()
{
    ((struct class_1465fec10 *)((struct class_1465fec10 *)this))->ctor();
    this->vt = ((struct class_1465fec70_vtbl *)((void *)&g_1465fec70));
    this->f0x10_64 = 0x100000000;
    return this;
}
