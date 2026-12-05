#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbda30.h"
#include "unsorted/140001000.h"
#include "unsorted/14025ec80.h"
#include "unsorted/1404ffe10.h"
#include "unsorted/14074f120.h"
#include "unsorted/140844220.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/141c14eb0.h"
#include "unsorted/141ca01b0.h"
#include "unsorted/142055090.h"
#include "unsorted/142217460.h"
#include "unsorted/143755e20.h"
#include "unsorted/1455db8cc.h"

void sub_145bbda30(void)
{
    sub_145bbdb00();
    *(v256_u *)&g_14ab444b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab44498 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab44478 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab44458 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab444c0 = 127;
    *(uint64_u *)&g_14ab444b8 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab444c8 = 0;
    *(uint64_u *)&g_14ab444d4 = 1000;
    *(uint64_u *)(((char *)((void *)&g_14ab444d4)) + 8) = 0xffffffff;
    sub_1408490d0(&g_14ab444e0);
    *(uint32_u *)&g_14ab444f8 = 0;
    *(uint128_u *)&g_14ab444e8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14ab444f8 = 0;
    }
    return;
}

void sub_145bbdb00(void)
{
    ((struct class_1461cf6b0 *)((struct class_1461cf6b0 *)&g_14ab44380))->ctor(((void *)("TextMetaDataStore")), 111);
    *(ptr_u *)&g_14ab44380 = (void *)&g_1461cf6b0;
    return;
}
