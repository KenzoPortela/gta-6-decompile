#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14529bdb0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/14047bce0.h"
#include "unsorted/14047bdf0.h"
#include "unsorted/14047c220.h"

void class_146401850::vf3(uint8_t a2)
{
    uint8_t local_18[16];

    if ((uint8_t)this->sub_14529be30(a2) == 0) {
        return;
    }
    this->sub_14047bdf0();
    this->sub_14529be70(0);
    if (this->f0x15c_32 != 0 && this->f0x184_8 == 0) {
        this->sub_14047bce0(local_18, 0);
    }
    this->sub_14529be70(1);
    if (this->f0x160_32 != 0 && this->f0x185_8 == 0) {
        this->sub_14047bce0(local_18, 1);
    }
    return;
}

int8_t class_146401850::sub_14529be30(uint8_t a2)
{
    uint8_t v1, v2;

    v1 = this->f0x165_8;
    v2 = v1 == a2;
    if (a2 != 3 || this->f0x168_32 != 3) {
        return v2;
    }
    if (v1 != 3) {
        if (v1 == 0) {
            v2 = 1;
        }
    } else if (this->f0x164_8 == 0) {
        v2 = 0;
    }
    return v2;
}

void class_146401850::sub_14529be70(uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)this + ((uint64_t)a2 << 2) + 348;
    if (*(uint32_u *)v1 - 1 < 2) {
        if ((uint8_t)this->sub_14047c220(a2) == 0) {
            *(uint32_u *)v1 = 3;
        }
    }
    return;
}
