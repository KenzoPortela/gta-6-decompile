#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364d590.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1419ec400.h"
#include "unsorted/141b8aaf0.h"
#include "unsorted/14203e660.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14519f120.h"
#include "unsorted/145ee0f20.h"

int8_t class_14647cb10::vf6(struct s_14002dec0_36 *a2)
{
    struct s_14364d590_32 *v1;
    struct s_14364d590_33 *v2;
    struct s_14364d590_34 *v3;
    uint32_t v4, v10, v11, v28;
    void *v5, *v16, *v17;
    uint64_t v6, v12, v14, v15, v20, v22, v23, v25;
    struct s_14364d590_35 *v7;
    struct class_146600350 *v8;
    struct s_14364d590_37 *v9;
    uint128_t v13;
    struct class_146600350 *v18;
    float v19, v21, v24, v26;
    struct s_14364d590_40 *v27;
    struct s_14364d590_41 *v29;
    uint8_t local_498[64];
    uint8_t local_458[1024];

    *(ptr_u *)&local_498[48] = this;
    v1 = (struct s_14364d590_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14364d590_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14364d590_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x5392885e)   == 0) goto continue_b7;
            v8 = ((struct class_146600350 *)(*(ptr_u *)(*(uint64_u *)&local_498[48] + 72)));
            if (v8 != NULL) {
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(a2))) == 0) {
                    return 0;
                }
            }
            v9 = (struct s_14364d590_37 *)sub_145ee0f20(((struct s_14203e660_36 *)(v1->f0x10_64)), ((struct s_145ee0f20_1 *)(v1->f0x18_64)));
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = v9->f0x20_32;
            }
            v11 = *(uint32_u *)(*(uint64_u *)&local_498[48] + 84);
            if (v11 > 255 || v11 == 0) {
                return 0;
            }
            memset(local_458, 0, (uint64_t)v11 << 2);
            *(uint64_u *)&local_498[56] = v11;
            v12 = 0;
            v13 = 0;
            v14 = (uint64_t)local_458;
            do {
                v15 = *(uint64_u *)(*(uint64_u *)&local_498[48] + 88) + (v12 << 2);
                v16 = (void *)(v15 + 32);
                v17 = *(ptr_u *)v16;
                if (v17 == NULL) {
                    return 0;
                }
                v18 = ((struct class_146600350 *)(*(ptr_u *)v15));
                if (v18 != NULL) {
                    if ((uint8_t)sub_14519fae0(v18, ((struct s_1400704c0_1 *)(a2))) == 0) goto continue_b25;
                    v17 = *(ptr_u *)v16;
                }
                if ((*(uint32_u *)(((char *)(v17)) + ((uint64_t)(v10 >> 5) << 2) + 28) & ((uint32_t)1 << ((uint8_t)v10 & 0x1f))) == 0) goto continue_b25;
                if ((uint8_t)VCALL(v17, 6)(v17, a2)   != 0) {
                    v19 = *(float_u *)(v15 + 48);
                    *(float_u *)v14 = v19;
                    v13 = (uint128_t)as_u32(v19 + as_f32((uint32_t)v13));
                }
            continue_b25:
                v12 = v12 + 14;
                v14 = v14 + 4;
            } while (((uint64_t)v11 << 4) - ((uint64_t)v11 << 1) != v12);
            if (!(as_f32((uint32_t)v13) > 0.0f)) {
                return 0;
            }
            v20 = *(uint64_u *)&g_146df5b88;
            v21 = as_f32((uint32_t)v13) * 3.051851e-5f;
            v22 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
            *(uint64_u *)&g_146df5b88 = v22;
            v23 = *(uint64_u *)&local_498[56];
            v24 = 0.0f;
            v25 = 0;
            for (;;) {
                v26 = v24 + *(float_u *)(local_498 + (v25 << 2) + 64);
                if (v26 >= v21 * (float)(int32_t)((uint32_t)v22 & 0x7fff)) break;
                v25 = v25 + 1;
                if (v23 == v25) {
                    return 0;
                }
                v24 = v26;
            }
            v27 = ((struct s_14364d590_40 *)(*(ptr_u *)&local_498[48]));
            v28 = v27->f0x18_32;
            v29 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v27->f0x58_64 + v25 * 56 + 32)));
            sub_141b8aaf0(((struct s_141b8aaf0_0 *)(v7)), ((char *)((void *)v27)) + 8, ((struct s_140003730_35 *)(v29)), VCALL(v29, 4)(v29, a2, insert128(v13, as_u32(v21), 0, 32)), v28);
            return 1;
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b8:
        v3 = (struct s_14364d590_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
