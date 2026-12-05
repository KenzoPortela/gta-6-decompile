#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cab7e0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/14314fa70.h"
#include "unsorted/144d9a260.h"

void sub_144cab7e0(void)
{
    struct class_14671a750 *v1;

    v1 = (struct class_14671a750 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14671a750 *)(v1))->ctor();
    }
    return;
}

void sub_144cab810(uint64_t a1, struct class_14671a750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a750 *)(a2))->ctor(); return;
}

struct class_14671a750 *class_14671a750::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a750_vtbl *)((void *)&g_14671a750));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
