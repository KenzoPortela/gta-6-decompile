#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141852dd0.h"
#include "unsorted/144d9a260.h"

void sub_141852dd0(void)
{
    struct class_14619ccd0 *v1;

    v1 = (struct class_14619ccd0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14619ccd0 *)(v1))->ctor();
    }
    return;
}

struct class_14619ccd0 *class_14619ccd0::ctor()
{
    this->vt = ((struct class_14619ccd0_vtbl *)((void *)&g_14619ccd0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
