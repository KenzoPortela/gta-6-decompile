#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145835f80.h"
#include "unsorted/141af1590.h"
#include "unsorted/142ad56b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

void sub_145835f80(void)
{
    struct class_14632df10 *v1;

    v1 = (struct class_14632df10 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1463258e0 *)((struct class_1463258e0 *)v1))->ctor();
        v1->vt = ((struct class_14632df10_vtbl *)((void *)&g_14632df10));
        v1->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return;
}
