#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143318c00.h"
#include "unsorted/140203c40.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/144d9a260.h"

struct class_1463f0400 *class_1463f0400::deleting_dtor(uint32_t a2)
{
    this->f0x50_64 = (uint64_t)&g_1463efda0;
    this->vt = ((struct class_1463f0400_vtbl *)((void *)&g_1463f03c0));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
