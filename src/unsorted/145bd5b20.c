#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd5b20.h"
#include "unsorted/140040120.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141db8750.h"
#include "unsorted/141dd15e0.h"
#include "unsorted/145936b10.h"

void sub_145bd5b20(void *a1)
{
    struct s_141dd15e0_0 *v1;
    uint8_t local_28[24];

    sub_145bd5b70(local_28);
    sub_140107cf0(local_28, &g_14a1e8958, 0);
    sub_145bd5b90(a1);
    v1 = *(ptr_u *)&g_14a1e8958;
    *(ptr_u *)&g_14a1e89d8 = v1;
    sub_141dd15e0(v1);
    return;
}

void sub_145bd5b70(struct s_145bd5b70_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ab6560;
    return;
}

void sub_145bd5b90(void *a1)
{
    uint8_t local_28[20];

    sub_145bd5b70(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 1;
    *(uint128_u *)&g_14a1e8958 = 0;
    *(uint32_u *)&g_14a1e89d0 = 0;
    *(uint32_u *)&g_14a1e89d3 = 0;
    sub_141621a70(local_28, a1, "zmt", &g_14a1e8958);
    return;
}
