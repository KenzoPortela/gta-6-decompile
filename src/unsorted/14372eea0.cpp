#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372eea0.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/14372ef10.h"
#include "unsorted/144d9a260.h"

void sub_14372eea0(void)
{
    struct class_1464ef7f0 *v1;

    v1 = (struct class_1464ef7f0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->vt = ((struct class_1464ef7f0_vtbl *)((void *)&g_1464ef7f0));
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_14372eee0(uint64_t a1, struct class_1464ef7f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->vt = ((struct class_1464ef7f0_vtbl *)((void *)&g_1464ef7f0));
        a2->f0x10_32 = 0;
    }
    return;
}
