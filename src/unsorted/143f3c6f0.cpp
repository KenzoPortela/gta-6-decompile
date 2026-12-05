#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f3c6f0.h"
#include "unsorted/143ae1c30.h"
#include "unsorted/144d9a260.h"

void class_1465608c0::dtor()
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6, v7;

    this->vt = ((struct class_1465608c0_vtbl *)((void *)&g_1465608c0));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 4) = 0;
            v5 = ((char *)(v4)) + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v7 = this->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
