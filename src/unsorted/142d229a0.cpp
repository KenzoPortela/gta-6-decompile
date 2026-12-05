#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d229a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14019bad0.h"
#include "unsorted/141a7be30.h"
#include "unsorted/142d21cc0.h"
#include "unsorted/145302dc0.h"

void class_14636eaa0::vf53()
{
    uint32_t v1;
    struct s_145302dc0_1 *v2;

    if (this->f0x10_32 == 3) {
        return;
    }
    if (this->f0x20_64 != 0) {
        v1 = 3;
    } else {
        this->f0x10_32 = 0;
        v2 = (struct s_145302dc0_1 *)sub_14019bad0(this->f0x28_32);
        if (v2 == NULL) {
            return;
        }
        sub_141a7c310(this, v2);
        v1 = 2;
    }
    this->f0x10_32 = v1;
    return;
}
