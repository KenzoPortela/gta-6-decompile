#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581ee50.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/142ef8d20.h"
#include "unsorted/144d9a260.h"

void sub_14581ee50(void)
{
    struct class_1463a2fd0 *v1;

    v1 = (struct class_1463a2fd0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463a2fd0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2fd0 *class_1463a2fd0::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2fd0_vtbl *)((void *)&g_1463a2fd0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
