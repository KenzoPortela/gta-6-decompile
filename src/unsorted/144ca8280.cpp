#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca8280.h"
#include "unsorted/144ca7f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145894e40.h"

void sub_144ca8280(void)
{
    struct class_14671cc98 *v1;

    v1 = (struct class_14671cc98 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671cc98 *)(v1))->ctor();
    }
    return;
}

void sub_144ca82b0(uint64_t a1, struct class_14671cc98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cc98 *)(a2))->ctor(); return;
}

struct class_14671cc98 *class_14671cc98::ctor()
{
    ((struct class_14671cc48 *)((struct class_14671cc48 *)this))->ctor();
    this->vt = ((struct class_14671cc98_vtbl *)((void *)&g_14671cc98));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
