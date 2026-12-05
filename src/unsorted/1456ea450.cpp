#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ea450.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/141711af0.h"
#include "unsorted/142cdd040.h"
#include "unsorted/1434f0fc0.h"
#include "unsorted/1450caf90.h"

uint64_t sub_1456ea450(struct s_1456ea450_0 *a1, uint32_t a2, struct s_1456ea450_2 *a3)
{
    struct class_1466dfb20 *v1, *v2;
    uint64_t v3;
    struct s_1450caf90_0 *v4;

    v1 = (struct class_1466dfb20 *)a1->f0x48_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = (struct class_1466dfb20 *)sub_141711af0();
    if (v2 == NULL) {
        v3 = (uint64_t)v2;
    } else {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)v2))->ctor();
        v2->vt = ((struct class_1466dfb20_vtbl *)((void *)&g_1466dfb20));
        *(v256_u *)(((char *)((void *)v2)) + 48) = *(v256_u *)(((char *)((void *)a3)) + 48);
        v3 = a3->f0x50_64;
        v2->f0x50_64 = v3;
        v4 = (struct s_1450caf90_0 *)a3->f0x58_64;
        v2->f0x58_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v3 = sub_1450caf90(v4, ((char *)((void *)v2)) + 88);
        }
        *(uint128_t *)(((char *)((void *)v2)) + 96) = *(uint128_t *)(((char *)((void *)a3)) + 96);
    }
    if (a1->f0x48_64 != (uint64_t)v2) {
        a1->f0x48_64 = (uint64_t)v2;
        a1->f0x50_8 = 0;
    }
    if (a2 == 25) {
        a1->f0x35a_8 = 1;
    }
    return v3;
}
