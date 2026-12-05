#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e9570.h"
#include "unsorted/141052e30.h"

void class_14667be30::sub_1454e9570()
{
    int32_t v1, v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = this->f0x24_32;
    if (v1 >= 1) {
        memcpy(((void *)(this->f0x40_64)), ((void *)(*(uint64_u *)this->f0x18_64)), (int64_t)v1 << 4);
        memcpy(((void *)(this->f0x48_64)), ((void *)(*(uint64_u *)this->f0x18_64)), (int64_t)(int32_t)this->f0x24_32 << 4);
        memset(((void *)(this->f0x50_64)), 0, (int64_t)(int32_t)this->f0x24_32 << 4);
        memset(((void *)(this->f0x58_64)), 0, (int64_t)(int32_t)this->f0x24_32 << 4);
        v2 = this->f0x24_32;
        if (v2 >= 1) {
            v3 = (void *)this->f0x60_64;
            v4 = *(ptr_u *)this->f0x18_64;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)(v3)) + v5) = *(uint32_u *)(((char *)(v4)) + (v5 << 2) + 12);
                v5 = v5 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v5);
        }
    }
    sub_1410530c0(((struct class_14667bf90 *)(this))); return;
}
