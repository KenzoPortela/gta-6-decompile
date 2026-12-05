#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3e80.h"
#include "unsorted/140c0f450.h"
#include "unsorted/144d9a260.h"

struct class_14632c150 *class_14632c150::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632c150_vtbl *)((void *)&g_14632c150));
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
