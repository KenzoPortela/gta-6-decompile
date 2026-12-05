#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e57710.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14172f830.h"
#include "unsorted/141fe1ea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_146387140 *class_146387140::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v7, v10, v13;
    void *v2, *v5, *v6, *v8, *v11, *v12;
    uint32_t v3, v9;

    this->vt = ((struct class_146387140_vtbl *)((void *)&g_146387140));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)this->f0x40_64;
    v3 = this->f0x3c_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 28) = 0;
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 24) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 40;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 5) != v4);
        v2 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v8 = (void *)this->f0x30_64;
    v9 = this->f0x2c_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            *(uint32_u *)(((char *)(v11)) + 28) = 0;
            v12 = ((char *)(v11)) + 32;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v11)) + 24) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 48;
        } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 5) != v10);
        v8 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
