#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf3960.h"
#include "unsorted/140686620.h"
#include "unsorted/14172f710.h"
#include "unsorted/14172f750.h"
#include "unsorted/142be8300.h"
#include "unsorted/144d9a260.h"

void sub_145cf3960(void)
{
    struct class_14633fae0 *v1;

    v1 = (struct class_14633fae0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14633fa80 *)((struct class_14633fa80 *)v1))->ctor();
        v1->vt = ((struct class_14633fae0_vtbl *)((void *)&g_14633fae0));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return;
}
