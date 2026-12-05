#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14142ff00.h"

void class_14633edb0::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 1)(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
