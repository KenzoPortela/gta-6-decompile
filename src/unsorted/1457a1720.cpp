#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1720.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141aca480.h"
#include "unsorted/143733330.h"
#include "unsorted/144d9a260.h"

struct class_1464eea50 *class_1464eea50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464eea50_vtbl *)((void *)&g_1464eea50));
    sub_14099be90(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
