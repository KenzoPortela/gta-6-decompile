#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d14160.h"
#include "unsorted/1400773e0.h"
#include "unsorted/142e59160.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1452f06f0.h"

struct class_1463872c0 *class_1463872c0::ctor(struct class_14638cfb0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463872c0_vtbl *)((void *)&g_1463872c0));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 40)));
    return this;
}
