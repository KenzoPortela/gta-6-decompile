#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417228e0.h"
#include "unsorted/1406b90f0.h"
#include "unsorted/144d9a260.h"

void sub_1417228e0(void)
{
    struct class_1463a2270 *v1;

    v1 = (struct class_1463a2270 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a2270 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2270 *class_1463a2270::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463a2270_vtbl *)((void *)&g_1463a2270));
    this->f0x10_8 = 0;
    return this;
}
