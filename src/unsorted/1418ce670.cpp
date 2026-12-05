#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ce670.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14018aa50.h"
#include "unsorted/14020c490.h"
#include "unsorted/14055d480.h"
#include "unsorted/140f56f70.h"
#include "unsorted/1411519c0.h"
#include "unsorted/144db7a60.h"

void class_14647e3f0::vf4()
{
    struct s_1418ce670_32 *v1;
    struct s_1418ce670_33 *v2;
    struct s_1418ce670_34 *v3;
    uint32_t v4, v12, v15;
    void *v5, *v7, *v8;
    uint64_t v6;
    struct s_1418ce670_36 *v9;
    uint8_t v10, v13;
    struct s_1418ce670_37 *v11;
    struct s_1418ce670_38 *v14;

    v1 = (struct s_1418ce670_32 *)this->f0x10_64;
    v2 = (struct s_1418ce670_33 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return;
    }
    v3 = (struct s_1418ce670_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b15;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v5)) + v6);
            if (v7 == NULL) goto continue_b14;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x24e7293a)   == 0) goto continue_b14;
            v8 = *(ptr_u *)(this->f0x30_64 + 16);
            if (v8 == NULL) {
                return;
            }
            v9 = (struct s_1418ce670_36 *)VCALL(v8, 1)(v8, v7);
            if (v9 == NULL) {
                return;
            }
            if (!(((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1)) {
                return;
            }
            v10 = v2->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            this->f0x5c_32 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            v13 = v9->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
            v15 = (uint32_t)(((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            this->f0x60_32 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            if ((uint8_t)sub_140f57130(((struct s_140003730_35 *)(this->f0x30_64)), v2, v9) != 0) {
                if ((uint8_t)sub_140f57330(this, v2, v9, ((struct s_14003eee0_32 *)(this->f0x30_64 + 16))) != 0) {
                    sub_140f57230(((struct s_140003730_35 *)(this->f0x30_64)), v2, v9);
                }
            }
            sub_141151e70(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148efbcf8); return;
        continue_b14:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b15:
        v3 = (struct s_1418ce670_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}
