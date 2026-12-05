#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145944c70.h"
#include "unsorted/144602460.h"

struct class_1466467c0 *class_1466467c0::ctor()
{
    this->vt = ((struct class_1466467c0_vtbl *)((void *)&g_1466467c0));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f800000;
    this->f0x1c_32 = 0xbf800000;
    return this;
}
