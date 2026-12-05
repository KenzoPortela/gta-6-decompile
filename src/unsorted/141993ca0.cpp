#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141993ca0.h"
#include "unsorted/140151c40.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140773170.h"
#include "unsorted/14195c8b0.h"
#include "unsorted/14503d800.h"

struct class_146635df0 *class_146635df0::ctor_2(struct class_146568df0 *a2, void *a3)
{
    struct s_14503e5b0_0 *v1;

    this->vt = ((struct class_146635df0_vtbl *)((void *)&g_14674a860));
    this->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_146635df0_vtbl *)((void *)&g_146635df0));
    this->f0x20_64 = (uint64_t)a3;
    sub_140438820(((char *)((void *)this)) + 40);
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = (struct s_14503e5b0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->f0x18_64 = (uint64_t)a2;
    this->f0x38_32 = 0;
    return this;
}
