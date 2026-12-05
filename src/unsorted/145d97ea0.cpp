#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d97ea0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d62b60.h"
#include "unsorted/144d9a260.h"

struct class_146517ef0 *class_146517ef0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146517ef0_vtbl *)((void *)&g_146517ef0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 584)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 568)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
