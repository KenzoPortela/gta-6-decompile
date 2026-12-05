#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144941570.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1418d9de0.h"
#include "unsorted/143170070.h"

struct class_1466a2548 *class_1466a2548::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a2548_vtbl *)((void *)&g_1466a2548));
    sub_143170070(((struct s_14080e220_1 *)(((char *)((void *)this)) + 40)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
