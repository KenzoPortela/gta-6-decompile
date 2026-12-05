#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399b3d0.h"
#include "unsorted/140bba310.h"
#include "unsorted/144d9a260.h"

struct class_146562ec0 *class_146562ec0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_146562ec0_vtbl *)((void *)&g_146562ec0));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = (uint64_t)v1 * 168;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 168;
            v3 = v3 - 168;
        } while (v3 != 0);
    }
    this->f0x30_64 = 16;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
