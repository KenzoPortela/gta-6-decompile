#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a82b20.h"
#include "unsorted/140004380.h"
#include "unsorted/140040120.h"
#include "unsorted/14050c330.h"
#include "unsorted/140669c40.h"
#include "unsorted/1406b9a90.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141998390.h"
#include "unsorted/141998580.h"
#include "unsorted/142a2bcb0.h"
#include "unsorted/142a35080.h"
#include "unsorted/142a82cb0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145359cc0.h"

void sub_142a82b20(struct s_142a82b80_0 *a1, void *a2, struct s_141998470_0 *a3, struct s_142a82b80_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;

    v1 = sub_142a82b70(a1, a6);
    *(uint64_u *)a2 = v1;
    if (v1 == 0) {
        sub_142a82b80(a1, a2, a3, a4, a5, a6); return;
    }
    return;
}

uint64_t sub_142a82b70(void *a1, uint32_t a2)
{
    return sub_142a82c50(a1, a2);
}

int8_t sub_142a82b80(struct s_142a82b80_0 *a1, void *a2, struct s_141998470_0 *a3, struct s_142a82b80_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t v3, v7;
    struct s_142a82b80_32 *v4;
    struct class_14630ffd0 *v5;
    uint64_t v6;

    v1 = a5;
    v2 = a6;
    v3 = a4->f0x28_8;
    v4 = (struct s_142a82b80_32 *)sub_141998460(a3, a4, ((char *)((void *)a1)) + 424);
    *(ptr_u *)a2 = v4;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct class_14630ffd0 *)v4->f0x100_64;
    if (v5 == NULL) {
        v5 = (struct class_14630ffd0 *)sub_144f97130(32);
        if (v5 != NULL) {
            ((struct class_14630ffd0 *)(v5))->ctor();
        }
        v4->f0x100_64 = (uint64_t)v5;
    }
    *(uint32_u *)(((char *)(sub_142a2bcb0(v5))) + 24) = v2;
    v6 = sub_141998580(a1, ((struct s_14050c330_0 *)(*(uint64_u *)a2)), v1);
    if ((uint8_t)v6 != 0) {
        v7 = 1;
        if (v3 == 0) {
            return v7;
        }
        a1->f0x1f0_32 = v2;
        return v7;
    }
    sub_1406b9a90(((void *)(*(uint64_u *)a2)));
    *(uint64_u *)a2 = 0;
    return 0;
}

uint64_t sub_142a82c50(void *a1, uint32_t a2)
{
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_44 = a2;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = &local_44;
    local_40 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142a82cb0;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_145359cc0(a1, ((struct s_140007b80_0 *)(local_28)));
    return local_40;
}
