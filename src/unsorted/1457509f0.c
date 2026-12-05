#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457509f0.h"
#include "unsorted/1412fce40.h"
#include "unsorted/1441adc40.h"

struct s_1457509f0_0 *sub_1457509f0(struct s_1457509f0_0 *a1, struct s_1457509f0_1 *a2)
{
    uint32_t local_1c;

    sub_1412fce40(a2, &local_1c);
    a1->f0x0_32 = local_1c;
    a1->f0x4_16 = a2->f0x4_16;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_64 = a2->f0xc_64;
    return a1;
}
