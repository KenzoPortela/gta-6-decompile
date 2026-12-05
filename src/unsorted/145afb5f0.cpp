#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afb5f0.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dd0200.h"
#include "unsorted/142dd0210.h"
#include "unsorted/144d9a260.h"

void sub_145afb5f0(void)
{
    struct class_1463802b0 *v1;

    v1 = (struct class_1463802b0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_1463802b0 *)(v1))->ctor();
    }
    return;
}

struct class_1463802b0 *class_1463802b0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_1463802b0_vtbl *)((void *)&g_1463802b0));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x8d_64 = 0;
    return this;
}
