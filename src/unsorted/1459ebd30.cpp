#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ebd30.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "unsorted/14042de80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456b1fd0.h"

struct class_14654c8e0 *class_14654c8e0::deleting_dtor(uint32_t a2)
{
    sub_1459ebd60(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1459ebd60(struct class_14654c8e0 *a1)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)a1))->dtor(); return;
}
