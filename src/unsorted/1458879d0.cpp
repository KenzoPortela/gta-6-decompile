#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458879d0.h"
#include "unsorted/1430945b0.h"
#include "unsorted/144d9a260.h"

void sub_1458879d0(void)
{
    struct class_1463c9030 *v1;

    v1 = (struct class_1463c9030 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463c9030 *)(v1))->ctor();
    }
    return;
}

struct class_1463c9030 *class_1463c9030::ctor()
{
    this->vt = ((struct class_1463c9030_vtbl *)((void *)&g_1463c9030));
    this->f0x8_32 = 0x400ccccd;
    return this;
}
