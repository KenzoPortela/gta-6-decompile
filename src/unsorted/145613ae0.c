#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145613ae0.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "unsorted/14042de80.h"
#include "unsorted/1455db8cc.h"

void *sub_145613ae0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v14;
    struct std__Ref_count_resource_alloc_Tb9733200 *v5;
    uint32_t v6, v7;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t shadow_0[16];
    uint64_t shadow_2;
    uint64_t shadow_3;

    *(uint64_u *)a1 = 0;
    *(uint64_u *)shadow_0 = 0;
    if (a2 != 0) {
        sub_1455dd938(a2, shadow_0);
        if (*(uint64_u *)shadow_0 != 0) goto L_b21;
    }
    sub_1455f6830(local_50);
    v1 = *(uint64_u *)local_50;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1455f6860(v1);
        shadow_2 = 0;
        v4 = *(uint64_u *)v3;
        if (v4 == 0) {
            v2 = 0;
        } else {
            sub_1455dd938(v4, &shadow_2);
            v2 = shadow_2;
        }
        shadow_2 = 0;
    }
    v5 = *(ptr_u *)&local_50[8];
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            v5->vt->vf0(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    v8 = *(uint64_u *)shadow_0;
    *(uint64_u *)shadow_0 = v2;
    if (v8 != 0) {
        sub_1455dda38(v8);
    }
    if (*(uint64_u *)shadow_0 == 0) {
        *(uint64_u *)&shadow_0[8] = 0;
        v9 = sub_1455ddbe8();
        v10 = *(uint64_u *)&shadow_0[8];
        if ((uint8_t)v9 != 0) {
            shadow_3 = 0;
            if (v10 == 0) {
                v11 = 0;
            } else {
                sub_1455dd938(v10, &shadow_3);
                v11 = shadow_3;
                v10 = *(uint64_u *)&shadow_0[8];
            }
            v12 = *(uint64_u *)shadow_0;
            shadow_3 = v12;
            *(uint64_u *)shadow_0 = v11;
            if (v12 != 0) {
                sub_1455dda38(v12);
                v10 = *(uint64_u *)&shadow_0[8];
            }
        }
        if (v10 != 0) {
            sub_1455dda38(v10);
        }
    }
L_b21:
    v13 = *(uint64_u *)shadow_0;
    local_58 = 0;
    sub_1455dd8b0(v13, 0);
    sub_1455dd820();
    v14 = *(uint64_u *)shadow_0;
    if (v14 != 0) {
        sub_1455dda38(v14);
    }
    return a1;
}
