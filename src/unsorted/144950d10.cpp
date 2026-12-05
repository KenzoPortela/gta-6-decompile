#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144950d10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_144950d10(void)
{
    struct class_1466a13d0 *v1;

    v1 = (struct class_1466a13d0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a13d0_vtbl *)((void *)&g_1466a13d0));
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_144950d40(uint64_t a1, struct class_1466a13d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466a13d0_vtbl *)((void *)&g_1466a13d0));
        a2->f0x8_32 = 0;
    }
    return;
}

void class_1466a13d0::vf1()
{
    struct class_1466a13d0 *v1;

    v1 = (struct class_1466a13d0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a13d0_vtbl *)((void *)&g_1466a13d0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return;
}
