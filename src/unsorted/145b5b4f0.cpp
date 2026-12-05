#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b5b4f0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/141d74fc0.h"
#include "unsorted/142273160.h"
#include "unsorted/142283810.h"
#include "unsorted/144d9a260.h"

void sub_145b5b4f0(void *a1)
{
    struct class_14619b640 *v1;

    v1 = (struct class_14619b640 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_14619b6d0 *)((struct class_14619b6d0 *)v1))->ctor(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)));
        v1->vt = ((struct class_14619b640_vtbl *)((void *)&g_14619b640));
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    *(ptr_u *)a1 = v1;
    return;
}
