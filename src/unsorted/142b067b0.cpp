#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b067b0.h"
#include "unsorted/142b06700.h"
#include "unsorted/144d9a260.h"

void class_14655d140::vf1()
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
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
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    this->f0x38_8 = 0;
    return;
}
