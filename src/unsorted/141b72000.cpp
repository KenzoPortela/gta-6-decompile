#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b72000.h"
#include "unsorted/140001000.h"
#include "unsorted/14112dc20.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141b72060.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1451cabb0.h"

void class_1465c7a10::vf6()
{
    struct s_141b72000_32 *v1;
    void *v2;

    if (this->f0x30_32 != 0x36cd9e35) {
        sub_141b72060(this, 0);
        v1 = (struct s_141b72000_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
        if (v1 != NULL) {
            v2 = (void *)sub_1451cada0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1411b35b0(v2, this->f0x30_32 == 0xbb0b3cb2, -1.0f, 0); return;
            }
        }
    }
    return;
}
