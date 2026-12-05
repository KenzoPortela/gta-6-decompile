#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc2420.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

void sub_145dc2420(void)
{
    struct class_14655cde0 *v1;

    v1 = (struct class_14655cde0 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cde0_vtbl *)((void *)&g_14655cde0));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
        v1->f0x28_32 = 7;
    }
    return;
}
