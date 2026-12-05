#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bc2d0.h"
#include "unsorted/142420250.h"
#include "unsorted/1425a3930.h"
#include "unsorted/144dd3820.h"
#include "unsorted/14580f7d0.h"
#include "unsorted/14585f450.h"
#include "unsorted/1458bc380.h"
#include "unsorted/145bdd6c0.h"

void sub_1458bc2d0(void)
{
    uint64_t v1;
    uint8_t local_78[120];

    *(uint64_u *)local_78 = 0x290000000a;
    v1 = *(uint64_u *)&g_14aa31c68;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint16_u *)&local_78[40] = 0;
    *(uint8_t *)&local_78[42] = 0;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[112] = 0;
    *(uint64_u *)&local_78[16] = v1;
    *(uint64_u *)&local_78[24] = 0x3d00000004;
    *(uint64_u *)&local_78[32] = 0x800000005;
    *(uint8_t *)&local_78[40] = 1;
    *(uint32_u *)&local_78[60] = 32;
    *(ptr_u *)&local_78[96] = (void *)sub_1425a4ba0;
    *(ptr_u *)&local_78[104] = (void *)sub_14585f450;
    *(ptr_u *)&local_78[72] = (void *)sub_145bdd6c0;
    *(ptr_u *)&local_78[80] = (void *)sub_142423d30;
    *(ptr_u *)&local_78[64] = (void *)sub_144dd3820;
    sub_1458bc380(6, local_78);
    return;
}
