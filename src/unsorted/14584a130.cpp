#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584a130.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dcfb80.h"
#include "unsorted/142dcfb90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14584a1b0.h"

void sub_14584a130(void)
{
    struct class_1463802e0 *v1;

    v1 = (struct class_1463802e0 *)sub_144d9c160(208);
    if (v1 != NULL) {
        ((struct class_1463802e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463802e0 *class_1463802e0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_1463802e0_vtbl *)((void *)&g_1463802e0));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    sub_14584a1b0(((char *)((void *)this)) + 144);
    this->f0xa0_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    return this;
}
