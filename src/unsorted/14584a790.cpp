#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584a790.h"
#include "unsorted/142f07410.h"
#include "unsorted/142f07420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14584a800.h"

void sub_14584a790(void)
{
    struct class_1463a1e50 *v1;

    v1 = (struct class_1463a1e50 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1463a1e50 *)(v1))->ctor();
    }
    return;
}

struct class_1463a1e50 *class_1463a1e50::ctor()
{
    ((struct class_1463a1dd0 *)((struct class_1463a1dd0 *)this))->ctor();
    this->vt = ((struct class_1463a1e50_vtbl *)((void *)&g_1463a1e50));
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
