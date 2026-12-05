#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ab430.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dd0e20.h"
#include "unsorted/142dd0e30.h"
#include "unsorted/144d9a260.h"

void sub_1459ab430(void)
{
    struct class_146383be0 *v1;

    v1 = (struct class_146383be0 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_146383be0 *)(v1))->ctor();
    }
    return;
}

struct class_146383be0 *class_146383be0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146383be0_vtbl *)((void *)&g_146383be0));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    return this;
}
