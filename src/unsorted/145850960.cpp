#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145850960.h"
#include "unsorted/1417138f0.h"
#include "unsorted/144d9a260.h"

void sub_145850960(void)
{
    struct class_1463b7130 *v1;

    v1 = (struct class_1463b7130 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463b7130 *)(v1))->ctor();
    }
    return;
}

struct class_1463b7130 *class_1463b7130::ctor()
{
    this->vt = ((struct class_1463b7130_vtbl *)((void *)&g_1463b7130));
    this->f0x8_32 = 0;
    return this;
}
