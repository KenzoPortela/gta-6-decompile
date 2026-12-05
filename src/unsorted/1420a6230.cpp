#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a6230.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1451ee620.h"

int8_t class_146567010::sub_1420a6230(uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = this->f0x480_32 & 2;
    v2 = ((uint8_t)a2 & 2) == 0;
    if (v2 == (uint8_t)(v1 >> 1)) {
        sub_1451ee620((uint8_t)(v1 >> 1));
    }
    this->f0x480_32 = a2;
    return v2 ^ (uint8_t)(v1 >> 1);
}
