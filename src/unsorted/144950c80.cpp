#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144950c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_144950c80(void)
{
    struct class_1466a1410 *v1;

    v1 = (struct class_1466a1410 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a1410_vtbl *)((void *)&g_1466a1410));
        v1->f0x8_64 = 0;
    }
    return;
}

void sub_144950cb0(uint64_t a1, struct class_1466a1410 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466a1410_vtbl *)((void *)&g_1466a1410));
        a2->f0x8_64 = 0;
    }
    return;
}

void class_1466a1410::vf1()
{
    struct class_1466a1410 *v1;

    v1 = (struct class_1466a1410 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a1410_vtbl *)((void *)&g_1466a1410));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return;
}
