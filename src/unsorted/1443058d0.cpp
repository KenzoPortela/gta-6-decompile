#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443058d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140527c60.h"
#include "unsorted/14112f200.h"
#include "unsorted/1443056f0.h"
#include "unsorted/14498f040.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145145d00.h"
#include "unsorted/14523f890.h"

int8_t class_1465c8270::vf13()
{
    struct s_1443058d0_32 *v1;
    struct s_144db7a60_0 *v2;
    struct s_1443058d0_33 *v3;
    struct s_1443058d0_34 *v4;
    uint32_t v5, v6, v9, v11, v13, v16, v17, v20, v21, v22, v23, v26, v29, v30, v36;
    struct s_1443058d0_35 *v7;
    struct s_1443058d0_36 *v8;
    void *v10, *v14, *v18, *v24, *v32, *v34;
    struct s_1443058d0_38 *v12;
    uint128_t v15, v19, v38, v39;
    struct s_1443058d0_37 *v25, *v31;
    float v27;
    uint64_t v28, v33, v35, v37;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_1443058d0_32 *)this->f0x8_64;
    if (v1->f0x10_32 == 0) {
        return 0;
    }
    v2 = (struct s_144db7a60_0 *)this->f0x10_64;
    v3 = (struct s_1443058d0_33 *)sub_144db7a60(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443058d0_34 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = v4->f0x630_32;
    if (v5 < v6) {
        return 0;
    }
    v7 = (struct s_1443058d0_35 *)sub_14523f890(v2);
    if (v7->f0x50_64 == 0) {
        return 0;
    }
    v8 = (struct s_1443058d0_36 *)sub_14112f700(((void *)(this->f0x10_64)));
    v9 = v8->f0x4_32;
    if (v9 == 0) {
        return 0;
    }
    if (v1->f0x14_8 != 1) {
        v10 = (void *)v8->f0x8_64;
        v11 = *(uint32_u *)v10;
        if (v11 == 0) {
            return 0;
        }
        v12 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v13 = v12->f0x20_32;
        if (v13 == 0) {
            return 0;
        }
        v14 = (void *)v12->f0x28_64;
        v15 = (uint8_t)v11 & 0x7f;
        v16 = v11 >> 7;
        for (;;) {
            v17 = v16 & (v13 - 1);
            v18 = ((char *)(v14)) + (uint64_t)v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = (uint16_t)v20;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(((char *)(v18)) + 16 + (v22 << 4)) != v11) goto continue_144305a63;
                    v23 = (v17 << 4) | v22;
                    if (v23 == -1) {
                        return 0;
                    }
                    v24 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 20)), ((char *)(v10)) + 8);
                    if (v24 == NULL) {
                        return 0;
                    }
                    v25 = (struct s_1443058d0_37 *)v7->f0x50_64;
                    if (v25 == NULL) {
                        v26 = 0;
                    } else {
                        local_6c = 0;
                        if ((uint8_t)sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v25)) + (uint64_t)v25->f0x10_32 * 48 + 24)), v1->f0x10_32, &local_6c) == 0) {
                            v26 = 0;
                        } else {
                            v27 = as_f32(local_6c);
                            v26 = f32_to_i64_trunc(v27 * 1000.0f * as_f32((uint32_t)VCALL(v24, 4)(v24)));
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_14498f040)(((char *)((void *)v4)) + 1232, v5 - v26,   &v28);
                    v29 = v6;
                    goto break_b29;
                continue_144305a63:
                    v30 = (v21 - 1) & v21;
                    v21 = v30;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                return 0;
            }
            v16 = v17 + 1;
        }
    } else {
        v31 = (struct s_1443058d0_37 *)v7->f0x50_64;
        if (v31 == NULL) {
            return 0;
        }
        local_70 = v6;
        v32 = (void *)v8->f0x8_64;
        v33 = v31->f0x78_32;
        *(ptr_u *)&local_68[8] = v7;
        v34 = ((char *)(v32)) + 4;
        v35 = 0;
        for (;;) {
            v36 = *(uint32_u *)v34;
            *(uint64_u *)local_68 = 0;
            ((int8_t (*)(FD_ANYARGS))sub_140528240)(((char *)((void *)v31)) + v33 * 48 + 128, v36, local_68,   &v37);
            v24 = *(ptr_u *)local_68;
            if (v24 != NULL) break;
            v35 = v35 + 1;
            if (v9 == v35) {
                return 0;
            }
            v34 = ((char *)(v34)) + 16;
        }
        v28 = (v37 & 0xffffffffffffff00) | 1;
        if (this->f0x30_32 == (uint32_t)v35) {
            return v28;
        }
        this->f0x30_32 = v35;
        v29 = local_70;
        v7 = ((struct s_1402018a0_1 *)(*(ptr_u *)&local_68[8]));
    }
break_b29:
    if (v29 != 0) {
        v38 = VCALL(v24, 4)(v24,   &v28);
        v39 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v38)) & insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)(v5 - v6) * 0.001f / as_f32((uint32_t)v38)), 0, 32);
        if (0.4f > as_f32((uint32_t)v39)) {
            ((void (*)(FD_ANYARGS))sub_14042fa70)(v7->f0x50_64, v1->f0x10_32, v39,   &v28);
        }
    }
    return (v28 & 0xffffffffffffff00) | v1->f0x14_8;
}
