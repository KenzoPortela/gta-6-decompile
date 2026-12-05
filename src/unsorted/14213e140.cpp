#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213e140.h"
#include "unsorted/1401083f0.h"
#include "unsorted/141038990.h"
#include "unsorted/144d9a260.h"

struct class_1466d0d18 *class_1466d0d18::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_1466d0d18_vtbl *)((void *)&g_1466d0d18));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
