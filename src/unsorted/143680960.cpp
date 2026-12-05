#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143680960.h"
#include "unsorted/14203f0e0.h"
#include "unsorted/144d9a260.h"

struct class_146488870 *class_146488870::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146488870_vtbl *)((void *)&g_146488870));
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
