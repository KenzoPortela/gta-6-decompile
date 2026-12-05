#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca72c0.h"
#include "unsorted/141705790.h"
#include "unsorted/1417057f0.h"
#include "unsorted/14237c680.h"
#include "unsorted/144d9a260.h"

void sub_145ca72c0(void)
{
    struct class_1461cd6d0 *v1;

    v1 = (struct class_1461cd6d0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1461c9e10 *)((struct class_1461c9e10 *)v1))->ctor();
        v1->vt = ((struct class_1461cd6d0_vtbl *)((void *)&g_1461cd6d0));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}
