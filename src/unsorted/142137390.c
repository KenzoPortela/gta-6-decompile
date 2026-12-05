#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142137390.h"
#include "unsorted/140269d30.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140fed570.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142137390(struct s_1405f0ff0_0 *a1, void *a2, struct s_142137390_2 *a3)
{
    struct class_146719cb0 *v1;
    uint64_t v2, v4, v5, v6;
    struct class_14633d7c0 *v3;
    uint32_t v7, v9;
    void *v8;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = a3->f0x0_64;
    v3 = (struct class_14633d7c0 *)a3->f0x8_64;
    if (v3 == NULL) {
        v4 = *(uint64_u *)a2;
        v1->f0x10_64 = v4 == 0 ? v4 : v4 + 256;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = 0;
    } else {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v5 = *(uint64_u *)a2;
        v6 = v5 == 0 ? v5 : v5 + 256;
        v1->f0x10_64 = v6;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = (uint64_t)v3;
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v7 = v3->f0x8_32;
        v3->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            v8 = (void *)(uint64_t)v3->vt;
            ((struct class_14633d7c0_vtbl *)v8)->vf1(v3, (void *)v1 + 16, v8, v6);
            v9 = v3->f0xc_32;
            v3->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                v3->vt->vf2(v3, (void *)v1 + 16);
            }
        }
    }
    v1->f0x8_64 = 0x100000001;
    v1->vt = (void *)&g_146719cb0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, (void *)v1 + 16, v1);
}
