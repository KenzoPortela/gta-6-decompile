#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ce4d0.h"
#include "unsorted/1416a6520.h"
#include "unsorted/1440cbf60.h"
#include "unsorted/144d9a260.h"

struct class_1465a4250 *class_1465a4250::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a4250_vtbl *)((void *)&g_1465a4250));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 120)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
