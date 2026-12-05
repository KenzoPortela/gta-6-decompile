#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436438b0.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/143643840.h"

struct class_14647def0 *class_14647def0::ctor(struct class_14647dd30 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14647def0_vtbl *)((void *)&g_14647def0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x40_64 = 0x3f800000;
    return this;
}
