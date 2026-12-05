#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142352290.h"
#include "unsorted/142351ff0.h"
#include "unsorted/142352220.h"
#include "unsorted/144d9a260.h"

struct class_1461bc950 *class_1461bc950::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc950_vtbl *)((void *)&g_1461bc950));
    sub_142352220(((struct class_1461bc850 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
