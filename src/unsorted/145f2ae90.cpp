#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2ae90.h"
#include "unsorted/141dc3030.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145f2ae20.h"

void class_146681fd0::vf8()
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3, v4, v7;
    void *v6;

    v1 = this->f0x83c_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = (uint64_t)(uint32_t)v2 << 4;
        do {
            v4 = this->f0x840_64 + v3;
            *(uint64_u *)v4 = 0;
            sub_144fefc30(((void *)(v4 + 8)));
            sub_145f2ae20(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 2104)), ((void *)(this->f0x840_64 + v3)));
            v3 = v3 - 16;
        } while (v3 != -16);
        v5 = this->f0x83c_32;
    } else {
        v5 = v1;
    }
    if (v5 != 0) {
        v6 = (void *)(this->f0x840_64 + 8);
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            sub_144fefc30(v6);
            if (v7 == 16) break;
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        }
    }
    this->f0x83c_32 = 0;
    return;
}
