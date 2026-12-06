#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df37e0.h"
#include "unsorted/140260530.h"
#include "unsorted/1414b4a70.h"
#include "unsorted/141c2a8d0.h"

void class_1465bbb40::sub_145df37e0(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1414b4ac0(this, a2);
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_141c2a8d0(this->f0x38_64, a2, 1); return;
}
