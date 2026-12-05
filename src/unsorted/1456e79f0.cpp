#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e79f0.h"
#include "unsorted/140304320.h"
#include "unsorted/144d9a260.h"

void class_146681ae0::vf3()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->f0x12008_32 = 0;
    memset(((char *)((void *)this)) + 0x10a70, 0, 768);
    *(uint64_u *)(((char *)((void *)this)) + 0x10d70) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x10d78) = 0x3f8000003f800000;
    v1 = (void *)this->f0x11f98_64;
    v2 = this->f0x11f94_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v1)) + v3 + 32) = 2;
            v3 = v3 + 128;
            if ((uint64_t)v2 << 7 == v3) break;
        }
    }
    this->f0x11f94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x11f98_64 = 0;
    this->f0x11f90_32 = 0;
    return;
}
