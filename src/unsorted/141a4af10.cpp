#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4af10.h"
#include "unsorted/140b46a10.h"
#include "unsorted/140f6ac90.h"
#include "unsorted/144d9a260.h"

void class_1462eb2b0::dtor()
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6, v7, v8, v9;

    this->vt = ((struct class_1462eb2b0_vtbl *)((void *)&g_1462eb2b0));
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = 295;
        v4 = ((char *)(v1)) + 295;
        for (;;) {
            v5 = ((char *)(v1)) + v3;
            v6 = *(uint64_u *)(((char *)(v5)) + 257);
            if (v6 != 0) {
                ((fn_t)v6)((uint64_t)v4 & 0xfffffffffffffff0);
            }
            v7 = *(uint64_u *)(((char *)(v5)) - 23);
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)v4 - 280) & 0xfffffffffffffff0);
            }
            if (v3 - (((uint64_t)v2 << 6) + ((uint64_t)v2 << 9)) != -281) {
                v3 = v3 + 576;
                v4 = ((char *)(v4)) + 576;
            } else {
                break;
            }
        }
        v1 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x2c_32 = 0;
    v8 = this->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v9 = this->f0x20_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
