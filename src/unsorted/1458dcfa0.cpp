#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dcfa0.h"
#include "unsorted/141bf46b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458dcff0.h"

struct class_146693140 *class_146693140::vf2()
{
    struct class_146693140 *v1, *v2;

    v1 = (struct class_146693140 *)sub_144f97130(48);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146693140 *)(v1))->ctor();
        v2 = v1;
    }
    this->sub_1458dcfe0(v2);
    return v1;
}

void class_146693140::sub_1458dcfe0(struct class_146693140 *a2)
{
    this->sub_141bf46b0(a2); return;
}
