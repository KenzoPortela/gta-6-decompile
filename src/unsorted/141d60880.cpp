#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d60880.h"
#include "unsorted/140073030.h"
#include "unsorted/14580fd80.h"
#include "unsorted/145b31a30.h"
#include "unsorted/1400773e0.h"

void class_1465c04f0::vf6(struct s_140073030_34 *a2)
{
    if (this->f0x320_64 == (uint64_t)a2) {
        return;
    }
    this->f0x320_64 = (uint64_t)a2;
    if (*(uint64_u *)(this->f0x48_64 + 16) == 0) {
        if (a2 != NULL) {
            ((struct class_1466c7160 *)(this))->sub_145b31a30(a2); return;
        }
        ((struct class_1466c7160 *)(this))->sub_14580fd80(); return;
    }
    return;
}
