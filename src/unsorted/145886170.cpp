#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145886170.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dd07f0.h"
#include "unsorted/142dd0800.h"
#include "unsorted/144d9a260.h"

void sub_145886170(void)
{
    struct class_146380250 *v1;

    v1 = (struct class_146380250 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_146380250 *)(v1))->ctor();
    }
    return;
}

struct class_146380250 *class_146380250::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146380250_vtbl *)((void *)&g_146380250));
    this->f0x84_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x7f_32 = 0;
    return this;
}
