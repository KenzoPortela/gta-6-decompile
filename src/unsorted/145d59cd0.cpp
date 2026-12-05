#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d59cd0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141c74450.h"
#include "unsorted/144d9a260.h"

struct class_146411e30 *class_146411e30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146411e30_vtbl *)((void *)&g_146411e30));
    if (this->f0xda_16 != 0) {
        v1 = this->f0xd0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xca_16 != 0) {
        v2 = this->f0xc0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
