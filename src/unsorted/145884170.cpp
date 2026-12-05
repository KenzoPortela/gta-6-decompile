#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145884170.h"
#include "unsorted/141223280.h"
#include "unsorted/141223310.h"
#include "unsorted/144397890.h"
#include "unsorted/144d9a260.h"

void sub_145884170(void)
{
    struct class_1465ecb80 *v1;

    v1 = (struct class_1465ecb80 *)sub_144d9c160(240);
    if (v1 != NULL) {
        ((struct class_1465ecb80 *)(v1))->ctor();
    }
    return;
}

struct class_1465ecb80 *class_1465ecb80::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ecb80_vtbl *)((void *)&g_1465ecb80));
    this->f0xd0_64 = 0x40a00000ffffffff;
    return this;
}
