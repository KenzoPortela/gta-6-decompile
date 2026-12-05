#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440340d0.h"
#include "unsorted/141969970.h"
#include "unsorted/141d268e0.h"
#include "unsorted/142319ef0.h"
#include "unsorted/144033ed0.h"

void class_146568470::vf5()
{
    uint8_t local_12;
    uint8_t local_11;

    sub_142319ef0(&local_11, ((void *)(this->f0x20_64)), this->f0x28_16);
    sub_142319ef0(&local_12, ((void *)(this->f0x30_64)), this->f0x38_16);
    if ((local_11 & 1) != 0 || (local_12 & 1) != 0) {
        return;
    }
    sub_1419699b0(((struct class_1461ade80 *)(this)), 0); return;
}

void class_146568470::vf6()
{
    this->vf5();
    sub_141d268e0(((struct s_141cc0aa0_0 *)(((char *)((void *)this)) + 64))); return;
}
