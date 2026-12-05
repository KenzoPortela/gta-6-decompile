#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583d8a0.h"
#include "unsorted/14031f740.h"
#include "unsorted/142355a90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14583d8f0.h"

void sub_14583d8a0(void)
{
    struct class_1461bc4d0 *v1;

    v1 = (struct class_1461bc4d0 *)sub_144d9c160(152);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc4d0_vtbl *)((void *)&g_1461bc4d0));
        ((struct class_1461b2890 *)((struct class_1461b2890 *)((uint64_t)v1 + 24)))->ctor();
    }
    return;
}
