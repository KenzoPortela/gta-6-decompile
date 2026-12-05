#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145613950.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "unsorted/14042de80.h"
#include "unsorted/1455db8cc.h"

void *sub_145613950(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15;
    struct std__Ref_count_resource_alloc_Tb9733200 *v6;
    uint32_t v7, v8;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t shadow_0[16];
    uint64_t shadow_2;
    uint64_t shadow_3;

    v1 = *(uint64_u *)a1;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)shadow_0 = 0;
    if (v1 != 0) {
        sub_1455dd938(v1, shadow_0);
        if (*(uint64_u *)shadow_0 != 0) goto L_b21;
    }
    sub_1455f6830(local_50);
    v2 = *(uint64_u *)local_50;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_1455f6860(v2);
        shadow_2 = 0;
        v5 = *(uint64_u *)v4;
        if (v5 == 0) {
            v3 = 0;
        } else {
            sub_1455dd938(v5, &shadow_2);
            v3 = shadow_2;
        }
        shadow_2 = 0;
    }
    v6 = *(ptr_u *)&local_50[8];
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            v6->vt->vf0(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                v6->vt->vf1(v6);
            }
        }
    }
    v9 = *(uint64_u *)shadow_0;
    *(uint64_u *)shadow_0 = v3;
    if (v9 != 0) {
        sub_1455dda38(v9);
    }
    if (*(uint64_u *)shadow_0 == 0) {
        *(uint64_u *)&shadow_0[8] = 0;
        v10 = sub_1455ddbe8();
        v11 = *(uint64_u *)&shadow_0[8];
        if ((uint8_t)v10 != 0) {
            shadow_3 = 0;
            if (v11 == 0) {
                v12 = 0;
            } else {
                sub_1455dd938(v11, &shadow_3);
                v12 = shadow_3;
                v11 = *(uint64_u *)&shadow_0[8];
            }
            v13 = *(uint64_u *)shadow_0;
            shadow_3 = v13;
            *(uint64_u *)shadow_0 = v12;
            if (v13 != 0) {
                sub_1455dda38(v13);
                v11 = *(uint64_u *)&shadow_0[8];
            }
        }
        if (v11 != 0) {
            sub_1455dda38(v11);
        }
    }
L_b21:
    v14 = *(uint64_u *)shadow_0;
    local_58 = 0;
    sub_1455dd8b0(v14, 0);
    sub_1455dd820();
    v15 = *(uint64_u *)shadow_0;
    if (v15 != 0) {
        sub_1455dda38(v15);
    }
    return a2;
}
