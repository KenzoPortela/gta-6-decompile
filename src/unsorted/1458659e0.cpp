#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458659e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/141611980.h"
#include "unsorted/141b4ba00.h"

struct class_146731970 *class_146731970::vf2(uint32_t a2)
{
    void *v1;

    sub_145865a10(((struct class_14663e7d0 *)(this)));
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void sub_145865a10(struct class_14663e7d0 *a1)
{
    ((struct class_14663e7d0 *)(a1))->ctor_2(); return;
}
