#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574e690.h"
#include "unsorted/140040120.h"
#include "unsorted/1400c70c0.h"
#include "unsorted/140116df0.h"
#include "unsorted/14045ed90.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/1412cf6e0.h"
#include "unsorted/14133a950.h"
#include "unsorted/144f97130.h"

void class_14639aa60::vf14()
{
    uint32_t v1, v5, v6;
    void *v2, *v3, *v16;
    struct s_14574e690_32 *v4;
    struct s_14574e690_34 *v7;
    uint64_t v8, v9, v13;
    struct s_14574e690_35 *v10;
    struct s_14574e690_36 *v11;
    uint16_t v12;
    struct s_14574e690_37 *v14;
    struct s_14574e690_38 *v15;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    this->class_14639a9e0__vf14_off1();
    v1 = this->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x50_64;
    v3 = v2;
    do {
        v4 = ((struct s_14574e690_32 *)(*(ptr_u *)v3));
        if (v4 == NULL) goto continue_b4;
        v5 = *(uint32_u *)(v4->f0x8_64 + 24);
        local_4c = v5;
        if (v5 == 0) goto continue_b4;
        v6 = this->f0x128_32;
        if (v6 != 0) {
            v7 = ((struct s_14574e690_34 *)(*(ptr_u *)(this->f0x120_64 + ((uint64_t)(v5 % v6) << 3))));
            for (; v7 != NULL; v7 = ((struct s_14574e690_34 *)(v7->f0x10_64))) {
                if (v5 == v7->f0x0_32) {
                    v8 = v7->f0x8_64;
                    local_58 = v8;
                    if (v8 != 0) goto L_b14;
                    break;
                }
            }
        }
        v9 = sub_144f97130(24);
        local_58 = v9;
        if (v9 == 0) {
            local_48 = 0;
            sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 288)), &local_4c, &local_48);
            goto continue_b4;
        }
        v10 = (struct s_14574e690_35 *)local_58;
        v10->f0x0_64 = 0;
        v10->f0x8_32 = 0;
        v10->f0x10_32 = v5;
        v10->f0x14_8 = 0;
        local_48 = (uint64_t)v10;
        sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 288)), &local_4c, &local_48);
    L_b14:
        v11 = (struct s_14574e690_36 *)local_58;
        v12 = v11->f0x8_16;
        if (v12 != v11->f0xa_16) {
            v13 = v12;
        } else {
            v14 = (struct s_14574e690_37 *)local_58;
            sub_14045f0d0(v14, (uint64_t)v12 + 16, v12);
            v13 = v14->f0x8_16;
        }
        v15 = (struct s_14574e690_38 *)local_58;
        v16 = (void *)v15->f0x0_64;
        v15->f0x8_16 = v13 + 1;
        *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v13 << 3)) = v4;
    continue_b4:
        v3 = ((char *)(v3)) + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return;
}
