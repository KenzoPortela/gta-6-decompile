#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d0110.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448d2070.h"
#include "unsorted/145799b00.h"

struct class_14668db30 *class_14668db30::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = (void *)&g_14668db30;
    this->f0x38_32 = 0;
    this->f0x3c_16 = 0;
    *(uint128_t *)((void *)this + 64) = 0;
    this->f0x50_32 = 0xbf800000;
    *(uint64_u *)((void *)this + 96) = 0x501502f9501502f9;
    *(uint64_u *)((void *)this + 104) = 0x501502f9501502f9;
    return this;
}
