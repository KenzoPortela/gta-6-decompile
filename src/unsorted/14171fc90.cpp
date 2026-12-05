#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14171fc90.h"
#include "unsorted/1405e8b40.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/144d9a260.h"

void sub_14171fc90(void)
{
    struct class_1463a2e10 *v1;

    v1 = (struct class_1463a2e10 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1463a2e10 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2e10 *class_1463a2e10::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2e10_vtbl *)((void *)&g_1463a2e10));
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    return this;
}
