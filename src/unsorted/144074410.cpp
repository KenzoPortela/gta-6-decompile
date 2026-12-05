#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144074410.h"
#include "unsorted/1406ab800.h"

void class_1465a06b0::vf1(uint32_t a2)
{
    uint32_t v1;

    v1 = this->f0x490_32;
    this->f0x490_32 = v1 + 4;
    *(uint8_t *)(((char *)((void *)this)) + v1 + 144) = (uint8_t)(a2 >> 24);
    *(uint8_t *)(((char *)((void *)this)) + (v1 + 1) + 144) = (uint8_t)(a2 >> 16);
    *(uint8_t *)(((char *)((void *)this)) + (v1 + 2) + 144) = (uint8_t)(a2 >> 8);
    *(uint8_t *)(((char *)((void *)this)) + (v1 + 3) + 144) = a2;
    return;
}
