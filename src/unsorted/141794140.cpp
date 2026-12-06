#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141794140.h"
#include "unsorted/1416a74b0.h"
#include "unsorted/1417941c0.h"
#include "unsorted/144d9a260.h"

struct class_14639a620 *sub_141794140(void)
{
    struct class_14639a620 *v1;

    v1 = (struct class_14639a620 *)sub_144d9c160(144, 16);
    if (v1 != NULL) {
        ((struct class_14639a620 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639a620 *class_14639a620::ctor()
{
    this->vt = (void *)&g_14639a620;
    this->f0x48_64 = 0;
    *(v256_u *)((void *)this + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 36) = v256(0, 0, 0, 0);
    sub_1417941c0((void *)this + 80);
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    return this;
}
