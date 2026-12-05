#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf9390.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141cd6990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bf93f0.h"

struct class_1466bf8d0 *class_1466bf8d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466bf8d0_vtbl *)((void *)&g_1466bf8d0));
    sub_145bf93f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)));
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
