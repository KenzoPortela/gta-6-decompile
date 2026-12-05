#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a93200.h"
#include "unsorted/14014b910.h"
#include "unsorted/140269d30.h"
#include "unsorted/140467f40.h"
#include "unsorted/14049e200.h"
#include "unsorted/144f97130.h"

int32_t sub_141a93200(struct s_140468070_0 *a1, void *a2, uint32_t a3)
{
    return sub_141a93210(a1, a2, a3);
}

int32_t sub_141a93210(struct s_140468070_0 *a1, uint64_t a2, uint32_t a3)
{
    struct class_1462feb60 *v1;
    struct class_14633d7c0 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint8_t local_30[16];

    v1 = (struct class_1462feb60 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462feb60;
        v1->f0x8_64 = a2;
        v1->f0x10_32 = a3;
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = (void *)&g_14633d7c0;
            *(ptr_u *)local_30 = v1;
            v2->f0x10_64 = (uint64_t)v1;
            *(ptr_u *)&local_30[8] = v2;
            v2->f0x8_32 = v2->f0x8_32 + 1;
            v3 = sub_140468070(a1, local_30, 0);
            v4 = v2->f0x8_32;
            v2->f0x8_32 = v4 - 1;
            if (v4 != 1) {
                return v3;
            }
            v2->vt->vf1(v2);
            v5 = v2->f0xc_32;
            v2->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                v2->vt->vf2(v2);
            }
            return (uint64_t)(uint32_t)v3;
        }
    }
    *(ptr_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = 0;
    v3 = sub_140468070(a1, local_30, 0);
    return v3;
}
