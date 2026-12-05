#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a08140.h"
#include "unsorted/1405e6810.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/144d9a260.h"

void sub_141a08140(void)
{
    struct class_1463a2410 *v1;

    v1 = (struct class_1463a2410 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463a2410 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2410 *class_1463a2410::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2410_vtbl *)((void *)&g_1463a2410));
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
