#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594cf40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1407ba9b0.h"
#include "unsorted/1407ba9e0.h"
#include "unsorted/1410d7ff0.h"
#include "unsorted/144d9a260.h"

struct class_14668a8a0 *class_14668a8a0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor_3();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14668a5a0::dtor_3()
{
    struct s_14594cf70_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668a5a0_vtbl *)((void *)&g_14668a5a0));
    v1 = (struct s_14594cf70_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
