#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7770.h"
#include "unsorted/14015d590.h"
#include "unsorted/143e2e340.h"
#include "unsorted/144d9a260.h"

struct class_14655bb20 *class_14655bb20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655bb20_vtbl *)((void *)&g_14655bb20));
    sub_14015d590(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
