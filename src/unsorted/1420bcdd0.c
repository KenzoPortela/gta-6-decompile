#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bcdd0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1402169a0.h"
#include "unsorted/1420bcd00.h"
#include "unsorted/14519f120.h"

uint64_t sub_1420bcdd0(struct s_1420bcdd0_0 *a1, struct s_1420bcdd0_1 *a2, struct s_1420bcdd0_2 *a3)
{
    struct s_1420bcdd0_32 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4;
    struct s_1420bcdd0_33 *v5;
    struct class_146600350 *v6, *v8;

    if (a1 != NULL) {
        v1 = (struct s_1420bcdd0_32 *)a1->f0x20_64;
        do {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b15;
            v3 = (void *)v1->f0x10_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                if (v5 != NULL) {
                    if ((uint8_t)VCALL(v5, 0)(v5, 0xb29ebe07)   != 0) goto L_b6;
                }
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        continue_b15:
            v1 = (struct s_1420bcdd0_32 *)v1->f0x28_64;
        } while (v1 != NULL);
    }
    v5 = NULL;
L_b6:
    if (a2->f0x28_32 != 0) {
        if (!(v5->f0x28_f32 > 0.0f)) {
            return 0;
        }
        v6 = (struct class_146600350 *)a2->f0x38_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_14519fae0(v6, a3->f0x20_64) == 0) {
                return 0;
            }
        }
        v7 = v5->f0x30_32;
        if (v7 == 0) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((int32_t)(*(uint32_u *)&g_14a943768 - v7) >= (int32_t)a2->f0x28_32);
    }
    v8 = (struct class_146600350 *)a2->f0x38_64;
    if (v8 != NULL) {
        return sub_14519fae0(v8, a3->f0x20_64);
    }
    return 0;
}
