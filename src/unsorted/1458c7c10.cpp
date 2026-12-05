#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c7c10.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/145791040.h"
#include "unsorted/1458c7c90.h"

void class_1465c0d60::sub_1458c7c10(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = this->f0xc_32;
    if (v1 == this->f0x8_32) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 8)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = this->f0xc_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)this->f0x10_64;
    this->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    v4 = (void *)this->f0x10_64;
    sub_1458c7c90(v4, ((char *)(v4)) + ((uint64_t)this->f0xc_32 << 3)); return;
}
