#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587e270.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/141fe7da0.h"
#include "unsorted/144d9a260.h"

void sub_14587e270(void)
{
    struct class_1463a2510 *v1;

    v1 = (struct class_1463a2510 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463a2510 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2510 *class_1463a2510::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2510_vtbl *)((void *)&g_1463a2510));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
