#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c0780.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/1402e5230.h"
#include "unsorted/1457a9730.h"

struct class_14647f9a0 *class_14647f9a0::ctor()
{
    ((struct class_146484620 *)((struct class_146484620 *)this))->ctor();
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14647f9a0_vtbl *)((void *)&g_14647f9a0));
    this->f0xa8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    return this;
}
