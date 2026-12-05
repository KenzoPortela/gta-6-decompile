#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144939650.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/141488430.h"
#include "unsorted/1448eceb0.h"
#include "unsorted/144937310.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145647140.h"
#include "unsorted/145f31e70.h"

int8_t sub_144939650(struct s_144939650_0 *a1)
{
    uint64_t r15;
    struct s_144939650_32 *v1;
    struct s_144939650_34 *v2;
    uint8_t v3;
    uint8_t local_108[209];

    v1 = (struct s_144939650_32 *)a1->f0x28_64;
    v2 = ((struct s_14010ab40_32 *)(*(ptr_u *)(v1->f0x28_64 + 56)));
    v3 = v2->f0xbc_8;
    if (v3 == 1) {
        QueryPerformanceCounter(local_108);
        r15 = *(uint64_u *)local_108;
    }
    *(uint64_u *)local_108 = 8;
    *(uint64_u *)&local_108[72] = 16;
    *(uint8_t *)&local_108[208] = 0;
    sub_144939700(v1);
    sub_1448f4590(((struct s_1414886c0_0 *)(local_108)), ((char *)((void *)a1)) + 16, a1->f0xa_8);
    sub_1414886b0(((struct s_14000b5b0_32 *)(local_108)));
    if (v3 != 0) {
        QueryPerformanceCounter(local_108);
        v2->f0xb0_64 = v2->f0xb0_64 + (*(uint64_u *)local_108 - r15);
    }
    return 1;
}

void sub_144939700(struct s_144939700_0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    sub_145f31e70(a1, ((struct class_1466998a0 *)(&local_3b68)));
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}
