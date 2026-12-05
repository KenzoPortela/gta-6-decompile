#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142928840.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14190fa50.h"
#include "unsorted/1429280e0.h"
#include "unsorted/142928800.h"
#include "unsorted/144d9a260.h"

struct class_146301730 *class_146301730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146301730::dtor()
{
    this->vt = ((struct class_146301730_vtbl *)((void *)&g_146301730));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->dtor(); return;
}
