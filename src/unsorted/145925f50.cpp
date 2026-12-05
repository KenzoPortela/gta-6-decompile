#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145925f50.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/141af2020.h"

void class_1465d8960__vf4(uint64_t a1, struct s_140ca9cc0_1 *a2)
{
    struct class_1465cf2b0 *v1;

    v1 = (struct class_1465cf2b0 *)sub_141af2020();
    if (v1 != NULL) {
        ((struct class_1465cf2b0 *)(v1))->ctor(a2);
    }
    return;
}

struct class_1465cf2b0 *class_1465cf2b0::ctor(struct s_1400095e0_35 *a2)
{
    ((struct class_1465d2220 *)((struct class_1465d2220 *)this))->ctor(a2);
    this->vt = ((struct class_1465cf2b0_vtbl *)((void *)&g_1465cf2b0));
    this->f0x48_64 = 0;
    sub_14055a920(((struct s_14055a920_0 *)(((char *)((void *)this)) + 80)));
    this->f0x60_32 = 0;
    return this;
}
