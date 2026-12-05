#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190e7e0.h"
#include "unsorted/140004810.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140c30060.h"
#include "unsorted/1418abb50.h"
#include "unsorted/144348930.h"
#include "unsorted/1448dc4a0.h"
#include "unsorted/14574a4e0.h"
#include "unsorted/1457dcb50.h"

struct s_14190e7e0_0 *sub_14190e7e0(struct s_14190e7e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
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
    a1->f0x40_64 = (uint64_t)sub_1448dc4a0;
    a1->f0x48_64 = (uint64_t)sub_1404c2fd0;
    a1->f0x50_64 = (uint64_t)sub_140004810;
    a1->f0x58_32 = a4;
    a1->f0x5c_32 = v1;
    a1->f0x38_64 = (uint64_t)sub_144348930;
    sub_14574a4e0((void *)a1 + 16);
    sub_1457dcb50((void *)a1 + 32);
    sub_140c30060(a1, &g_14669dca0);
    return a1;
}
