#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143010f50.h"
#include "unsorted/140003340.h"
#include "unsorted/1419a4d60.h"

int8_t class_1463b7170::vf1(struct s_140003340_34 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    return this->f0xc_8 != (uint8_t)((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 >> 5) << 2) + 8) >> (v1 & 0x1f)) & 1);
}
