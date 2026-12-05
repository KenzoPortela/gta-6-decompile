#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b232b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14025c930.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140269d30.h"
#include "unsorted/14042de80.h"
#include "unsorted/140467f00.h"
#include "unsorted/140467f40.h"
#include "unsorted/14581fe40.h"
#include "unsorted/14581ff70.h"
#include "unsorted/145b233d0.h"

int32_t sub_145b232b0(void *a1, struct s_145b233d0_0 *a2)
{
    uint32_t v1, v4, v5, v7, v8;
    uint64_t v2;
    struct s_145b232b0_32 *v3;
    struct class_14633d7c0 *v6;
    uint8_t local_50[16];
    uint8_t local_30[16];

    if ((uint8_t)sub_145b233d0(a2, 1, a1) == 0) {
        v1 = 0;
    } else {
        sub_14581feb0(local_50, a1, (uint32_t)strlen(a1));
        sub_140467f00(local_30);
        if ((uint8_t)sub_14581ff70(local_50) == 0) {
            sub_140468000(local_50, local_50);
        }
        v2 = sub_145b23380(local_50);
        v3 = *(ptr_u *)&local_30[8];
        v1 = v2;
        if (v3 != NULL) {
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 1)(v3);
                v5 = v3->f0xc_32;
                v3->f0xc_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 2)(v3);
                }
            }
        }
        v6 = *(ptr_u *)&local_50[8];
        if (v6 != NULL) {
            v7 = v6->f0x8_32;
            v6->f0x8_32 = v7 - 1;
            if (v7 == 1) {
                v6->vt->vf1(v6);
                v8 = v6->f0xc_32;
                v6->f0xc_32 = v8 - 1;
                if (v8 == 1) {
                    v6->vt->vf2(v6);
                }
            }
        }
    }
    return v1;
}

int32_t sub_145b23380(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_14581fef0(a1);
    if ((uint8_t)v1 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 49, 0x4abe1f35, 8, "ros.attrs.refresh");
        v1 = (uint32_t)v1;
    }
    return v1;
}
