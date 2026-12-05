#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ae8a60.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dd0b90.h"
#include "unsorted/142dd0ba0.h"
#include "unsorted/144d9a260.h"

void sub_145ae8a60(void)
{
    struct class_146383c10 *v1;

    v1 = (struct class_146383c10 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146383c10 *)(v1))->ctor();
    }
    return;
}

struct class_146383c10 *class_146383c10::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146383c10_vtbl *)((void *)&g_146383c10));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    return this;
}
