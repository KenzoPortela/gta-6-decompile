#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd4040.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d4abc0.h"
#include "unsorted/141dcf790.h"
#include "unsorted/144d9a260.h"

struct class_146726e40 *class_146726e40::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;
    uint16_t v3;

    this->vt = ((struct class_146726e40_vtbl *)((void *)&g_146726e40));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x22_16;
    if (v3 != 0) {
        sub_141dcf790(((struct s_141956d60_34 *)(this->f0x18_64)), v3);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
