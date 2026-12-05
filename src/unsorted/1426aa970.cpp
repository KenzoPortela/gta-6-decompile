#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426aa970.h"
#include "unsorted/140742b00.h"

void class_1462b0790::vf2()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    v1 = this->f0x5c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 84) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x5c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x5c_32 = 0;
    this->f0x48_64 = 0x3000200010000;
    this->f0x50_16 = 4;
    return;
}
