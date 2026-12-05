#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580e940.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141cfc810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14580e990.h"

struct class_146523c80 *class_146523c80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146523c80_vtbl *)((void *)&g_146523c80));
    sub_14580e990(((struct s_14580e990_0 *)(((char *)((void *)this)) + 104)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
