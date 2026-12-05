#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a24d40.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1403243e0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/1418fd3f0.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/1459bcb50.h"

void sub_145a24d40(void *a1)
{
    sub_145a24d50(a1); return;
}

void sub_145a24d50(void *a1)
{
    uint64_t v1;
    uint8_t local_28[20];

    sub_145a24de0(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] & 0xfe;
    *(uint128_u *)&g_147613908 = 0;
    *(uint32_u *)&g_147613980 = 0;
    *(uint32_u *)&g_147613983 = 0;
    sub_141621a70(local_28, a1, "zmt", &g_147613908);
    v1 = *(uint64_u *)&g_147613908;
    *(uint64_u *)&g_147613900 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_14689d308, &g_147613908);
    }
    return;
}

void sub_145a24de0(struct s_145a24de0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14689d308;
    return;
}
