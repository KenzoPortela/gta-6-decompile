#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a81c30.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141623b10.h"
#include "unsorted/144d9a260.h"

void sub_141a81c30(void)
{
    struct class_1466a1888 *v1;

    v1 = (struct class_1466a1888 *)sub_144d9c160(416);
    if (v1 != NULL) {
        ((struct class_1466a1888 *)(v1))->ctor();
    }
    return;
}

struct class_1466a1888 *class_1466a1888::ctor()
{
    v256_t v1;

    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    v1 = *(v256_t *)&g_1461822c0;
    this->vt = ((struct class_1466a1888_vtbl *)((void *)&g_1466a1888));
    *(v256_u *)(((char *)((void *)this)) + 44) = v1;
    this->f0x80_32 = 0;
    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)this)) + 176)), 0);
    sub_1411b3760(this);
    return this;
}
