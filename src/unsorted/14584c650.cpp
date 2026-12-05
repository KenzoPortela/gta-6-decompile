#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c650.h"
#include "unsorted/140006c10.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14007a980.h"
#include "unsorted/141b27680.h"
#include "unsorted/1443c7bf0.h"

void class_1465f7340::vf6(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2, v6, v10;
    struct s_141b27680_0 *v3;
    uint64_t v4, v8, v12;
    struct s_14584c650_33 *v5;
    struct s_141b27680_0 *v7;
    struct s_14584c650_34 *v9;
    struct s_141b27680_0 *v11;
    struct s_14584c650_32 *v13;

    v1 = a2 - 1505;
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        this->f0x2a0_32 = a3;
        break;
    case 1: case 3: case 5:
        break;
    case 2:
        v2 = this->f0x10_8;
        if (v2 == 0) {
            return;
        }
        v3 = ((struct s_140006c10_32 *)(((char *)((void *)this)) + 32));
        v4 = v2;
        do {
            v5 = (struct s_14584c650_33 *)sub_141b27680(v3, 0);
            if (v5 != NULL) {
                v5->f0x49_8 = a3 == 0;
            }
            v3 = ((struct s_140006c10_32 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 1;
        } while (v4 != 0);
        break;
    case 4:
        v6 = this->f0x10_8;
        if (v6 == 0) {
            return;
        }
        v7 = ((struct s_140006c10_32 *)(((char *)((void *)this)) + 32));
        v8 = v6;
        do {
            v9 = (struct s_14584c650_34 *)sub_141b27680(v7, 1);
            if (v9 != NULL) {
                v9->f0x49_8 = a3 == 0;
            }
            v7 = ((struct s_140006c10_32 *)(((char *)((void *)v7)) + 40));
            v8 = v8 - 1;
        } while (v8 != 0);
        break;
    case 6:
        v10 = this->f0x10_8;
        if (v10 == 0) {
            return;
        }
        v11 = ((struct s_140006c10_32 *)(((char *)((void *)this)) + 32));
        v12 = v10;
        do {
            v13 = (struct s_14584c650_32 *)sub_141b27680(v11, 2);
            if (v13 != NULL) {
                v13->f0x49_8 = a3 == 0;
            }
            v11 = ((struct s_140006c10_32 *)(((char *)((void *)v11)) + 40));
            v12 = v12 - 1;
        } while (v12 != 0);
        break;
    case 7:
        if (a3 != 0 && this->f0x12_8 == 0) {
            this->vf3();
        }
        this->f0x12_8 = a3 != 0;
        break;
    default:
        __unreachable();
    }
    return;
}
