#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf7d30.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141db2630.h"
#include "unsorted/144d9a260.h"

struct class_146342f60 *class_146342f60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146342f60_vtbl *)((void *)&g_146342f60));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
