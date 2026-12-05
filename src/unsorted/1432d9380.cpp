#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d9380.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14010a3c0.h"
#include "unsorted/1404a43e0.h"
#include "unsorted/1420108f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1463e2790 *class_1463e2790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463e2790::dtor()
{
    this->vt = ((struct class_1463e2790_vtbl *)((void *)&g_1463e2790));
    *(uint64_u *)&g_148566280 = 0;
    *(uint64_u *)&g_148566288 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
