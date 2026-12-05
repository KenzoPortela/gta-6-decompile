#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb31a0.h"
#include "unsorted/140004380.h"
#include "unsorted/1443d2420.h"
#include "unsorted/144dd3140.h"
#include "unsorted/14580f7d0.h"
#include "unsorted/14585f3f0.h"
#include "unsorted/1458bc380.h"

int8_t sub_145cb31a0(void)
{
    uint64_t v1;
    uint8_t local_78[120];

    v1 = *(uint64_u *)&g_14aa31c60;
    *(uint64_u *)local_78 = 0x4c0000000a;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint16_u *)&local_78[40] = 0;
    *(uint8_t *)&local_78[42] = 0;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[112] = 0;
    *(uint64_u *)&local_78[16] = v1;
    *(uint64_u *)&local_78[24] = 0xa600000004;
    *(uint64_u *)&local_78[32] = 0x700000005;
    *(uint8_t *)&local_78[40] = 1;
    *(uint32_u *)&local_78[60] = 91;
    *(ptr_u *)&local_78[96] = (void *)sub_1443d2480;
    *(ptr_u *)&local_78[104] = (void *)sub_14585f3f0;
    *(ptr_u *)&local_78[64] = (void *)sub_144dd36a0;
    *(ptr_u *)&local_78[72] = (void *)sub_140004380;
    *(ptr_u *)&local_78[88] = (void *)sub_140004380;
    return sub_1458bc380(1, local_78);
}
