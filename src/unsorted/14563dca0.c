#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14563dca0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_manager.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1455fa210.h"
#include "unsorted/145615060.h"
#include "unsorted/14563db80.h"

void sub_14563dca0(struct s_14563dca0_0 *a1)
{
    uint64_t v1;
    struct s_14563dca0_32 *v2, *v4;
    struct s_14563aa10_0 *v3;
    uint32_t v5, v6, v8, v9, v11, v12, v14;
    struct s_14563dca0_33 *v7;
    struct s_14563dca0_34 *v10;
    struct std__Ref_count_obj_alloc3_Ta1fab43a *v13;
    uint8_t local_18[16];

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        v2 = (struct s_14563dca0_32 *)a1->f0x60_64;
        v3 = (struct s_14563aa10_0 *)a1->f0x48_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
            v1 = a1->f0x58_64;
            v2 = (struct s_14563dca0_32 *)a1->f0x60_64;
        }
        *(uint64_u *)local_18 = v1;
        *(ptr_u *)&local_18[8] = v2;
        sub_14563aa10(v3, (void *)a1 + 16, local_18);
    }
    _Mtx_destroy_in_situ((void *)a1 + 104);
    v4 = (struct s_14563dca0_32 *)a1->f0x60_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    v7 = (struct s_14563dca0_33 *)a1->f0x50_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 1)(v7);
            }
        }
    }
    v10 = (struct s_14563dca0_34 *)a1->f0x40_64;
    if (v10 != NULL) {
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v10, 0)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 1)(v10);
            }
        }
    }
    sub_145615060((void *)a1 + 16);
    v13 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)a1->f0x8_64;
    if (v13 != NULL) {
        v14 = v13->f0xc_32;
        v13->f0xc_32 = v14 - 1;
        if (v14 == 1) {
            v13->vt->vf1(v13);
        }
    }
    return;
}
