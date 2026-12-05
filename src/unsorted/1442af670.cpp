#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442af670.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1402169a0.h"
#include "unsorted/141a74d40.h"
#include "unsorted/1420bcd00.h"
#include "unsorted/1420bcdd0.h"

int32_t class_1465d0b40::vf5()
{
    struct s_1442af670_32 *v1, *v7;
    struct s_1442af670_33 *v2, *v8;
    uint32_t v3, v9, v15, v16, v21, v23;
    void *v4, *v10, *v22;
    uint64_t v5, v11, v17;
    struct s_1442af670_34 *v6;
    struct s_1442af670_35 *v12;
    struct s_1442af670_36 *v13;
    struct s_1442af670_37 *v14;
    float v18, v19, v20;

    v1 = (struct s_1442af670_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442af670_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 != NULL) {
                if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   != 0) break;
            }
            v5 = v5 + 8;
            if ((uint64_t)v3 << 3 == v5) goto continue_b7;
        }
    L_b9:
        v7 = (struct s_1442af670_32 *)this->f0x10_64;
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_1442af670_33 *)v7->f0x20_64;
        do {
            v9 = v8->f0xc_32;
            if (v9 == 0) goto continue_b16;
            v10 = (void *)v8->f0x10_64;
            v11 = 0;
            do {
                v12 = ((struct s_141a74ec0_0 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                if (v12 == NULL) goto continue_b15;
                if ((uint8_t)VCALL(v12, 0)(v12, 0xb29ebe07)   == 0) goto continue_b15;
                if (v6 == NULL) {
                    return 0;
                }
                v13 = (struct s_1442af670_36 *)this->f0x8_64;
                v14 = (struct s_1442af670_37 *)sub_141a74e70(v13->f0x14_32, ((void *)(v13->f0x18_64)), ((struct s_1400704c0_1 *)(v6->f0x20_64)));
                if (v14 == NULL) {
                    return 0;
                }
                v15 = v12->f0x34_32;
                if (v15 != 0 && (int32_t)(*(uint32_u *)&g_14a943768 - v15) < (int32_t)v14->f0x40_32) {
                    return 0;
                }
                if ((uint8_t)sub_1420bcd00(((struct s_1420bcd00_0 *)(this->f0x10_64)), v14, v6) != 0) {
                    v12->f0x28_f32 = v12->f0x28_f32 + v14->f0x1c_f32;
                    if (v14->f0x24_32 != 0) {
                        v16 = *(uint32_u *)&g_14a943768;
                        v12->f0x2c_32 = v16 + (v16 == 0);
                    }
                }
                v17 = sub_1420bcdd0(((struct s_1420bcd00_0 *)(this->f0x10_64)), v14, v6);
                v18 = v12->f0x28_f32;
                if ((uint8_t)v17 == 0) {
                    v19 = v18;
                } else {
                    v20 = f32_max_x86(v14->f0x18_f32, v18 - v14->f0x20_f32);
                    v12->f0x28_f32 = v20;
                    if (v14->f0x28_32 == 0) {
                        v19 = v20;
                    } else {
                        v21 = *(uint32_u *)&g_14a943768;
                        v12->f0x30_32 = v21 + (v21 == 0);
                        v19 = v20;
                    }
                }
                if (!(v19 > v12->f0x24_f32)) {
                    return 0;
                }
                v22 = (void *)v14->f0x8_64;
                if (v22 != NULL) {
                    VCALL(v22, 1)(v22, v6->f0x20_64);
                    if (v14->f0x40_32 != 0) {
                        v23 = *(uint32_u *)&g_14a943768;
                        v12->f0x34_32 = v23 + (v23 == 0);
                    }
                }
                sub_141a74ec0(v12, v14->f0x14_32, ((char *)((void *)v14)) + 24);
                return 0;
            continue_b15:
                v11 = v11 + 8;
            } while ((uint64_t)v9 << 3 != v11);
        continue_b16:
            v8 = (struct s_1442af670_33 *)v8->f0x28_64;
        } while (v8 != NULL);
        return 0;
    continue_b7:
        v2 = (struct s_1442af670_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            v6 = NULL;
            goto L_b9;
        }
    }
}
