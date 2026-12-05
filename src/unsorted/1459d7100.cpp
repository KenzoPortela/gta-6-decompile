#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d7100.h"
#include "unsorted/1419351c0.h"
#include "unsorted/141df2640.h"
#include "unsorted/142dce3a0.h"
#include "unsorted/144d9a260.h"

void sub_1459d7100(void)
{
    struct class_1463803a0 *v1;

    v1 = (struct class_1463803a0 *)sub_144d9c160(176);
    if (v1 != NULL) {
        ((struct class_1463803a0 *)(v1))->ctor();
    }
    return;
}

struct class_1463803a0 *class_1463803a0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_1463803a0_vtbl *)((void *)&g_1463803a0));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 129) = v256(0, 0, 0, 0);
    return this;
}
