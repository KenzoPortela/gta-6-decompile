#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144534180.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140985c90.h"
#include "unsorted/140989c90.h"
#include "unsorted/144d9a260.h"

struct class_146629d10 *class_146629d10::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    this->vt = ((struct class_146629d10_vtbl *)((void *)&g_146629d10));
    v1 = (void *)this->f0x120_64;
    v2 = this->f0x11c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)this->f0x120_64;
    }
    this->f0x11c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
