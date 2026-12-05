#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c0a820.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141da2b70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c0a8c0.h"
#include "unsorted/145c0a950.h"
#include "unsorted/145c0ab10.h"

struct class_1463a6930 *class_1463a6930::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463a6930_vtbl *)((void *)&g_1463a6930));
    sub_145c0ab10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 2392)));
    v1 = this->f0x960_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x958_32 = 0;
    this->f0x960_64 = 0;
    sub_145c0a8c0(((struct s_1405a6a00_1 *)(((char *)((void *)this)) + 2288)));
    sub_145c0a950(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 2272)));
    v2 = this->f0x8e8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8e8_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
