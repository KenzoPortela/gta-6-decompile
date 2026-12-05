#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b98bb0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/143b98b10.h"
#include "unsorted/143b98cb0.h"

void class_146534f50::vf1(void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v10, v13;
    uint16_t v4, v11;
    void *v5, *v7, *v12, *v14;
    struct s_143b98bb0_33 *v8;
    int32_t v9;
    struct s_143b98bb0_32 *v15;

    if ((int32_t)a3 < 0) {
        return;
    }
    v1 = this->f0x10_16;
    v2 = a3;
    if (v1 <= a3) {
        return;
    }
    if (v1 <= a4) {
        return;
    }
    if (a4 <= a3) {
        if (a4 >= a3) {
            return;
        }
        do {
            v3 = this->f0x8_64 + ((uint64_t)(uint32_t)v2 << 4);
            v4 = *(uint16_u *)(v3 + 8);
            if (v4 == 0) goto continue_b18;
            v5 = *(ptr_u *)v3;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                v8 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)v7 << 3) + 48)));
                if (v8 != NULL) {
                    v8->f0x1c_32 = v8->f0x1c_32 - *(uint32_u *)(((char *)(v7)) + 4);
                    sub_143b98cb0(v8, a2);
                }
                v6 = v6 + 8;
            } while ((uint32_t)v4 << 3 != v6);
        continue_b18:
            v9 = (uint32_t)v2 - 1;
            v2 = (uint32_t)v9;
        } while (v9 > (int32_t)a4);
    } else {
        do {
            v2 = v2 + 1;
            v10 = this->f0x8_64 + (v2 << 4);
            v11 = *(uint16_u *)(v10 + 8);
            if (v11 == 0) continue;
            v12 = *(ptr_u *)v10;
            v13 = 0;
            do {
                v14 = ((char *)(v12)) + v13;
                v15 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)v14 << 3) + 48)));
                if (v15 != NULL) {
                    v15->f0x1c_32 = v15->f0x1c_32 + *(uint32_u *)(((char *)(v14)) + 4);
                    sub_143b98cb0(v15, a2);
                }
                v13 = v13 + 8;
            } while ((uint32_t)v11 << 3 != v13);
        } while ((int32_t)v2 < (int32_t)a4);
    }
    return;
}
