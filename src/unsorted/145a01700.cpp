#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a01700.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/144d9a260.h"

void sub_145a01700(void)
{
    struct class_1463a2b70 *v1;

    v1 = (struct class_1463a2b70 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_1463a2b70 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2b70 *class_1463a2b70::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2b70_vtbl *)((void *)&g_1463a2b70));
    this->f0x28_32 = 0;
    this->f0x2c_8 = 0;
    this->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
