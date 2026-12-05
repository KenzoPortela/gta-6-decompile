#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4bf80.h"
#include "unsorted/144615470.h"
#include "unsorted/1446155c0.h"
#include "unsorted/1457a9730.h"
#include "unsorted/14582ac50.h"

void sub_145b4bf80(uint64_t a1, struct class_146641e38 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641e38 *)(a2))->ctor(); return;
}

struct class_146641e38 *class_146641e38::ctor()
{
    ((struct class_146641dc8 *)((struct class_146641dc8 *)this))->ctor();
    this->vt = ((struct class_146641e38_vtbl *)((void *)&g_146641e38));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3000002ee;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000006;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x300000003;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x4e2000001f40;
    this->f0x70_64 = 0x4296000000001388;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x6400000001;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0xffffffff;
    this->f0x88_32 = 100;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_32 = 0;
    return this;
}
