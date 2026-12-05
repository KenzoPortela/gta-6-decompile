#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435b880.h"
#include "unsorted/14435b740.h"
#include "unsorted/144f97130.h"

void class_1465ead60::vf3()
{
    struct class_1465ead60 *v1;
    uint128_t v2;

    v1 = (struct class_1465ead60 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465ead60_vtbl *)((void *)&g_1465ead60));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 20);
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        *(uint128_u *)(((char *)((void *)v1)) + 20) = v2;
    }
    return;
}
