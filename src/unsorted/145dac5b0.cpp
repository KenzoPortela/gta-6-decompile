#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dac5b0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d5d4e0.h"
#include "unsorted/144d9a260.h"

struct class_14653d9d0 *class_14653d9d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14653d9d0_vtbl *)((void *)&g_14653d9d0));
    if (this->f0xaa_16 != 0) {
        v1 = this->f0xa0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x9a_16 != 0) {
        v2 = this->f0x90_64;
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
