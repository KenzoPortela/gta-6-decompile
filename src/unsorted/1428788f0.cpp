#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428788f0.h"
#include "unsorted/142878890.h"
#include "unsorted/144d9a260.h"

struct class_1462fb340 *class_1462fb340::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v7;
    void *v2, *v5, *v6;
    uint32_t v3;

    this->vt = ((struct class_1462fb340_vtbl *)((void *)&g_1462fb340));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0xc_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 76) = 0;
            v6 = ((char *)(v5)) + 80;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 72) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 88;
        } while ((uint64_t)v3 * 88 != v4);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
