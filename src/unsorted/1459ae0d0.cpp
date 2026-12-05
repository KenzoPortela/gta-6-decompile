#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ae0d0.h"
#include "unsorted/1416a57b0.h"
#include "unsorted/144d9a260.h"

void sub_1459ae0d0(void)
{
    struct class_146324270 *v1;

    v1 = (struct class_146324270 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_146324270 *)(v1))->ctor();
    }
    return;
}

struct class_146324270 *class_146324270::ctor()
{
    this->vt = ((struct class_146324270_vtbl *)((void *)&g_146324270));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 22) = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}
