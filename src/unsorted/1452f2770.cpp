#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f2770.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a790.h"
#include "unsorted/145026bd0.h"

void class_14633c140::vf22()
{
    uint64_t v1, v2;

    v1 = (uint64_t)this->vt->vf4;
    if (v1 != (uint64_t)sub_145028510) {
        v2 = ((fn_t)v1)(this, sub_145028510);
    } else {
        v2 = sub_145028510(this);
    }
    if (v2 != 0) {
        if (*(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192) != 255) {
            return;
        }
    }
    return;
}
