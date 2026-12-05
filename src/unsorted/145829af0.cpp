#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145829af0.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140d2db90.h"
#include "unsorted/14180ed30.h"
#include "unsorted/141a289f0.h"
#include "unsorted/141ac03e0.h"
#include "unsorted/145072400.h"

void sub_145829af0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_1464e6030 *v1;

    v1 = (struct class_1464e6030 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_1464e6030 *)(v1))->ctor(a2, a3);
    }
    return;
}

struct class_1464e6030 *class_1464e6030::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464e5b10 *)((struct class_1464e5b10 *)this))->ctor(0xfcc22d5b, a2, a3);
    this->vt = ((struct class_1464e6030_vtbl *)((void *)&g_1464e6030));
    return this;
}
