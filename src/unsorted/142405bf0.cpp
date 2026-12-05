#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142405bf0.h"
#include "unsorted/140d65410.h"
#include "unsorted/142405600.h"
#include "unsorted/142405660.h"
#include "unsorted/144d9a260.h"

struct class_1461dd290 *class_1461dd290::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461dd290_vtbl *)((void *)&g_1461dd290));
    sub_142405880(((char *)((void *)this)) + 24);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
