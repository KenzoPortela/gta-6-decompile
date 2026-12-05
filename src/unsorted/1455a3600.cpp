#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a3600.h"
#include "unsorted/140001000.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/144da0df0.h"

void class_1466cd1d0::vf12()
{
    struct s_1455a3600_33 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v10, v12, v13;
    struct s_1455a3600_34 *v4;
    uint16_t v8, v11, v14;
    struct s_1455a3600_35 *v9;
    void *v15;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[48];

    v1 = (struct s_1455a3600_33 *)sub_144da0df0(*(uint32_u *)(this->f0x8_64 + 156));
    if ((v1->f0x28_8 & 0x10) == 0 || v1->f0x60_8 != 0 || this->f0x170_8 != 1) {
        return;
    }
    sub_140ce6c50(this, ((struct s_140ce6c50_1 *)(local_58)));
    local_64 = 0xbf800000;
    v2 = this->f0x140_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v7 = v4->f0x0_64;
            if (v7 == 0) {
                v3 = 0;
            } else {
                v3 = v7 + v5 * v4->f0x8_32;
                v8 = this->f0x38_16;
                if (v8 != 0) {
                    v9 = (struct s_1455a3600_35 *)this->f0x30_64;
                    v10 = v8;
                    do {
                        if (v9->f0x8_64 == v3) {
                            if ((uint8_t)sub_140ce6f90(this, v9, ((struct s_140ce6f90_2 *)(local_58)), ((uint64_t)(&local_64)), ((uint64_t)(local_60))) == 0) goto L_b12;
                            return;
                        }
                        v9 = ((struct s_140ce6f90_1 *)(((char *)((void *)v9)) + 56));
                        v10 = v10 - 1;
                    } while (v10 != 0);
                }
            }
        }
    }
L_b12:
    v11 = this->f0x38_16;
    if (v11 == 0) {
        sub_140271460(((struct class_1465435f0 *)(v1)), 0);
        return;
    }
    v12 = 0;
    v13 = 0;
    v14 = v11;
    do {
        v15 = (void *)(this->f0x30_64 + v12);
        if (*(uint64_u *)(((char *)(v15)) + 8) == v3) goto continue_b15;
        if ((uint8_t)sub_140ce6f90(this, ((struct s_140ce6f90_1 *)(v15)), ((struct s_140ce6f90_2 *)(local_58)), ((uint64_t)(&local_64)), ((uint64_t)(local_60))) != 0) {
            return;
        }
        v14 = this->f0x38_16;
    continue_b15:
        v13 = v13 + 1;
        v12 = v12 + 56;
    } while (v13 < v14);
    sub_140271460(((struct class_1465435f0 *)(v1)), 0);
    return;
}
