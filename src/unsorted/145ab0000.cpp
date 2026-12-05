#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab0000.h"
#include "unsorted/140301390.h"
#include "unsorted/1403013f0.h"
#include "unsorted/14042de80.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456fccb0.h"

struct class_146547140 *class_146547140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146547140::dtor()
{
    this->vt = ((struct class_146547140_vtbl *)((void *)&g_146547140));
    sub_1403014c0(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor(); return;
}
