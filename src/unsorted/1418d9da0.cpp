#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d9da0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1415beb20.h"

void class_1465be260::vf9()
{
    sub_1418d9dd0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1418d9dd0(struct class_1465be260 *a1)
{
    a1->f0x30_32 = (uint32_t)(a1->f0x58_64 == 0) + 1;
    return;
}
