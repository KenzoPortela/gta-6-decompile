#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455eb450.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/user.h"
#include "unsorted/14042de80.h"
#include "unsorted/1455fa210.h"
#include "unsorted/145614c20.h"
#include "unsorted/145615060.h"

uint64_t sub_1455eb450(uint64_t a1, void *a2)
{
    uint64_t v1;
    int32_t v2, v4;
    struct XblContext *v3;
    struct std__Ref_count_resource_alloc_T4f666289 *v5;
    uint32_t v6, v7, v9, v10, v12, v13, v15, v16;
    struct std__Ref_count_resource_alloc_Tb9733200 *v8;
    struct std__Ref_count_resource_alloc_Tb9733200 *v11;
    struct std__Ref_count_resource_alloc_Tb9733200 *v14;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;
    uint8_t local_30[40];

    if (a1 == 0 || a2 == NULL) {
        v1 = 0x80070057;
    } else {
        sub_1455f6830(local_68);
        if (*(uint64_u *)local_68 != 0) {
            xbox__services__User__WrapHandle(&local_38, a1);
            v2 = local_38;
            if (v2 > -1) {
                sub_1455fa3a0(local_58, local_30);
                v3 = *(ptr_u *)local_58;
                v4 = (uint32_t)sub_1455fabd0(v3, sub_1455f6870(*(uint64_u *)local_68, local_48));
                if (v4 >= 0) {
                    sub_145614c20(*(uint64_u *)local_58);
                    *(uint64_u *)a2 = *(uint64_u *)local_58;
                }
                v5 = *(ptr_u *)&local_58[8];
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
                sub_145615060(local_30);
                v8 = *(ptr_u *)&local_68[8];
                if (v8 != NULL) {
                    v9 = v8->f0x8_32;
                    v8->f0x8_32 = v9 - 1;
                    if (v9 == 1) {
                        v8->vt->vf0(v8);
                        v10 = v8->f0xc_32;
                        v8->f0xc_32 = v10 - 1;
                        if (v10 == 1) {
                            v8->vt->vf1(v8);
                        }
                    }
                }
                v1 = (uint32_t)v4;
            } else {
                sub_145615060(local_30);
                v11 = *(ptr_u *)&local_68[8];
                if (v11 != NULL) {
                    v12 = v11->f0x8_32;
                    v11->f0x8_32 = v12 - 1;
                    if (v12 == 1) {
                        v11->vt->vf0(v11);
                        v13 = v11->f0xc_32;
                        v11->f0xc_32 = v13 - 1;
                        if (v13 == 1) {
                            v11->vt->vf1(v11);
                        }
                    }
                }
                v1 = (uint32_t)v2;
            }
        } else {
            v14 = *(ptr_u *)&local_68[8];
            if (v14 != NULL) {
                v15 = v14->f0x8_32;
                v14->f0x8_32 = v15 - 1;
                if (v15 == 1) {
                    v14->vt->vf0(v14);
                    v16 = v14->f0xc_32;
                    v14->f0xc_32 = v16 - 1;
                    if (v16 == 1) {
                        v14->vt->vf1(v14);
                    }
                }
            }
            v1 = 0x89235208;
        }
    }
    return v1;
}
