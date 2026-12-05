#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142893050.h"
#include "unsorted/141876cb0.h"
#include "unsorted/142892fd0.h"
#include "unsorted/144d9a260.h"

struct class_1462fbba0 *class_1462fbba0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5, v7;

    this->vt = ((struct class_1462fbba0_vtbl *)((void *)&g_1462fbba0));
    v1 = this->f0x32_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = this->f0x22_16;
    if (v6 != 0) {
        sub_141876cb0(((void *)(this->f0x18_64)), v6);
    }
    if (this->f0x12_16 != 0) {
        v7 = this->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
