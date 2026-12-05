#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1e970.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dcef00.h"
#include "unsorted/142dcef10.h"
#include "unsorted/144d9a260.h"

void sub_145b1e970(void)
{
    struct class_146380340 *v1;

    v1 = (struct class_146380340 *)sub_144d9c160(176);
    if (v1 != NULL) {
        ((struct class_146380340 *)(v1))->ctor();
    }
    return;
}

struct class_146380340 *class_146380340::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146380340_vtbl *)((void *)&g_146380340));
    this->f0x70_64 = 0x414000003f800000;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    return this;
}
