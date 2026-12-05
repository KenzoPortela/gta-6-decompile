#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14329b020.h"
#include "unsorted/1400f7d90.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9a260.h"

struct class_1463ddef0 *class_1463ddef0::deleting_dtor(uint32_t a2)
{
    sub_14329b050(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14329b050(struct class_1463ddef0 *a1)
{
    uint64_t v1, v2;

    a1->f0x1214_32 = 0;
    v1 = a1->f0x1218_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1210_32 = 0;
    a1->f0x1218_64 = 0;
    a1->f0x1204_32 = 0;
    v2 = a1->f0x1208_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x1200_32 = 0;
    a1->f0x1208_64 = 0;
    ((struct class_1463dd760 *)((struct class_1463dd760 *)a1))->dtor(); return;
}
