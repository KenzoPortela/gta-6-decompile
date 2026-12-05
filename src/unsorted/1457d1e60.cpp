#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d1e60.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1418949d0.h"

void class_1465b9460::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1457d1ea0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1457d1ea0(struct class_1465b9460 *a1)
{
    a1->f0x30_32 = 0;
    a1->f0x60_32 = *(uint32_u *)&g_14a95835c;
    return;
}
