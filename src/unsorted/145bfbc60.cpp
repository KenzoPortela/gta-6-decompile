#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bfbc60.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d1a200.h"
#include "unsorted/141df47f0.h"
#include "unsorted/144d9a260.h"

struct class_146417b50 *class_146417b50::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146417b50_vtbl *)((void *)&g_146417b50));
    sub_141df47f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 752)));
    v1 = this->f0x2f8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x2f8_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
