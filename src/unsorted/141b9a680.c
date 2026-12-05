#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9a680.h"
#include "unsorted/140004810.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140c30060.h"
#include "unsorted/1418abb50.h"
#include "unsorted/141cbe3f0.h"
#include "unsorted/1448daf50.h"
#include "unsorted/14574a4e0.h"
#include "unsorted/14588f5a0.h"

struct s_141b9a680_0 *sub_141b9a680(struct s_141b9a680_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_1407cc710(a1);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x60_32 = a2;
    a1->f0x30_32 = a3;
    a1->f0x40_64 = (uint64_t)sub_141cbe3f0;
    a1->f0x48_64 = (uint64_t)sub_1404c2fd0;
    a1->f0x50_64 = (uint64_t)sub_140004810;
    a1->f0x58_32 = a4;
    a1->f0x5c_32 = v1;
    a1->f0x38_64 = (uint64_t)sub_1448daf50;
    sub_14574a4e0((void *)a1 + 16);
    sub_14588f5a0((void *)a1 + 32);
    sub_140c30060(a1, &g_14669b6c0);
    return a1;
}
