#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1a10.h"
#include "unsorted/141aa6600.h"
#include "unsorted/1442af5c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9500.h"

struct class_1465d9310 *class_1465d9310::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465d9310_vtbl *)((void *)&g_1465d9310));
    sub_1457a9500(((struct s_1457a9500_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
