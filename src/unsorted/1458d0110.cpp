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
    this->vt = ((struct class_14668db30_vtbl *)((void *)&g_14668db30));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x501502f9501502f9;
    return this;
}
