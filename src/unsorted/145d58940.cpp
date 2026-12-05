#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d58940.h"
#include "unsorted/1456b8b70.h"

void class_14640aea0::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 48) break;
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        }
    }
    this->f0x24_32 = 0;
    this->f0x128_32 = 0;
    v4 = this->f0x270_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 352;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x270_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x27c_64 = 0xff7fffff00000000;
    this->f0x284_16 = 0;
    return;
}
