#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487e690.h"
#include "unsorted/140005420.h"
#include "unsorted/14487d2a0.h"
#include "unsorted/14487d9d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529ffb0.h"
#include "unsorted/1458b7f10.h"

struct class_146689020 *class_146689020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146689020_vtbl *)((void *)&g_146688fa0));
    sub_1458b7f10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
