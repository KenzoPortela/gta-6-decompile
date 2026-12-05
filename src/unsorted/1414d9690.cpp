#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d9690.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140092640.h"
#include "unsorted/140935d20.h"
#include "unsorted/1450bb4a0.h"

void class_14651c380::vf109(uint64_t a2, uint64_t a3)
{
    struct s_1414d9690_32 *v1;
    void *v2;

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf109();
    if ((uint32_t)this->f0x155_8 - 3 >= 2 && (this->f0x154_8 & 1) != 0) {
        v1 = (struct s_1414d9690_32 *)this->f0x48_64;
        if (v1 != NULL) {
            v2 = (void *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                VCALL(v2, 31)(v2, this, a2, a3); return;
            }
        }
    }
    return;
}
