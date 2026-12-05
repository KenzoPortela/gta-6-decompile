#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e7370.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/1418e73e0.h"
#include "unsorted/144d9a260.h"

void sub_1418e7370(void)
{
    struct class_1463ae0e0 *v1;

    v1 = (struct class_1463ae0e0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1463ae0e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463ae0e0 *class_1463ae0e0::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463ae0e0_vtbl *)((void *)&g_1463ae0e0));
    sub_1418e73e0(((struct s_1405e81e0_0 *)(((char *)((void *)this)) + 40)));
    sub_1418e73e0(((struct s_1405e81e0_0 *)(((char *)((void *)this)) + 52)));
    return this;
}
