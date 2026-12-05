#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142961440.h"
#include "unsorted/140164010.h"
#include "unsorted/141fb6ec0.h"
#include "unsorted/144d9a260.h"

struct class_146306300 *class_146306300::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146306300_vtbl *)((void *)&g_146306300));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v3))));
            v3 = v3 + 72;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
