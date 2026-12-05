#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142096e40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140064dc0.h"
#include "unsorted/140065740.h"
#include "unsorted/1400b0580.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140487980.h"
#include "unsorted/140643e70.h"
#include "unsorted/140a057f0.h"
#include "unsorted/140b7a860.h"

int8_t sub_142096e40(void)
{
    struct s_140b7a920_0 *v1;
    struct s_142096e40_32 *v2;
    uint8_t local_10[8];

    v1 = *(ptr_u *)&g_149975a40;
    *(uint32_u *)&g_1499a6d30 = 2;
    sub_140b7a920(v1);
    v2 = *(ptr_u *)&g_14abc3c20;
    if ((uint32_t)v2->f0xd0_64 - (uint32_t)v2->f0xd8_64 != 0x7fffffff || *(uint32_u *)&g_149dd7c94 != 0) {
        sub_140644b10(local_10, 0);
        sub_140a057f0(2, *(uint64_u *)&g_1493f3628 + 4168);
        sub_140644920(local_10);
    }
    return 1;
}
