#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459fc690.h"
#include "unsorted/140001000.h"
#include "unsorted/1410eb010.h"
#include "unsorted/14494fc60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457f6d10.h"

void sub_1459fc690(void)
{
    struct class_1466a1818 *v1;

    v1 = (struct class_1466a1818 *)sub_144d9c160(288);
    if (v1 != NULL) {
        ((struct class_1466a1818 *)(v1))->ctor();
    }
    return;
}

struct class_1466a1818 *class_1466a1818::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a1818_vtbl *)((void *)&g_1466a1818));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x90_64 = 0;
    }
    sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    return this;
}
