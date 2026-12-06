#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ae0d0.h"
#include "unsorted/1416a57b0.h"
#include "unsorted/144d9a260.h"

struct class_146324270 *sub_1459ae0d0(void)
{
    struct class_146324270 *v1;

    v1 = (struct class_146324270 *)sub_144d9c160(96, 8);
    if (v1 != NULL) {
        ((struct class_146324270 *)(v1))->ctor();
    }
    return v1;
}

struct class_146324270 *class_146324270::ctor()
{
    this->vt = (void *)&g_146324270;
    *(uint128_u *)((void *)this + 8) = 0;
    *(uint128_u *)((void *)this + 22) = 0;
    *(v256_u *)((void *)this + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 64) = v256(0, 0, 0, 0);
    return this;
}
