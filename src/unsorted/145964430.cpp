#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145964430.h"
#include "unsorted/1417cb500.h"
#include "unsorted/144d9a260.h"

void sub_145964430(void)
{
    struct class_14633f190 *v1;

    v1 = (struct class_14633f190 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14633f190 *)(v1))->ctor();
    }
    return;
}

struct class_14633f190 *class_14633f190::ctor()
{
    this->vt = ((struct class_14633f190_vtbl *)((void *)&g_14633f190));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return this;
}
