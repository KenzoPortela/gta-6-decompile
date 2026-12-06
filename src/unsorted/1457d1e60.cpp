#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d1e60.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1418949d0.h"

uint64_t class_1465b9460::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_1457d1ea0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

int32_t sub_1457d1ea0(struct class_1465b9460 *a1)
{
    uint32_t v1;

    a1->f0x30_32 = 0;
    v1 = *(uint32_u *)&g_14a95835c;
    a1->f0x60_32 = v1;
    return v1;
}
