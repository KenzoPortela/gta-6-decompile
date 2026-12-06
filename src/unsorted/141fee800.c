#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fee800.h"
#include "unsorted/14044d9e0.h"

void sub_141fee800(void)
{
    uint16_t v1;
    uint8_t local_10[12];

    v1 = *(uint16_u *)&g_147f02688;
    *(uint64_u *)local_10 = *(uint64_u *)&g_147f02680;
    *(uint32_u *)&local_10[8] = v1;
    sub_14044d9e0(local_10, (uint8_t)v1);
    return;
}
