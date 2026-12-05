#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594ead0.h"
#include "unsorted/1433d9770.h"
#include "unsorted/1433d9900.h"

void sub_14594ead0(uint64_t a1, struct class_1463ff090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff090 *)(a2))->ctor_2(); return;
}

struct class_1463ff090 *class_1463ff090::ctor_2()
{
    this->vt = ((struct class_1463ff090_vtbl *)((void *)&g_1463ff090));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
