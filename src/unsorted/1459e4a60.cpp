#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e4a60.h"
#include "unsorted/141af1590.h"
#include "unsorted/142ad4950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

void sub_1459e4a60(void)
{
    struct class_146325880 *v1;

    v1 = (struct class_146325880 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_146325880 *)(v1))->ctor();
    }
    return;
}

struct class_146325880 *class_146325880::ctor()
{
    ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->ctor();
    this->vt = ((struct class_146325880_vtbl *)((void *)&g_146325880));
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
