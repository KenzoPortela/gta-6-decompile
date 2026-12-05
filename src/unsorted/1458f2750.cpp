#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f2750.h"
#include "unsorted/14159d980.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/142f169a0.h"
#include "unsorted/142f169b0.h"
#include "unsorted/144d9a260.h"

void sub_1458f2750(void)
{
    struct class_14639c5e0 *v1;

    v1 = (struct class_14639c5e0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14639c5e0 *)(v1))->ctor_2();
    }
    return;
}

struct class_14639c5e0 *class_14639c5e0::ctor_2()
{
    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor();
    this->vt = ((struct class_14639c5e0_vtbl *)((void *)&g_14639c5e0));
    this->f0x10_64 = 0;
    return this;
}
