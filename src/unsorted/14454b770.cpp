#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454b770.h"
#include "unsorted/140007980.h"
#include "unsorted/140dd1420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591efb0.h"

struct class_14662fcd0 *class_14662fcd0::deleting_dtor(uint64_t a2)
{
    struct s_14591efb0_0 *v1;

    this->vt = ((struct class_14662fcd0_vtbl *)((void *)&g_14662fcd0));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e2e0));
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    *(uint64_u *)&g_149e2e2e0 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
