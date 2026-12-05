#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459172c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14180ed30.h"
#include "unsorted/141a289f0.h"
#include "unsorted/145072400.h"

void sub_1459172c0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_1464dbf10 *v1;

    v1 = (struct class_1464dbf10 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_1464dbf10 *)(v1))->ctor(a2, a3);
    }
    return;
}

struct class_1464dbf10 *class_1464dbf10::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x9a5b17c5, a2, a3);
    this->vt = ((struct class_1464dbf10_vtbl *)((void *)&g_1464dbf10));
    return this;
}
