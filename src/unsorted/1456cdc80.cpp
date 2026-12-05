#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456cdc80.h"
#include "unsorted/140001000.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14060ac10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

struct class_14641c040 *class_14641c040::deleting_dtor(uint32_t a2)
{
    ((struct class_14641cad0 *)((struct class_14641cad0 *)this))->dtor_2();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14641cad0::dtor_2()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14641cad0_vtbl *)((void *)&g_14641cad0));
    v1 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    return;
}
