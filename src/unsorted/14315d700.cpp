#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14315d700.h"
#include "unsorted/1400f0e10.h"

struct class_1463cde78 *class_1463cde78::ctor(void *a2)
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1463cde78_vtbl *)((void *)&g_1463cde78));
    this->f0x10_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}
