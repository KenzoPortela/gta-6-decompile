#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cac030.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/14314f080.h"
#include "unsorted/144d9a260.h"

void sub_144cac030(void)
{
    struct class_14671a5e0 *v1;

    v1 = (struct class_14671a5e0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671a5e0 *)(v1))->ctor();
    }
    return;
}

void sub_144cac060(uint64_t a1, struct class_14671a5e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a5e0 *)(a2))->ctor(); return;
}

struct class_14671a5e0 *class_14671a5e0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a5e0_vtbl *)((void *)&g_14671a5e0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xffffff00000000;
    return this;
}
