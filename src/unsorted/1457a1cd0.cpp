#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1cd0.h"
#include "unsorted/144615070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146648e28 *class_146648e28::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146648e28_vtbl *)((void *)&g_146648e28));
    sub_1457aa9c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
