#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a5320.h"
#include "unsorted/140863090.h"
#include "unsorted/1415b8350.h"
#include "unsorted/144d9a260.h"

struct class_146476bf0 *class_146476bf0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146476bf0_vtbl *)((void *)&g_146476bf0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
