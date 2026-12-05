#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7a10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7a70.h"
#include "unsorted/1457b59c0.h"

struct class_14632c870 *class_14632c870::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632c870_vtbl *)((void *)&g_14632c870));
    sub_1457a7a70(((struct s_140095400_0 *)(((char *)((void *)this)) + 24)));
    sub_1457b59c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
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
