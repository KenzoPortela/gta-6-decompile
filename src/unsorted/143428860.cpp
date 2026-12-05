#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143428860.h"
#include "unsorted/14013d760.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14139fe30.h"
#include "unsorted/144d9a260.h"

void sub_143428860(void *a1, uint32_t a2)
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)((uint64_t)a1 - 32)))->class_1464029b0__deleting_dtor(a2); return;
}

struct class_1465f6400 *class_1465f6400::class_1464029b0__deleting_dtor(uint32_t a2)
{
    ((struct class_1464029b0 *)((struct class_1464029b0 *)this))->ctor_2();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
