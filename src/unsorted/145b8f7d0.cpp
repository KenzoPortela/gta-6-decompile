#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b8f7d0.h"
#include "unsorted/141706660.h"
#include "unsorted/141da48c0.h"
#include "unsorted/1423779f0.h"
#include "unsorted/145b8f820.h"

struct class_1461c02a8 *class_1461c02a8::ctor()
{
    this->vt = ((struct class_1461c02a8_vtbl *)((void *)&g_1461c02a8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    sub_145b8f820(((struct s_145b8f820_0 *)(((char *)((void *)this)) + 24)));
    this->f0x80_64 = 0;
    this->f0x86_64 = 0;
    this->sub_141da48c0();
    return this;
}
