#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3640.h"
#include "unsorted/1416ab650.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1448b7d30.h"
#include "unsorted/1448b88e0.h"
#include "unsorted/144d9a260.h"

struct class_146694610 *class_146694610::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694610_vtbl *)((void *)&g_146694610));
    this->f0x40_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
