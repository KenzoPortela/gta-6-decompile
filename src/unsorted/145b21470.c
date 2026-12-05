#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b21470.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/140fa8740.h"
#include "unsorted/141eb80e0.h"

void sub_145b21470(uint64_t a1, uint32_t a2)
{
    struct s_141eb80e0_0 *v1;
    uint8_t local_10[12];

    v1 = *(ptr_u *)&g_148fdce30;
    *(uint64_u *)local_10 = a1;
    *(uint32_u *)&local_10[8] = a2;
    sub_141eb80e0(v1, local_10);
    return;
}
