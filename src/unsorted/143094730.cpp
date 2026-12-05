#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143094730.h"
#include "unsorted/1417aba70.h"
#include "unsorted/14237fc30.h"
#include "unsorted/144d9a260.h"

struct class_1463cb800 *class_1463cb800::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1463cb800_vtbl *)((void *)&g_1463cb800));
    v1 = this->f0x32_16;
    if (v1 != 0) {
        v2 = this->f0x28_64;
        v3 = 0;
        do {
            sub_14237fc30(((struct s_140095400_0 *)(v2 + v3)));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
