#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d244b0.h"
#include "unsorted/1414f3040.h"
#include "unsorted/142d24450.h"
#include "unsorted/144f97130.h"

void class_146376040::vf1()
{
    struct class_14636dd20 *v1;

    v1 = (struct class_14636dd20 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636dd20 *)(v1))->ctor(this);
    }
    return;
}

int8_t class_146376040__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf6e33e2f && a2 != 0x57bda205) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_146376040__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x57bda205;
    return a2;
}

struct class_14636dd20 *class_14636dd20::ctor(struct class_146376040 *a2)
{
    ((struct class_14636d8a0 *)((struct class_14636d8a0 *)this))->ctor(a2);
    this->vt = ((struct class_14636dd20_vtbl *)((void *)&g_14636dd20));
    this->f0x10_32 = 0;
    return this;
}
