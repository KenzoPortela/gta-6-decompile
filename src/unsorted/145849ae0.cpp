#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145849ae0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/144d9a260.h"

void sub_145849ae0(void)
{
    struct class_1463a2a90 *v1;

    v1 = (struct class_1463a2a90 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_1463a2a90 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2a90 *class_1463a2a90::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2a90_vtbl *)((void *)&g_1463a2a90));
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    return this;
}
