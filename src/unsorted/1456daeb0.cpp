#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456daeb0.h"
#include "unsorted/1405618f0.h"

void class_146480670::vf5()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        this->f0x24_32 = 0;
        return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 6)(v4);
            VCALL(v4, 3)(v4, 1);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    this->f0x24_32 = 0;
    return;
}
