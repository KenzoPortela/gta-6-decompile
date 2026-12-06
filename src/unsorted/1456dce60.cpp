#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456dce60.h"
#include "unsorted/140093420.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14435be70.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1452c9090.h"
#include "unsorted/1452c92f0.h"

struct class_1465e8820 *class_1465e8820::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465e8820;
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0((void *)this + 600);
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        sub_1456dceb0(this);
    }
    return this;
}

void sub_1456dceb0(struct class_1465e8820 *a1)
{
    if ((uint8_t)sub_144eca830(&g_149ab06e8, a1) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), a1); return;
    }
    sub_144eca860(&g_149ab06e8, a1); return;
}
