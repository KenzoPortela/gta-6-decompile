#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142007100.h"
#include "unsorted/140531240.h"
#include "unsorted/1408ab0e0.h"

struct s_142007100_0 *sub_142007100(struct s_142007100_0 *a1)
{
    void *v1;

    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 488;
    a1->f0x24_64 = 0x3f800000;
    a1->f0x2c_32 = 0xbf800000;
    memset((void *)a1 + 48, 0, 440);
    sub_1408ab380(v1);
    return a1;
}
