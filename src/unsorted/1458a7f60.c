#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a7f60.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140a53050.h"
#include "unsorted/14180e8a0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/14523f890.h"

void sub_1458a7f60(struct class_1465c86d0 *a1)
{
    struct s_1458a7f60_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_1458a7f60_32 *)sub_14523f890(a1->f0x10_64);
    *(ptr_u *)local_68 = (void *)sub_1403b78f0;
    *(uint32_u *)&local_68[8] = 0;
    sub_144dd57c0(local_38, a1, 0, local_68, 16);
    *(ptr_u *)&local_38[24] = (void *)sub_1403b5120;
    v2 = *(uint128_u *)local_38;
    v3 = *(uint64_u *)&local_38[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
    *(uint64_u *)&local_58[24] = v3;
    *(uint128_u *)local_58 = v2;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 48, 0xb28fd055, local_58, 1, 0);
    return;
}
