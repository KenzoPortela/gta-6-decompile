#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc4220.h"
#include "unsorted/1402a8610.h"
#include "unsorted/141b78840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf600.h"

struct class_14633a4d0 *class_14633a4d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14633a4d0::dtor()
{
    this->vt = ((struct class_14633a4d0_vtbl *)((void *)&g_14633a4d0));
    if (this->f0x10_64 == 0) {
        return;
    }
    sub_141b78860(((struct s_1406eb740_2 *)(this->f0x18_64)));
    sub_144faf600(((struct class_1461e0350 *)(this->f0x10_64))); return;
}
