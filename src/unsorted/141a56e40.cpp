#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a56e40.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

void class_14634db00::vf19(struct s_1400704c0_1 *a2)
{
    struct class_146600350 *v1;
    void *v2;

    v1 = (struct class_146600350 *)this->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, a2) == 0) {
            return;
        }
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 19)(v2, a2); return;
}
