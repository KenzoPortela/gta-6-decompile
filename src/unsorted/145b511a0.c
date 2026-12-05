#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b511a0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14034f950.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/142ee7970.h"
#include "unsorted/145984370.h"

int8_t sub_145b511a0(void *a1)
{
    uint8_t local_28[20];

    sub_145b51210(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 1;
    *(uint128_u *)&g_149e40a68 = 0;
    *(uint32_u *)&g_149e40ae0 = 0;
    *(uint32_u *)&g_149e40ae3 = 0;
    sub_141621a70(local_28, a1, "zmt", &g_149e40a68);
    return *(uint8_t *)&g_149e40ae0 != 0;
}

void sub_145b51210(struct s_145b51210_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a59480;
    return;
}
