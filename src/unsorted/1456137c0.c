#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456137c0.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "unsorted/14042de80.h"
#include "unsorted/1455db8cc.h"

void *sub_1456137c0(void *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    struct std__Ref_count_resource_alloc_Tb9733200 *v6;
    uint32_t v7, v8;
    uint8_t local_18[16];
    uint64_t shadow_0;

    *(uint64_u *)a1 = 0;
    sub_1455f6830(local_18);
    v1 = *(uint64_u *)local_18;
    if (v1 != 0) {
        v2 = sub_1455f6860(v1);
        shadow_0 = 0;
        v3 = *(uint64_u *)v2;
        if (v3 == 0) {
            v4 = 0;
        } else {
            sub_1455dd938(v3, &shadow_0);
            v4 = shadow_0;
        }
        v5 = *(uint64_u *)a1;
        shadow_0 = v5;
        *(uint64_u *)a1 = v4;
        if (v5 != 0) {
            sub_1455dda38(v5);
        }
    }
    v6 = *(ptr_u *)&local_18[8];
    if (v6 == NULL) {
        return a1;
    }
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
    return a1;
}
