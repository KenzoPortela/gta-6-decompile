#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449502a0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/144950260.h"
#include "unsorted/144d9a260.h"

struct class_1466a1778 *class_1466a1778::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466a1778_vtbl *)((void *)&g_1466a1778));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
