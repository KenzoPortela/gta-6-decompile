#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446161e0.h"
#include "unsorted/144615b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f4290.h"

void sub_1446161e0(void)
{
    struct class_146641d38 *v1;

    v1 = (struct class_146641d38 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146641d38 *)(v1))->ctor();
    }
    return;
}

void sub_144616210(uint64_t a1, struct class_146641d38 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d38 *)(a2))->ctor(); return;
}

struct class_146641d38 *class_146641d38::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d38_vtbl *)((void *)&g_146641d38));
    this->f0x48_16 = 0;
    this->f0x4c_64 = 0x4120000040a00000;
    this->f0x54_8 = 1;
    this->f0x58_32 = 1000;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0x4080000000000000;
    this->f0x6c_32 = 0x40e00000;
    return this;
}
