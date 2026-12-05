#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d94560.h"
#include "unsorted/144d94540.h"
#include "unsorted/144d9a260.h"

struct class_14674bc00 *class_14674bc00::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_14674bc00_vtbl *)((void *)&g_14674bc00));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 112;
        } while ((uint64_t)v1 * 112 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
