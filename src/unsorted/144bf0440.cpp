#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf0440.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"

void class_1466e5720__ctor(struct class_1466e5720 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1466e5720_vtbl *)((void *)&g_1466e5720));
    }
    return;
}

void sub_144bf0450(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_14a9ecc18))); return;
}

struct class_1466e5720 *class_1466e5720::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466e5720_vtbl *)((void *)&g_1466e5720));
    this->f0x8_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466e5720::vf4(struct class_1466e5720 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466e5720_vtbl *)((void *)&g_1466e5720));
        a2->f0x8_64 = this->f0x8_64;
    }
    return;
}
