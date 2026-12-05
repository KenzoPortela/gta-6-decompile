#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14355b7b0.h"
#include "unsorted/140229980.h"
#include "unsorted/141df3c70.h"
#include "unsorted/1443c2fd0.h"
#include "unsorted/144d9a260.h"

struct class_14641ce20 *class_14641ce20::deleting_dtor(uint32_t a2)
{
    sub_14355b7f0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14641ce20::vf1()
{
    ((struct class_1465f6860 *)((struct class_1465f6860 *)this))->vf1(); return;
}

void sub_14355b7f0(struct class_14641ce20 *a1)
{
    ((struct class_1465f6860 *)((struct class_1465f6860 *)a1))->dtor(); return;
}
