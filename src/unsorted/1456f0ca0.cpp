#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f0ca0.h"
#include "unsorted/1402769a0.h"

uint32_t class_146401700::sub_1456f0ca0(int8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2;
    v2 = (uint64_t)this + ((uint64_t)(v1 >> 5) << 2) + 88;
    *(uint32_u *)v2 = (*(uint32_u *)v2 & ~((uint32_t)1 << ((uint32_t)(uint8_t)a2 & 0x1f))) | (((uint32_t)1 << (a2 & 0x1f)) & -(uint32_t)a3);
    return v1;
}
