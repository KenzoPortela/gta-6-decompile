#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144946dd0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144946210.h"
#include "unsorted/144946d20.h"
#include "unsorted/144d9a260.h"

struct class_1466a22d0 *class_1466a22d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a22d0_vtbl *)((void *)&g_1466a22f0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
