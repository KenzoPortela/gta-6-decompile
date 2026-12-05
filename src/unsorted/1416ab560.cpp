#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ab560.h"
#include "unsorted/144d9a260.h"

struct class_146323fa0 *class_146323fa0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v7, v8;
    void *v2, *v5, *v6;
    uint32_t v3;

    this->vt = ((struct class_146323fa0_vtbl *)((void *)&g_146323fa0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)this->f0x38_64;
    v3 = this->f0x34_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 36) = 0;
            v6 = ((char *)(v5)) + 40;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 64;
        } while ((uint64_t)v3 << 6 != v4);
        v2 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v8 = this->f0x28_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
