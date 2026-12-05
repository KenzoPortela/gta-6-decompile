#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193cc00.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140bbc950.h"
#include "unsorted/140c9ff30.h"

void class_1465be500::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14193cc40(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_14193cc40(struct class_1465be500 *a1)
{
    struct s_14193cc40_32 *v1;

    v1 = (struct s_14193cc40_32 *)a1->f0x58_64;
    sub_140bbc950(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 40, ((void *)(a1->f0x48_64 + 16)));
    a1->f0x30_32 = 0;
    a1->f0x60_32 = *(uint32_u *)&g_14a95835c;
    return;
}
