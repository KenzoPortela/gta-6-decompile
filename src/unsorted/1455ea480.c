#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ea480.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "unsorted/14042de80.h"
#include "unsorted/1456149b0.h"
#include "unsorted/145614b70.h"

uint64_t sub_1455ea480(void *a1)
{
    uint64_t v1, v9;
    struct std__Ref_count_resource_alloc_Tb9733200 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_1455ea480_34 *v5;
    struct std__Ref_count_obj_alloc3_T429afa66 *v6;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a1 != NULL) {
        v1 = *(uint64_u *)sub_1455f6830(local_28);
        v2 = *(ptr_u *)&local_28[8];
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 == 1) {
                v2->vt->vf0(v2);
                v4 = v2->f0xc_32;
                v2->f0xc_32 = v4 - 1;
                if (v4 == 1) {
                    v2->vt->vf1(v2);
                }
            }
        }
        if (v1 != 0) {
            v5 = (struct s_1455ea480_34 *)sub_145614b70(*(uint64_u *)sub_1456149b0(local_18));
            if (v5->f0x18_64 >= 16) {
                v5 = (struct s_1455ea480_34 *)v5->f0x0_64;
            }
            *(ptr_u *)a1 = v5;
            v6 = *(ptr_u *)&local_18[8];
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
            v9 = 0;
        } else {
            v9 = 0x89235208;
        }
    } else {
        v9 = 0x80070057;
    }
    return v9;
}
