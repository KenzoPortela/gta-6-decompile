#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441d5c80.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/1441ce210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145df01c0.h"

struct class_1465b5990 *class_1465b5990::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b5990_vtbl *)((void *)&g_1465b5990));
    sub_145df01c0();
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62508)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
