#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be2460.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144373620.h"
#include "unsorted/144d9a260.h"

struct class_14633c280 *class_14633c280::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14633c280_vtbl *)((void *)&g_14633c280));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 232)));
    v1 = this->f0xf0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf0_64 = 0;
    this->f0xbc_32 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_5();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
