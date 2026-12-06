#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142880cb0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140091790.h"
#include "unsorted/140358c00.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/141581280.h"
#include "unsorted/14220eeb0.h"
#include "unsorted/1423708f0.h"
#include "unsorted/142370910.h"
#include "unsorted/142370940.h"
#include "unsorted/142880c60.h"

uint64_t class_1462fb0c0::vf1()
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    this->f0x8_32 = *(uint32_u *)&g_14ab5cdd0;
    this->f0xc_32 = *(uint32_u *)&g_14ab5cdd4;
    this->f0x10_32 = *(uint32_u *)&g_14ab5cdd8;
    this->f0x14_64 = *(uint64_u *)&g_14ab5cdc4;
    this->f0x1c_32 = *(uint32_u *)&g_14ab5cdcc;
    this->f0x20_32 = *(uint32_u *)&g_147f028d4;
    this->f0x24_8 = *(uint8_t *)&g_147f028b3;
    sub_1423708f0(&local_14);
    this->f0x28_32 = local_14;
    sub_142370910(&local_18);
    this->f0x2c_32 = local_18;
    this->f0x30_32 = *(uint32_u *)&g_14ab46140;
    this->f0x34_32 = *(uint32_u *)&g_14ab46144;
    v1 = ror64(sub_14220f2f0(), 32);
    this->f0x38_64 = v1;
    return v1;
}
