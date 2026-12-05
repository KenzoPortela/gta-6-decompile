#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142095600.h"
#include "unsorted/140004380.h"
#include "unsorted/140be6c90.h"
#include "unsorted/143d589f0.h"
#include "unsorted/143d58a00.h"
#include "unsorted/144db7a10.h"

void sub_142095600(uint64_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint8_t local_110[16];
    uint8_t local_100[24];
    uint8_t local_e8[104];
    uint8_t local_80[104];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (sub_144db7a10(*(uint32_u *)(v1 + 156)) != 0) {
        v2 = a2 & 0x3fffff;
        *(ptr_u *)&local_80[80] = (void *)sub_143d589f0;
        *(uint64_u *)local_100 = 0;
        *(uint64_u *)&local_100[8] = 1;
        *(uint32_u *)local_110 = 0;
        *(ptr_u *)&local_80[88] = (void *)sub_140004380;
        *(ptr_u *)&local_80[96] = (void *)sub_140004380;
        *(ptr_u *)&local_e8[80] = (void *)sub_143d58a00;
        *(uint32_u *)&local_110[8] = v2 != 0x3fffff ? v2 : 0xffffffff;
        *(uint32_u *)&local_110[12] = a3;
        *(ptr_u *)&local_e8[88] = (void *)sub_140004380;
        *(ptr_u *)&local_e8[96] = (void *)sub_140004380;
        *(uint64_u *)&local_100[16] = 0x3dcccccd3f800000;
        sub_140be6c90(v1, local_110, local_100, local_e8, local_80);
    }
    return;
}
