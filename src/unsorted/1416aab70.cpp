#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416aab70.h"
#include "unsorted/144d9a260.h"

struct class_14632c9b0 *class_14632c9b0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    this->vt = ((struct class_14632c9b0_vtbl *)((void *)&g_14632c9b0));
    v1 = this->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 96;
        } while ((uint64_t)((uint32_t)v1 << 5) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v5 = this->f0x12_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x8_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            VCALL(v8, 0)(v8, 0);
            v7 = v7 + 96;
        } while ((uint64_t)((uint32_t)v5 << 5) * 3 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
