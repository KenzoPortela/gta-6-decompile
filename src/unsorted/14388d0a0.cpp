#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14388d0a0.h"
#include "unsorted/141805f60.h"
#include "unsorted/1418060e0.h"
#include "unsorted/144d9a260.h"

struct class_146546470 *class_146546470::deleting_dtor(uint32_t a2)
{
    struct class_1465c10d0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146546470_vtbl *)((void *)&g_146546470));
    v1 = (struct class_1465c10d0 *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        do {
            v1->vt->vf0_deleting_dtor(v1, 0);
            v1 = ((struct class_1465c10d0 *)(((char *)((void *)v1)) + 656));
            v3 = v3 - 656;
        } while (v3 != 0);
        v1 = (struct class_1465c10d0 *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
