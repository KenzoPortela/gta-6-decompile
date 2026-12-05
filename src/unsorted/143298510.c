#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143298510.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/145003ee0.h"
#include "unsorted/145003f30.h"
#include "unsorted/145338c90.h"
#include "unsorted/145b68e80.h"

void *sub_143298510(void *a1, uint64_t a2)
{
    struct s_143298510_32 *v1;
    uint32_t v2, v4;
    struct s_143298510_34 *v3;
    uint8_t local_20[8];

    *(uint64_u *)a1 = a2;
    sub_145003ee0(sub_140b6aec0(), __noarg);
    v1 = (struct s_143298510_32 *)sub_145b68e80();
    v2 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 58) >> ((v1->f0x12_8 >> 1) & 0xf);
    v3 = (struct s_143298510_34 *)sub_145b68e80();
    v4 = (uint32_t)*(uint16_u *)(v3->f0x8_64 + 56) >> ((v3->f0x12_8 >> 1) & 0xf);
    *(float_u *)local_20 = (float)(int32_t)(v4 + (v4 == 0));
    *(float_u *)&local_20[4] = (float)(int32_t)(v2 + (v2 == 0));
    sub_145004770(local_20);
    sub_145338c90();
    sub_145338ef0(1, 255);
    return a1;
}
