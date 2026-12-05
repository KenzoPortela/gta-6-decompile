#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144949db0.h"
#include "unsorted/140057650.h"
#include "unsorted/144949d00.h"
#include "unsorted/144f97130.h"

void class_1466a1fd0::vf2()
{
    struct class_146698170 *v1;

    v1 = (struct class_146698170 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146698170 *)(v1))->ctor(this);
    }
    return;
}

struct class_14659e650 *class_1466a1fd0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db5a80));
}

struct class_146698170 *class_146698170::ctor(struct class_1466a1fd0 *a2)
{
    this->vt = ((struct class_146698170_vtbl *)((void *)&g_146698170));
    this->f0x8_64 = (uint64_t)a2;
    return this;
}
