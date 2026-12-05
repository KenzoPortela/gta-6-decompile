#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ad0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1416f33f0.h"
#include "unsorted/1442ad000.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1465d1350::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad0b0_32 *v1;
    struct s_1442ad0b0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1442ad0b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442ad0b0_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x18_32;
        if (this->f0x20_8 != 1) {
            v2->f0x610_32 = v2->f0x610_32 & ~v3;
            v2->f0x614_32 = v2->f0x614_32 & ~this->f0x1c_32;
        } else {
            v2->f0x610_32 = v2->f0x610_32 | v3;
            v2->f0x614_32 = v2->f0x614_32 | this->f0x1c_32;
        }
    }
    return;
}
