#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a36560.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "unsorted/140301390.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"

struct class_14654ca10 *class_14654ca10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14654ca10::dtor()
{
    this->vt = ((struct class_14654ca10_vtbl *)((void *)&g_14654ca10));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor(); return;
}
