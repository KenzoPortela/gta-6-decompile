#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b727f0.h"
#include "unsorted/140040580.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1403243e0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/1459ace50.h"

void sub_145b727f0(void *a1)
{
    uint64_t v1;
    uint8_t local_28[20];

    sub_145b72880(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] & 0xfe;
    *(uint128_u *)&g_14927f7b0 = 0;
    *(uint32_u *)&g_14927f828 = 0;
    *(uint32_u *)&g_14927f82b = 0;
    sub_141621a70(local_28, a1, "zmt", &g_14927f7b0);
    v1 = *(uint64_u *)&g_14927f7b0;
    *(uint64_u *)&g_14927f7a8 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146c13268, &g_14927f7b0);
    }
    return;
}

void sub_145b72880(struct s_145b72880_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c13268;
    return;
}
