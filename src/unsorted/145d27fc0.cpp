#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d27fc0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141abc730.h"
#include "unsorted/141d51ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145965f40.h"

struct class_1463bf6f0 *class_1463bf6f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463bf6f0_vtbl *)((void *)&g_1463bf6f0));
    sub_1459662f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 232)));
    v1 = this->f0xf0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf0_64 = 0;
    sub_1459662f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 216)));
    v2 = this->f0xe0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xe0_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
