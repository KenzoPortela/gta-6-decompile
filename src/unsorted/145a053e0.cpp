#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a053e0.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dcf370.h"
#include "unsorted/142dcf380.h"
#include "unsorted/144d9a260.h"

void sub_145a053e0(void)
{
    struct class_146380310 *v1;

    v1 = (struct class_146380310 *)sub_144d9c160(192);
    if (v1 != NULL) {
        ((struct class_146380310 *)(v1))->ctor();
    }
    return;
}

struct class_146380310 *class_146380310::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146380310_vtbl *)((void *)&g_146380310));
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 153) = v256(0, 0, 0, 0);
    return this;
}
