#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6eb20.h"
#include "unsorted/14031f740.h"
#include "unsorted/14031f880.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/14583d8f0.h"

struct class_1461b2670 *class_1461b2670::ctor()
{
    ((struct class_1461b2890 *)((struct class_1461b2890 *)this))->ctor();
    this->vt = (void *)&g_1461b2670;
    this->f0x80_64 = 0;
    this->f0x86_64 = 0;
    *(v256_u *)((void *)this + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 160) = v256(0, 0, 0, 0);
    sub_144daa2b0((void *)this + 192);
    this->f0xc8_32 = 0;
    this->f0xcb_32 = 0;
    return this;
}
