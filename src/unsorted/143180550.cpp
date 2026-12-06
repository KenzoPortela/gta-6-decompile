#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143180550.h"
#include "unsorted/140096e60.h"
#include "unsorted/140b21970.h"

int8_t class_1463cf220::vf5(struct s_140096f50_193 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a2->f0x80_32;
    v2 = (uint8_t)(v1 >> 23) & 1;
    this->f0x41_8 = (uint8_t)(v1 >> 22) & 1;
    this->f0x42_8 = v2;
    return v2;
}
