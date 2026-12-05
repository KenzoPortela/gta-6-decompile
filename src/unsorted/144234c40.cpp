#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144234c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140d9be20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

struct class_1465c1170 *class_1465c1170::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_1465c1170_vtbl *)((void *)&g_1465c1170));
    v1 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
