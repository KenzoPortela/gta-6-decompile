#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c178e0.h"
#include "unsorted/140263800.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141326ec0.h"
#include "unsorted/14166a740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459013d0.h"

void class_1466e5870::vf1()
{
    void *v1;
    uint32_t v2, v4, v5, v6, v7;
    uint64_t v3;

    this->f0x40_8 = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 40)), this->f0x10_32);
    if (this->f0x28_64 == 0) {
        return;
    }
    if (this->f0x48_32 <= 7) {
        v1 = (void *)sub_144d9c140(4, 32);
        v2 = this->f0x4c_32;
        if (v2 != 0) {
            memcpy(v1, ((void *)(this->f0x50_64)), (uint64_t)v2 << 2);
        }
        v3 = this->f0x50_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        this->f0x50_64 = (uint64_t)v1;
        this->f0x48_32 = 8;
    }
    sub_140263800(this->f0x10_32, ((char *)((void *)this)) + 72, 0);
    v4 = this->f0x4c_32;
    if (this->f0x58_32 >= v4) {
        v5 = v4;
    } else {
        sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 88)), v4);
        v5 = this->f0x4c_32;
    }
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            sub_1459013d0(((struct s_140058f30_0 *)(((char *)((void *)this)) + 88)));
            v7 = v6 + 1;
            if (v7 >= this->f0x4c_32) break;
            v6 = v7;
        }
    }
    return;
}
