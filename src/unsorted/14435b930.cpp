#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435b930.h"
#include "unsorted/140986f10.h"
#include "unsorted/14435b920.h"
#include "unsorted/144f97130.h"

void class_1465ead40::vf3()
{
    struct class_1465ead40 *v1;
    v256_t v2, v3;

    v1 = (struct class_1465ead40 *)sub_144f97130(88);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465ead40_vtbl *)((void *)&g_1465ead40));
        v2 = *(v256_u *)(((char *)((void *)this)) + 8);
        v3 = *(v256_u *)(((char *)((void *)this)) + 56);
        *(v256_u *)(((char *)((void *)v1)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 56) = v3;
    }
    return;
}
