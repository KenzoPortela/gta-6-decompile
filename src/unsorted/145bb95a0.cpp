#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb95a0.h"
#include "unsorted/140b7c7b0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141c2a740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bb9610.h"

struct class_146411960 *class_146411960::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146411960_vtbl *)((void *)&g_146411960));
    sub_145bb9610(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 688)));
    sub_140b7c7b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 672)));
    if (this->f0x132_16 != 0) {
        v1 = this->f0x128_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
