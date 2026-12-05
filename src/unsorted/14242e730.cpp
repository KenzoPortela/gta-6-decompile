#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14242e730.h"
#include "unsorted/140004380.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140219d90.h"
#include "unsorted/140260530.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1407c4390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140952420.h"
#include "unsorted/14242e970.h"
#include "unsorted/144dd2550.h"
#include "unsorted/14542ba00.h"

void class_1461d7390::vf11(uint64_t a2)
{
    uint32_t v1;

    v1 = a2 * 9;
    sub_14242e920(((uint64_t)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))))), ((v1 >> 11) ^ v1) * 0x8001); return;
}

void class_1461d7390::vf12(uint64_t a2)
{
    uint32_t v1;

    v1 = a2 * 9;
    sub_14242e870(((uint64_t)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))))), ((v1 >> 11) ^ v1) * 0x8001); return;
}

void class_1461d7390::vf13(uint64_t a2)
{
    uint32_t v1;

    v1 = a2 * 9;
    sub_14242e7d0(((uint64_t)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))))), ((v1 >> 11) ^ v1) * 0x8001); return;
}

void class_1461d7390::vf32()
{
    this->vt->vf33(this); return;
}

void sub_14242e7d0(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14242e820;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14242e820(struct s_14242e820_0 *a1)
{
    uint8_t local_28[34];

    *(uint64_u *)&local_28[24] = 0;
    *(uint16_u *)&local_28[32] = 512;
    *(uint64_u *)&local_28[16] = a1->f0x0_64;
    *(uint32_u *)local_28 = 2;
    *(uint32_u *)&local_28[4] = a1->f0x8_32;
    *(uint32_u *)&local_28[12] = 0;
    sub_1407c52a0(((struct s_1401651a0_0 *)(local_28)), 0);
    return;
}

void sub_14242e870(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[14];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(uint16_u *)&local_30[12] = 513;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14242e8c0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14242e8c0(struct s_14242e8c0_0 *a1)
{
    uint8_t local_d0[176];

    sub_14542ba00(((struct s_14542ba00_0 *)(local_d0)));
    *(uint64_u *)&local_d0[168] = a1->f0x0_64;
    *(uint32_u *)&local_d0[72] = 2;
    *(uint32_u *)&local_d0[76] = a1->f0x8_32;
    *(uint32_u *)&local_d0[88] = 0;
    *(uint16_u *)&local_d0[86] = a1->f0xc_16;
    sub_140952e10(((struct s_140952e10_0 *)(local_d0)), 0);
    return;
}

void sub_14242e920(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14242e970;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}
