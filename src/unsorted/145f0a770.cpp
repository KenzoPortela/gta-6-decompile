#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f0a770.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144e96700.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"

struct class_1465eab60 *class_1465eab60::ctor()
{
    struct class_1465eab90 *v1;

    v1 = (struct class_1465eab90 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee2d8)));
    if (v1 == NULL) {
        v1 = (struct class_1465eab90 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
        if (v1 == NULL) goto L_b2;
    }
    v1->f0x8_64 = 0;
    v1->f0x14_32 = 0;
    v1->vt = ((struct class_1465eab90_vtbl *)((void *)&g_1465eab90));
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x25_64 = 0;
L_b2:
    ((struct class_14669ff50 *)((struct class_14669ff50 *)this))->ctor(v1);
    this->vt = ((struct class_1465eab60_vtbl *)((void *)&g_1465eab60));
    return this;
}
