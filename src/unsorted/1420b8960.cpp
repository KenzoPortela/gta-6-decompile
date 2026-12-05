#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b8960.h"
#include "unsorted/140abd050.h"
#include "unsorted/141545e30.h"
#include "unsorted/145761eb0.h"

void class_1465c0b30::sub_1420b8960(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = this->f0xc_32;
    if (v1 == this->f0x8_32) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 8)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = this->f0xc_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)this->f0x10_64;
    this->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    v4 = (void *)this->f0x10_64;
    sub_1415472b0(v4, ((char *)(v4)) + ((uint64_t)this->f0xc_32 << 3)); return;
}
