#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432db980.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1432db930.h"
#include "unsorted/144d9a260.h"

struct class_1465120b8 *class_1465120b8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465120b8_vtbl *)((void *)&g_1465120b8));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 88;
            v3 = v3 - 88;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
