#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c24ed0.h"
#include "unsorted/142c24ec0.h"
#include "unsorted/144d9a260.h"

struct class_146347310 *class_146347310::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146347310_vtbl *)((void *)&g_146347310));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
