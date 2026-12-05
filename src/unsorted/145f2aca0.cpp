#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2aca0.h"
#include "unsorted/1411d9ae0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145f2ae20.h"

void class_146681e90::class_146682170__vf8_off1()
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3, v4, v7;
    void *v6;

    v1 = this->f0x414_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = (uint64_t)(uint32_t)v2 << 4;
        do {
            v4 = this->f0x418_64 + v3;
            *(uint64_u *)v4 = 0;
            sub_144fefc30(((void *)(v4 + 8)));
            sub_145f2ae20(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1040)), ((void *)(this->f0x418_64 + v3)));
            v3 = v3 - 16;
        } while (v3 != -16);
        v5 = this->f0x414_32;
    } else {
        v5 = v1;
    }
    if (v5 != 0) {
        v6 = (void *)(this->f0x418_64 + 8);
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            sub_144fefc30(v6);
            if (v7 == 16) break;
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        }
    }
    this->f0x414_32 = 0;
    return;
}
