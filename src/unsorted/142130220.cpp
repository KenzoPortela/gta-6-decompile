#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142130220.h"
#include "unsorted/1402180a0.h"
#include "unsorted/140a61530.h"

void class_1466976d0::vf9(struct class_14669b390 *a2)
{
    uint64_t v1;

    if ((uint32_t)a2->vt->vf1(a2)   == 0) {
        sub_140a615b0(this, 7, a2, 0); return;
    }
    if ((uint32_t)a2->vt->vf1(a2, 7)   == 3) {
        v1 = 8;
    } else {
        if ((uint32_t)a2->vt->vf1(a2)   != 0x37f6ee1) {
            return;
        }
        v1 = 9;
    }
    sub_140a615b0(this, v1, a2, 0); return;
}
