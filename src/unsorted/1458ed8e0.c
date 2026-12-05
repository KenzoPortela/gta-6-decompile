#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ed8e0.h"
#include "unsorted/140269d30.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140fed570.h"
#include "unsorted/142137390.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1458ed8e0(struct s_1405f0ff0_0 *a1, void *a2, struct s_1458ed910_2 *a3)
{
    uint8_t local_20[16];

    sub_1458ed910(local_20, a2, a3);
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, *(uint64_u *)&local_20[8], *(uint64_u *)local_20);
}

void sub_1458ed910(struct s_1458ed910_0 *a1, void *a2, struct s_1458ed910_2 *a3)
{
    struct class_146719cb0 *v1;
    uint64_t v2, v4, v5, v9;
    struct class_14633d7c0 *v3;
    uint32_t v6, v8;
    void *v7;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = a3->f0x0_64;
    v3 = (struct class_14633d7c0 *)a3->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v4 = *(uint64_u *)a2;
        v5 = v4 == 0 ? v4 : v4 + 264;
        v1->f0x10_64 = v5;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = (uint64_t)v3;
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v6 = v3->f0x8_32;
        v3->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            v7 = (void *)(uint64_t)v3->vt;
            ((struct class_14633d7c0_vtbl *)v7)->vf1(v3, v7, v5);
            v8 = v3->f0xc_32;
            v3->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                v3->vt->vf2(v3);
            }
        }
    } else {
        v9 = *(uint64_u *)a2;
        v1->f0x10_64 = v9 == 0 ? v9 : v9 + 264;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = 0;
    }
    v1->f0x8_64 = 0x100000001;
    v1->vt = (void *)&g_146719cb0;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)&v1->f0x10_64;
    return;
}
