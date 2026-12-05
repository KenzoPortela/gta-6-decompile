#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a9cf0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141399940.h"
#include "unsorted/144d9a260.h"

struct class_14655cca0 *class_14655cca0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14655cca0_vtbl *)((void *)&g_14655cca0));
    v1 = this->f0x2a_16;
    if (v1 != 0) {
        v2 = this->f0x20_64;
        v3 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v3)));
            v3 = v3 + 64;
        } while ((uint32_t)v1 << 6 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
