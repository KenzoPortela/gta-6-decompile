#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145849480.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141e117e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458494d0.h"
#include "unsorted/1458495f0.h"

struct class_1462f7cc0 *class_1462f7cc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462f7cc0_vtbl *)((void *)&g_1462f7cc0));
    sub_1458494d0(((struct s_1458494d0_0 *)(((char *)((void *)this)) + 32)));
    sub_1458495f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
