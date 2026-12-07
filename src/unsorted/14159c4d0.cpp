#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159c4d0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14016cf50.h"
#include "unsorted/14016d020.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408f6170.h"
#include "unsorted/140b39d40.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144348e90.h"
#include "unsorted/144350f30.h"
#include "unsorted/144350f50.h"

uint64_t class_1465e78c0::vf1(struct s_1400525e0_35 *a2)
{
    sub_14159c530(a2, this->f0x8_32);
    sub_14159c5a0(a2, this->f0xc_32);
    sub_140b39e10(a2, this->f0x10_32);
    sub_1401710f0(a2, this->f0x14_32);
    sub_140171160(a2, this->f0x18_32);
    return sub_1408f62e0(a2, this->f0x1c_32);
}

void sub_14159c530(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144350f50;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x55924ffb, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
    return;
}

void sub_14159c5a0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144350f30;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xae6f6dec, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
    return;
}
