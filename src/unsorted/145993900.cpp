#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993900.h"
#include "unsorted/1405d1520.h"
#include "unsorted/1419130b0.h"
#include "unsorted/1420e1610.h"
#include "unsorted/144d9a260.h"

void sub_145993900(void)
{
    struct class_1465fd450 *v1;

    v1 = (struct class_1465fd450 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465fd450 *)(v1))->ctor();
    }
    return;
}

struct class_1465fd450 *class_1465fd450::ctor()
{
    ((struct class_1465fd150 *)((struct class_1465fd150 *)this))->ctor();
    this->vt = ((struct class_1465fd450_vtbl *)((void *)&g_1465fd450));
    this->f0x28_32 = 0;
    return this;
}
